library ieee;
use ieee.std_logic_1164.all;

entity tb_flash_version_reader is
    generic (cycles : positive := 8);
end entity;

architecture test of tb_flash_version_reader is
    signal clk, reset_n, start : std_logic := '0';
    signal ce_n, oe_n, we_n, busy, done, factory : std_logic;
    signal addr : std_logic_vector(16 downto 0);
    signal data, version, upper, lower : std_logic_vector(7 downto 0);
begin
    clk <= not clk after 10 ns;
    dut: entity work.flash_version_reader
        generic map (read_cycles => cycles)
        port map (clk, reset_n, start, data, addr, ce_n, oe_n, we_n,
                  busy, done, factory, version);
    data <= (others => 'Z') when ce_n = '1' or oe_n = '1' else
            upper when addr(16) = '1' else lower;
    assert we_n /= '0' report "unexpected flash write" severity failure;
    process
        procedure tick is
        begin
            wait until rising_edge(clk);
            wait for 1 ns;
        end procedure;
        procedure check_read(bank : std_logic) is
        begin
            assert ce_n = '1' and oe_n = '1' and busy = '1' severity failure;
            for i in 1 to cycles loop
                tick;
                assert addr = (bank & x"0000") and ce_n = '0' and oe_n = '0'
                    and we_n = '1' and busy = '1' and done = '0' severity failure;
            end loop;
            tick;
        end procedure;
        procedure lookup(u, l, expected : std_logic_vector(7 downto 0);
                         fallback : std_logic) is
        begin
            upper <= u;
            lower <= l;
            start <= '1';
            tick;
            check_read('1');
            if fallback = '1' then check_read('0'); end if;
            for i in 1 to 3 loop
                assert done = '1' and busy = '0' and factory = fallback and
                       ce_n = '1' and oe_n = '1' and version = expected severity failure;
                tick;
            end loop;
            start <= '0';
            tick;
            assert done = '0' and busy = '0' severity failure;
        end procedure;
    begin
        tick;
        reset_n <= '1';
        lookup(x"B7", x"23", x"B7", '0');
        lookup(x"FF", x"23", x"23", '1');
        lookup(x"FF", x"FF", x"FF", '1');
        lookup(x"00", x"B7", x"00", '0');
        start <= '1';
        tick;
        tick;
        assert ce_n = '0' severity failure;
        reset_n <= '0';
        wait for 1 ns;
        assert ce_n = '1' and oe_n = '1' and we_n = '1' and
               busy = '0' and done = '0' severity failure;
        report "version, fallback, held request and reset passed";
        std.env.finish;
    end process;
end architecture;
