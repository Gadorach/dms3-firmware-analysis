-- Standalone, read-only implementation of the HW 2.0 menu's version lookup.
-- Use only with exclusive ownership of a parallel flash on a bench fixture.
library ieee;
use ieee.std_logic_1164.all;

entity flash_version_reader is
    generic (read_cycles : positive := 8);
    port (
        clk, reset_n, start : in std_logic;
        flash_d : in std_logic_vector(7 downto 0);
        flash_a : out std_logic_vector(16 downto 0);
        flash_ce_n, flash_oe_n, flash_we_n : out std_logic;
        busy, done, from_factory : out std_logic;
        version : out std_logic_vector(7 downto 0)
    );
end entity;

architecture rtl of flash_version_reader is
    type state_t is (idle, setup, reading, complete);
    signal state : state_t;
    signal bank : std_logic;
    signal ticks : natural range 0 to read_cycles - 1;
begin
    flash_we_n <= '1';
    flash_a <= bank & x"0000";
    flash_ce_n <= '0' when state = reading else '1';
    flash_oe_n <= '0' when state = reading else '1';
    busy <= '1' when state = setup or state = reading else '0';
    done <= '1' when state = complete else '0';
    from_factory <= not bank;

    process(clk, reset_n)
    begin
        if reset_n = '0' then
            state <= idle;
            bank <= '1';
            ticks <= 0;
            version <= x"FF";
        elsif rising_edge(clk) then
            case state is
                when idle =>
                    if start = '1' then
                        bank <= '1';
                        state <= setup;
                    end if;
                when setup =>
                    ticks <= read_cycles - 1;
                    state <= reading;
                when reading =>
                    if ticks /= 0 then
                        ticks <= ticks - 1;
                    elsif bank = '1' and flash_d = x"FF" then
                        bank <= '0';
                        state <= setup;
                    else
                        version <= flash_d;
                        state <= complete;
                    end if;
                when complete =>
                    if start = '0' then
                        state <= idle;
                    end if;
            end case;
        end if;
    end process;
end architecture;
