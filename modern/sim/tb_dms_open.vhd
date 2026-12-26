-- Regression bench for the plaintext open-DMS RTL (modern/rtl/dms_open.vhd).
-- It models an external encrypted 64 KiB flash bank and the EE BIOS bus.
-- No DMS3 board, PS2 console, or physical flash is needed.
library ieee;
use ieee.std_logic_1164.all;
use ieee.numeric_std.all;
use work.dms_image_data.all;
use work.dms_flash_data.all;

entity tb_dms_open is
end entity;

architecture sim of tb_dms_open is
    constant CLK_PERIOD : time := 10 ns;
    signal clk            : std_logic := '0';
    signal reset_n        : std_logic := '0';
    signal bios_d         : std_logic_vector(7 downto 0) := (others => 'Z');
    signal bios_ce_n      : std_logic := '1';
    signal bios_oe_n      : std_logic := '1';
    signal cdvd_d         : std_logic_vector(7 downto 0) := (others => 'Z');
    signal cdvd_strobe_n  : std_logic := '1';
    signal eject          : std_logic := '1';
    signal scex           : std_logic := 'H';
    signal flash_a        : std_logic_vector(16 downto 0);
    signal flash_d        : std_logic_vector(7 downto 0);
    signal flash_ce_n     : std_logic;
    signal flash_we_n     : std_logic;
    signal flash_oe_n     : std_logic;
    signal debug          : std_logic_vector(11 downto 1);
    type flash_array_t is array (0 to 131071) of std_logic_vector(7 downto 0);
    signal flash : flash_array_t := (others => (others => '1'));
    signal halt : boolean := false;

    function to_byte(v : natural) return std_logic_vector is
    begin
        return std_logic_vector(to_unsigned(v, 8));
    end function;
begin
    clk <= not clk after CLK_PERIOD / 2 when not halt else '0';

    dut: entity work.dms_open
        port map (
            iop_clk => clk, reset_n => reset_n,
            bios_d => bios_d, bios_ce_n => bios_ce_n, bios_oe_n => bios_oe_n,
            cdvd_d => cdvd_d, cdvd_strobe_n => cdvd_strobe_n,
            eject => eject, scex => scex,
            flash_a => flash_a, flash_d => flash_d,
            flash_ce_n => flash_ce_n, flash_we_n => flash_we_n, flash_oe_n => flash_oe_n,
            debug => debug
        );

    -- Read-only flash model. Writes are deliberately not modelled here.
    flash_d <= flash(to_integer(unsigned(flash_a)))
               when flash_ce_n = '0' and flash_oe_n = '0' else (others => 'Z');

    process
        procedure wait_clks(n : positive) is
        begin
            for i in 1 to n loop
                wait until rising_edge(clk);
            end loop;
            wait for 1 ns;
        end procedure;
        procedure snoop_read(constant data : std_logic_vector(7 downto 0)) is
        begin
            bios_ce_n <= '0';
            wait for 1 ns;
            bios_oe_n <= '0';
            wait_clks(3);
            bios_d <= data;
            wait_clks(5);
            bios_oe_n <= '1';
            wait_clks(4);
            bios_d <= (others => 'Z');
            bios_ce_n <= '1';
            wait_clks(4);
        end procedure;
        procedure patched_read(variable sampled : out std_logic_vector(7 downto 0)) is
        begin
            bios_ce_n <= '0';
            wait for 1 ns;
            bios_oe_n <= '0';
            bios_d <= (others => 'Z');
            wait_clks(10);
            sampled := bios_d;
            wait_clks(2);
            bios_oe_n <= '1';
            wait_clks(5);
            bios_ce_n <= '1';
            wait_clks(4);
        end procedure;
        procedure cpu_write(constant data : std_logic_vector(7 downto 0)) is
        begin
            bios_ce_n <= '0';
            bios_d <= data;
            wait_clks(24);
            bios_ce_n <= '1';
            wait_clks(5);
            bios_d <= (others => 'Z');
            wait_clks(8);
        end procedure;
        procedure reg_write(constant idx : std_logic_vector(7 downto 0);
                            constant val : std_logic_vector(7 downto 0)) is
        begin
            cpu_write(idx);
            wait_clks(12);
            cpu_write(val);
            wait_clks(12);
        end procedure;
        procedure reg_read(constant idx : std_logic_vector(7 downto 0);
                           variable value : out std_logic_vector(7 downto 0)) is
        begin
            cpu_write(idx);
            wait_clks(12);
            bios_ce_n <= '0';
            wait for 1 ns;
            bios_oe_n <= '0';
            bios_d <= (others => 'Z');
            wait_clks(12);
            value := bios_d;
            bios_oe_n <= '1';
            wait_clks(5);
            bios_ce_n <= '1';
            wait_clks(8);
        end procedure;

        type bytes_t is array (natural range <>) of std_logic_vector(7 downto 0);
        constant reset_bytes : bytes_t := (x"2B", x"00", x"40", x"04", x"A0", x"FF", x"BD", x"27");
        constant sync_bytes  : bytes_t := (x"FA", x"FF", x"66", x"14", x"01", x"00", x"84", x"24",
                                            x"08", x"00", x"E0", x"03", x"2D", x"10", x"00", x"00");
        variable got : std_logic_vector(7 downto 0);
        variable mismatches : natural := 0;
    begin
        for i in FLASH_BYTES'range loop
            flash(i) <= FLASH_BYTES(i);
            flash(i + 65536) <= FLASH_BYTES(i);
        end loop;
        reset_n <= '0';
        wait_clks(5);
        reset_n <= '1';
        wait_clks(5);

        for i in reset_bytes'range loop
            snoop_read(reset_bytes(i));
        end loop;
        wait_clks(10);
        for i in sync_bytes'range loop
            snoop_read(sync_bytes(i));
        end loop;
        wait_clks(10);

        -- reset_go, check_upgrade_block, snarf_kp_len_lsb, snarf_kp_len_msb, then k_p0.
        snoop_read(x"00");
        snoop_read(x"00");
        snoop_read(x"00");
        snoop_read(x"00");
        wait_clks(2);

        -- The plaintext RTL streams 0x59C kernel-patch bytes starting at image offset 4.
        for i in 0 to 1435 loop
            patched_read(got);
            if got /= IMAGE_BYTES(i + 4) then
                mismatches := mismatches + 1;
                if mismatches <= 8 then
                    report "plaintext kernel mismatch at " & integer'image(i) &
                           ": got " & to_hstring(got) & " expected " & to_hstring(IMAGE_BYTES(i + 4));
                end if;
            end if;
        end loop;
        assert mismatches = 0 report "kernel stream had " & integer'image(mismatches) & " mismatches" severity failure;
        report "kernel stream: 1436/1436 bytes read correctly";

        -- Leave k_p0_end with one dummy read, then perform the region write.
        patched_read(got);
        cpu_write(x"00");
        wait_clks(4);

        -- First 16 bytes of the EELOAD stream: compressed size then LZO prefix.
        for i in 0 to 15 loop
            patched_read(got);
            assert got = IMAGE_BYTES(16#5A0# + i)
                report "EELOAD stream mismatch at " & integer'image(i) &
                       ": got " & to_hstring(got) & " expected " & to_hstring(IMAGE_BYTES(16#5A0# + i))
                severity failure;
        end loop;
        report "EELOAD stream prefix: 16/16 bytes read correctly";

        -- Two write cycles: the first enters mode_sel, the second writes the mode value.
        cpu_write(x"00");
        cpu_write(x"00");
        wait_clks(100);

        -- Register 10 (hardware revision) must report 0x39 for this archived source.
        reg_read(x"0A", got);
        assert got = x"39" report "hardware revision register: got " & to_hstring(got) severity failure;
        report "register 10 (hardware revision) = 0x39";

        -- Unlock the flash command port, programme the address and issue read command 0.
        reg_write(x"00", x"00"); -- address bits 7..0
        reg_write(x"01", x"00"); -- address bits 15..8
        reg_write(x"02", x"01"); -- address bit 16: upgrade bank
        reg_write(x"0C", x"1E"); -- lock low byte
        reg_write(x"0D", x"47"); -- lock high byte: 0x471E
        reg_write(x"06", x"00"); -- command 0: read
        wait_clks(200);
        reg_read(x"05", got);
        assert got = FLASH_BYTES(0)
            report "flash read at 0x10000: got " & to_hstring(got) & " expected " & to_hstring(FLASH_BYTES(0))
            severity failure;
        report "flash command port: read at 0x10000 returned " & to_hstring(got);

        report "Open-DMS core simulation PASSED";
        halt <= true;
        wait;
    end process;
end architecture;
