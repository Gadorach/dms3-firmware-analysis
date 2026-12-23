# DMS3 firmware update archives

Original update archives used for the analysis. The `.bin/.cue` CD images are inside these zips.

| Archive | Size (bytes) | SHA-256 | Notes |
|---|---:|---|---|
| `dms_upgrade_2_4b7.zip` | 671,845 | `9F031801DC29A3E90F385AE4DDCEEB1B252761B4EE23DE2E8EE55646352A7546` | **Latest public release: 2.4 Beta 7**. Contains `UPGRADE.ELF`, CD image, `readme.txt`. |
| `dms_upgrade_2_4b6.zip` | 671,831 | `5A4567F87C485418ABBCB33117C4B2BF0C98BB6C8B6CB51C3DA09EA4BE306941` | 2.4 Beta 6; retained from the GitHub modchip archive for comparison. |
| `dms_upgrade_2_3.zip` | 566,666 | `113AAEB0BE555079711CCDC4927F44E74F051C0C8AEE0CAF81DBFCDF6E8A6885` | Last non-beta release; CD image. |
| `dms_upgrade_2_3_elfonly.zip` | 105,567 | `2476A465E7123DA295DA7D52AF3D2D3CD3C14021D0D4257F8687536BE0DF377E` | 2.3 ELF-only package. |
| `dms_upgrade_2_2.zip` | 1,008,764 | `FCB07FD5AE2BCD96DE8ABC1DBD498DADF2FB2B3477F3736A57979337BBB314B1` | 2.2 CD image. |
| `dms_upgrade_2_2_elfonly.zip` | 105,220 | `527D8AC8DC98399BC7FB324E606A2D0E1D113896807D42C1531009CC4C28B31C` | 2.2 ELF-only package. |
| `dms_upgrade_2_0.zip` | 996,009 | `800C0C0B8D4CA243227EB4D415CB5B6CCF192287FD3707620E0726AB47AE55DC` | 2.0 CD image (kept for historical comparison; not extracted in this analysis). |

## Primary download sources

- SKS Apps: `https://sksapps.haldrie.com/ps2dms.php`
  - `https://sksapps.haldrie.com/files/ps2/dms/dms_upgrade_2_4b7.zip`
  - `https://sksapps.haldrie.com/files/ps2/dms/dms_upgrade_2_3.zip`
  - `https://sksapps.haldrie.com/files/ps2/dms/dms_upgrade_2_3_elfonly.zip`
  - `https://sksapps.haldrie.com/files/ps2/dms/dms_upgrade_2_2.zip`
  - `https://sksapps.haldrie.com/files/ps2/dms/dms_upgrade_2_2_elfonly.zip`
  - `https://sksapps.haldrie.com/files/ps2/dms/dms_upgrade_2_0.zip`
- PS2-HOME mirror/thread: `https://www.ps2-home.com/forum/viewtopic.php?t=7774`
  - 2.4b7 attachment: `https://ps2-home.com/forum/download/file.php?id=13130`
- GitHub PS2 modchip archive (2.4b6 and FPGA VHDL): `https://github.com/m4x10187/ps2-modchip-files`

## Notes

- The 2.4b7 `readme.txt` identifies it as "DMS3 Flash v2.4 Beta 7 Release" and lists the changes since 2.3, including CodeBreaker support, DVD autoboot, and a flash-version reporting fix.
- For DMS3 hardware `< 0x3A` (including the target HW 2.0), the updater uses the 64 KB update block at flash `0x10000..0x1FFFF`. The DMS3 Plus (`0x40`) path uses a larger range and a different register protocol.
