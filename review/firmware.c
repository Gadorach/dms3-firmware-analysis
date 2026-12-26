/* DMS3 2.4b7 | selected Ghidra pseudocode, not buildable C.
 * Names inferred. Confirm types, delay slots and call arguments against the binary. */

/* 00082008 | BSS clear; startup constructs gp=0x9e170; calls main at 0x820a0. */
void firmware_start(void)

{
  bool bVar1;
  undefined4 in_zero_lo;
  undefined4 in_zero_hi;
  undefined4 in_zero_udw;
  undefined4 in_register_0000000c;
  undefined4 *puVar2;
  undefined8 uVar3;

  puVar2 = &firmware_bss_start;
  do {
    *puVar2 = in_zero_lo;
    puVar2[1] = in_zero_hi;
    puVar2[2] = in_zero_udw;
    puVar2[3] = in_register_0000000c;
    bVar1 = puVar2 < (undefined4 *)0x99710;
    puVar2 = puVar2 + 4;
  } while (bVar1);
  syscall(0);
  syscall(0);
  FlushCache(0,0xffffffffffffffff,0x100000,0x96380,0x820b8);
  EI();
  uVar3 = firmware_main(firmware_argc,0x96384);
  Exit(uVar3);
  return;
}

/* 000820c0 | Boot dispatcher. Ghidra duplicates the port store; there is ONE at 0x822dc. See behavior.py. */
void firmware_main(void)

{
  bool bVar1;
  bool bVar2;
  long lVar3;
  uint uVar4;
  ushort uVar5;
  int iVar6;
  undefined uVar7;
  undefined auStack_a0 [2];
  undefined local_9e;
  undefined local_9d;

  uVar7 = 6;
  uVar5 = 0;
  bVar2 = false;
  runtime_init_once();
  if ((cRam1fc7ff4f == '0') && (0x33 < bRam1fc7ff50)) {
    use_empty_reboot_args = 1;
  }
  init_sif_rpc(0);
  shutdown_sif_rpc();
  if (use_empty_reboot_args == 0) {
    request_iop_reboot(0x95ba0,0);
  }
  else {
    request_iop_reboot(0x96190,0);
  }
  do {
    lVar3 = poll_iop_reboot();
  } while (lVar3 == 0);
  iVar6 = 0;
  init_sif_rpc(0);
  apply_iop_boot_adjustment();
  load_iop_module_path(0x95bc0,0,0);
  load_iop_module_path(0x95bd0,0,0);
  load_iop_module_path(0x95be0,0,0);
  init_pad_rpc(0);
  open_pad_port(0,0,0x96280);
  firmware_reset_settings();
  bVar1 = true;
  do {
    if (!bVar1) {
LAB_0008225c:
      shutdown_boot_pad();
      install_resident_helper();
      uVar4 = 1;
      uRam1fc001ad = uVar7;
      if ((uVar5 & 0x40) == 0) {
        uVar4 = 2;
        if ((uVar5 & 0x20) == 0) {
          uVar4 = 3;
          if ((uVar5 & 0x80) == 0) {
            uVar4 = 4;
            if ((((uVar5 & 0x10) == 0) && (uVar4 = 5, (uVar5 & 0x800) == 0)) &&
               ((uVar4 = 6, (uVar5 & 0x100) == 0 && (uVar4 = 7, (uVar5 & 4) == 0)))) {
              uVar4 = 0;
            }
          }
          else {
            uRam1fc001ad = 0;
          }
        }
        else {
          uRam1fc001ad = 1;
        }
      }
      if (uVar4 == 0) {
        if (saved_boot_mode == 2) {
          uVar4 = 4;
        }
        else if (saved_boot_mode < 3) {
          if (saved_boot_mode == 1) {
            uVar4 = 6;
          }
        }
        else if (saved_boot_mode == 3) {
          uVar4 = 5;
        }
      }
      if (uVar4 != 4) {
        invoke_syscall_fb(0,0,0,0,0);
      }
      if (uVar4 == 5) {
        try_hdd_boot();
        show_boot_error();
      }
      else if (uVar4 < 6) {
        if (uVar4 == 4) {
          boot_memory_card();
        }
      }
      else if (uVar4 == 6) {
        fast_boot_disc();
      }
      else if (uVar4 == 7) {
        run_settings_menu();
      }
      shutdown_sif_rpc();
      LoadExecPS2(0x95bf0,0,0);
      return;
    }
    if (!bVar2) {
      lVar3 = firmware_load_settings(0);
      bVar2 = -1 < lVar3;
    }
    lVar3 = get_pad_state(0,0);
    if (((lVar3 == 6) || (lVar3 == 2)) && (lVar3 = read_pad_packet(0,0,auStack_a0), lVar3 != 0)) {
      uVar5 = CONCAT11(local_9e,local_9d) ^ 0xffff;
      goto LAB_0008225c;
    }
    iVar6 = iVar6 + 1;
    wait_for_vblank();
    bVar1 = iVar6 < 0xb4;
  } while( true );
}

/* 000824e8 | Clear 128 bytes; set PSX video option to one. */
void firmware_reset_settings(void)

{
  fill_bytes(0x98840,0,0x80);
  psx_video_fix = 1;
  return;
}

/* 00082528 | Reads mc0:/DMS3/dms3.conf. Returns -1 for open/size, 1 for header, 0 for accepted. */
undefined4 firmware_load_settings(void)

{
  undefined4 uVar1;
  long lVar2;
  long lVar3;
  int local_c0;
  short local_bc;
  ushort local_ba;

  lVar2 = file_open(0x888b0,1);
  if (lVar2 < 0) {
    uVar1 = 0xffffffff;
  }
  else {
    lVar3 = file_seek(lVar2,0,2);
    file_seek(lVar2,0,0);
    if (lVar3 == 0x88) {
      file_read(lVar2,&local_c0,0x88);
      file_close(lVar2);
      uVar1 = 1;
      if ((local_c0 == -0x4ff40532) && (uVar1 = 1, local_bc == 0)) {
        if (local_ba < 2) {
          copy_bytes(0x98840,(uint)&local_c0 | 8,0x80);
          uVar1 = 0;
        }
        else {
          uVar1 = 1;
        }
      }
    }
    else {
      file_close(lVar2);
      uVar1 = 0xffffffff;
    }
  }
  return uVar1;
}

/* 00082610 | Reads console config and updates region-dependent OSD bits. */
void apply_osd_language(void)

{
  long lVar1;
  undefined auStack_440 [16];
  byte local_430;
  uint local_40;
  uint local_3c [3];

  local_3c[0] = 0;
  do {
    do {
      lVar1 = open_drive_config(1,0,2,&local_40);
    } while ((local_40 & 9) != 0);
  } while (lVar1 == 0);
  do {
    do {
      lVar1 = read_drive_config(auStack_440,&local_40);
    } while ((local_40 & 9) != 0);
  } while (lVar1 == 0);
  do {
    do {
      lVar1 = close_drive_config(&local_40);
    } while ((local_40 & 9) != 0);
  } while (lVar1 == 0);
  GetOsdConfigParam(local_3c);
  if ((cRam1fc7ff52 == 'J') || (cRam1fc7ff52 == 'H')) {
    local_3c[0] = local_3c[0] & 0xffffffef | (local_430 & 1) << 4;
  }
  else {
    local_3c[0] = local_3c[0] & 0xffe0ffff | (local_430 & 0xf) << 0x10 | 0x2000;
  }
  SetOsdConfigParam(local_3c);
  return;
}

/* 00082720 | Unpack RNC at 0x8c4d0 to 0x600000 and execute at +8. */
void run_settings_menu(void)

{
  unpack_rnc_trampoline(0x8c4d0,0x600000);
  shutdown_sif_rpc();
  ExecPS2(0x600008,0,0,0);
  return;
}

/* 00082760 | IOP allocation, SIF DMA, module load and release. */
undefined8 load_iop_module_buffer(undefined8 param_1,undefined8 param_2)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;

  reset_iop_heap_client_state();
  lVar1 = allocate_iop_memory(param_2);
  if (lVar1 == 0) {
    uVar2 = 0xffffffffffffffff;
  }
  else {
    copy_bytes(0x21000000,param_1,param_2);
    local_48 = (undefined4)param_2;
    local_50 = 0x21000000;
    local_4c = (undefined4)lVar1;
    local_44 = 0;
    uVar2 = sceSifSetDma(&local_50,1);
    do {
      lVar3 = sceSifDmaStat(uVar2);
    } while (-1 < lVar3);
    uVar2 = start_iop_module_buffer(lVar1,0,0);
    free_iop_memory(lVar1);
  }
  return uVar2;
}

/* 00082818 | Counts zero bytes over a signed-length buffer; used by HDD loader. */
int count_zero_bytes(int param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  int iVar3;

  iVar2 = 0;
  iVar3 = 0;
  if (0 < param_2) {
    do {
      pcVar1 = (char *)(param_1 + iVar2);
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + (uint)(*pcVar1 == '\0');
    } while (iVar2 < param_2);
  }
  return iVar3;
}

/* 00082850 | ATAD, helper module, two initial sectors, header and zero count, ExecPS2. */
undefined4 try_hdd_boot(void)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  uint uVar5;
  char *local_40 [4];

  local_40[0] = s_dummy_00096198;
  load_iop_module_path(0x95c00,0,0);
  load_iop_module_buffer(0x8bba0,hdd_module_bytes);
  lVar3 = init_hdd_rpc();
  if (lVar3 < 0) {
    uVar4 = 0xffffff;
  }
  else {
    lVar3 = read_hdd_sectors(0x98440,0,2);
    if (lVar3 < 0) {
      uVar4 = 0xff00;
    }
    else {
      lVar3 = compare_bounded_strings(0x985c0,0x888d8,0x20);
      uVar1 = hdd_payload_bytes;
      if (lVar3 == 0) {
        for (; (uVar1 & 0x1ff) != 0; uVar1 = uVar1 + 1) {
        }
        uVar5 = uVar1 + 0x1ff;
        if (-1 < (int)uVar1) {
          uVar5 = uVar1;
        }
        lVar3 = read_hdd_sectors(hdd_destination,hdd_start_sector,(int)uVar5 >> 9);
        if (lVar3 < 0) {
          uVar4 = 0xffff;
        }
        else {
          iVar2 = count_zero_bytes(hdd_destination,hdd_payload_bytes);
          if (iVar2 == expected_zero_bytes) {
            init_disc_rpc(1);
            send_romver_to_drive();
            apply_osd_language();
            shutdown_sif_rpc();
            ExecPS2(hdd_entry,0,1,local_40);
            goto LAB_000829bc;
          }
          uVar4 = 0xffff00;
        }
      }
      else {
        uVar4 = 0xff;
      }
    }
  }
  REG_GS_BGCOLOR = uVar4;
LAB_000829bc:
  finish_hdd_rpc();
  return 1;
}

/* 00082a98 | BootError arguments and ExecOSD. */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void show_boot_error(void)

{
  undefined *puVar1;
  uint uVar2;
  undefined auStack_20 [16];

  puVar1 = auStack_20 + 7;
  uVar2 = (uint)puVar1 & 7;
  *(ulong *)(puVar1 + -uVar2) =
       *(ulong *)(puVar1 + -uVar2) & -1L << (uVar2 + 1) * 8 |
       _PTR_s_BootError_000961a0 >> (7 - uVar2) * 8;
  auStack_20._0_8_ = _PTR_s_BootError_000961a0;
  shutdown_sif_rpc();
  ExecOSD(2,auStack_20);
  return;
}

/* 00082ad8 | Scan the first 2048 bytes of SYSTEM.CNF for BOOT2 and call LoadExecPS2. */
undefined4 launch_system_cnf_boot2(void)

{
  bool bVar1;
  long lVar2;
  char *pcVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char local_8a0 [2176];

  pcVar3 = local_8a0;
  fill_bytes(local_8a0,0,0x800);
  do {
    lVar2 = query_disc_ready(0);
  } while (lVar2 != 2);
  lVar2 = file_open(0x95c20,1);
  if (-1 < lVar2) {
    file_read(lVar2,local_8a0,0x800);
    file_close(lVar2);
    iVar7 = 0;
    do {
      iVar5 = iVar7 + 1;
      if ((((*pcVar3 == 'B') && (local_8a0[iVar7 + 1] == 'O')) && (local_8a0[iVar7 + 2] == 'O')) &&
         ((local_8a0[iVar7 + 3] == 'T' && (local_8a0[iVar7 + 4] == '2')))) {
        bVar1 = iVar7 < 0x800;
        break;
      }
      bVar1 = iVar5 < 0x800;
      pcVar3 = local_8a0 + iVar7 + 1;
      iVar7 = iVar5;
    } while (bVar1);
    if (bVar1) {
      iVar5 = iVar7 + 5;
      if ((iVar5 < 0x800) && (local_8a0[iVar7 + 5] != '=')) {
        for (iVar5 = iVar7 + 6; (iVar5 < 0x800 && (local_8a0[iVar5] != '=')); iVar5 = iVar5 + 1) {
        }
      }
      iVar7 = iVar5 + 1;
      if (iVar5 < 0x800) {
        bVar1 = iVar7 < 0x800;
        pcVar3 = local_8a0 + iVar5 + 1;
        if (bVar1) {
          if (*pcVar3 == ' ') {
            iVar7 = iVar5 + 2;
            while( true ) {
              bVar1 = iVar7 < 0x800;
              pcVar3 = pcVar3 + 1;
              if (!bVar1) break;
              if (*pcVar3 != ' ') goto LAB_00082c44;
              iVar7 = iVar7 + 1;
            }
          }
          else {
LAB_00082c44:
            if (bVar1) {
              iVar5 = 0;
              if (*pcVar3 != ';') {
                cVar4 = *pcVar3;
                iVar6 = iVar5;
                while( true ) {
                  iVar5 = iVar6 + 1;
                  local_8a0[iVar6 + 0x800] = cVar4;
                  if ((0x7ff < iVar7 + 1) || (0x7f < iVar5)) break;
                  if (local_8a0[iVar7 + 1] == ';') {
                    pcVar3 = local_8a0 + iVar6 + 0x801;
                    goto LAB_00082ca4;
                  }
                  cVar4 = local_8a0[iVar7 + 1];
                  iVar7 = iVar7 + 1;
                  iVar6 = iVar5;
                }
              }
              pcVar3 = local_8a0 + iVar5 + 0x800;
LAB_00082ca4:
              *pcVar3 = ';';
              local_8a0[iVar5 + 0x801] = '1';
              local_8a0[iVar5 + 0x802] = '\0';
              shutdown_sif_rpc();
              LoadExecPS2(local_8a0 + 0x800,0,0);
            }
          }
        }
      }
    }
  }
  return 0xffffffff;
}

/* 00082ce8 | Try slash path first, backslash second; dispatch via moduleload. */
void boot_memory_card(void)

{
  long lVar1;

  lVar1 = file_open(0x88898,1);
  if (lVar1 < 0) {
    lVar1 = file_open(0x88880,1);
    if (lVar1 < 0) {
      show_boot_error();
    }
    else {
      PTR_s_mc0__BOOT_BOOT_ELF_000888d0 = s_mc0__BOOT_BOOT_ELF_00088880;
      file_close(lVar1);
    }
  }
  else {
    file_close(lVar1);
  }
  init_disc_rpc(1);
  send_romver_to_drive();
  apply_osd_language();
  shutdown_sif_rpc();
  invoke_syscall_fb(1,0,0,0,0);
  invoke_syscall_fb(0,0,0,0,0);
  LoadExecPS2(0x95c38,3,0x888c8);
  return;
}

/* 00082dd0 | Prepare disc and OSD, then try BOOT2; report failure via OSD. */
void fast_boot_disc(void)

{
  long lVar1;

  init_disc_rpc(1);
  send_romver_to_drive();
  apply_osd_language();
  lVar1 = launch_system_cnf_boot2();
  if (lVar1 < 0) {
    show_boot_error();
    return;
  }
  return;
}

/* 00082e10 | Convert ROMVER to four bytes for command 0x1a. */
void send_romver_to_drive(void)

{
  long lVar1;
  undefined4 local_50 [4];
  char local_40;
  char local_3f;
  char local_3e;
  char local_3d;
  undefined local_3c;
  undefined local_3b;
  undefined4 local_30 [4];

  local_30[0] = 0x43413c01;
  lVar1 = file_open(0x95c48,1);
  if (-1 < lVar1) {
    file_read(lVar1,&local_40,0x10);
    file_close(lVar1);
    format_string(local_50,0x95c58,(local_40 + -0x30) * '\n' + local_3f + -0x30,
                  (local_3e + -0x30) * '\n' + local_3d + -0x30,local_3c,local_3b);
    local_30[0] = local_50[0];
  }
  send_disc_command(0x1a,local_30,4,local_50,0x10);
  return;
}

/* 00082ee0 | Clear, poll and acknowledge INTC_STAT bit 2. */
void wait_for_vblank(void)

{
  uint uVar1;

  REG_INTC_STAT = 4;
  do {
    uVar1 = REG_INTC_STAT;
  } while ((uVar1 & 4) == 0);
  REG_INTC_STAT = 4;
  return;
}

/* 00082fa0 | Close port zero then end pad RPC. */
void shutdown_boot_pad(void)

{
  close_pad_port(0,0);
  end_pad_rpc();
  return;
}

/* 000834a8 | Bind HDD service and set readiness flag. */
undefined4 init_hdd_rpc(void)

{
  int iVar1;
  long lVar2;

  while( true ) {
    lVar2 = bind_sif_rpc(0x96630,0x1337c0de,0);
    if (lVar2 < 0) {
      return 0xffffffff;
    }
    if (hdd_rpc_server != 0) break;
    iVar1 = 0x10000;
    do {
      iVar1 = iVar1 + -1;
    } while (iVar1 != -1);
  }
  call_sif_rpc(0x96630,0,0,0x98d00,0,0x98d00,4,0);
  hdd_rpc_initialized = 1;
  return hdd_sector_or_result;
}

/* 00083560 | Service operation 2, no payload. */
undefined8 finish_hdd_rpc(void)

{
  undefined8 uVar1;

  if (hdd_rpc_initialized == 0) {
    uVar1 = 0xffffffffffffffff;
  }
  else {
    uVar1 = call_sif_rpc(0x96630,2,0,0x98d00,0,0x98d00,0,0);
  }
  return uVar1;
}

/* 000835b8 | Operation 1: sector, count and destination, 512 bytes per sector. */
undefined4 read_hdd_sectors(ulong param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;

  if (hdd_rpc_initialized == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    if ((param_1 & 0x20000000) == 0) {
      sync_dma_buffer(param_1,param_3 << 9);
    }
    hdd_read_buffer = (undefined4)param_1;
    hdd_sector_or_result = param_2;
    hdd_sector_count = param_3;
    call_sif_rpc(0x96630,1,0,0x98d00,0xc,0x98d00,4,0);
    uVar1 = hdd_sector_or_result;
  }
  return uVar1;
}

/* 00083670 | Reflected polynomial 0xa001, zero initial value. */
uint rnc_crc16(byte *param_1,long param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  ushort local_200 [256];

  param_2 = param_2 + -1;
  uVar4 = 0;
  do {
    uVar6 = uVar4 + 1;
    uVar5 = uVar4 & 0xffff;
    iVar3 = 7;
    uVar2 = uVar4;
    do {
      if ((uVar2 & 1) == 0) {
        uVar5 = uVar5 >> 1;
      }
      else {
        uVar5 = uVar5 >> 1 ^ 0xa001;
      }
      iVar3 = iVar3 + -1;
      uVar2 = uVar5;
    } while (-1 < iVar3);
    local_200[uVar4] = (ushort)uVar5;
    uVar4 = uVar6;
  } while ((int)uVar6 < 0x100);
  uVar4 = 0;
  for (; param_2 != -1; param_2 = param_2 + -1) {
    bVar1 = *param_1;
    param_1 = param_1 + 1;
    uVar4 = (uint)local_200[(bVar1 ^ uVar4) & 0xff] ^ uVar4 >> 8;
  }
  return uVar4;
}

/* 00083798 | RNC header checks, Huffman tables, literal and backreference decoding. */
undefined8 unpack_rnc1(undefined *param_1,undefined *param_2)

{
  undefined uVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined *puVar8;
  long lVar9;
  undefined *puVar10;
  undefined auStack_710 [16];
  undefined auStack_700 [528];
  undefined auStack_4f0 [528];
  undefined auStack_2e0 [528];
  undefined *local_d0;
  undefined *local_cc;
  undefined8 local_c8;
  uint local_c0;
  int local_b0;
  undefined **local_ac;

  local_d0 = param_1;
  local_c8 = read_be32(param_1 + 4);
  local_b0 = (int)local_c8;
  local_cc = param_2 + local_b0;
  iVar2 = read_be32(local_d0 + 8);
  puVar8 = local_d0 + 0x12;
  puVar10 = local_d0 + ((iVar2 + 0x12) - (int)puVar8);
  local_d0 = puVar8;
  lVar3 = rnc_crc16(puVar8,puVar10);
  lVar4 = read_be16(local_d0 + -4);
  uVar7 = 0xfffffffffffffffc;
  if (lVar3 == lVar4) {
    local_c0 = read_be16(local_d0 + -6);
    local_ac = &local_d0;
    init_rnc_bits(auStack_710,&local_d0);
    drop_rnc_bits(auStack_710,2,local_ac);
    if (param_2 < local_cc) {
      do {
        read_rnc_huffman_table(auStack_700,auStack_710,&local_d0);
        read_rnc_huffman_table(auStack_4f0,auStack_710,&local_d0);
        read_rnc_huffman_table(auStack_2e0,auStack_710,&local_d0);
        lVar3 = take_rnc_bits(auStack_710,0xffff,0x10,&local_d0);
        while( true ) {
          lVar4 = decode_rnc_value(auStack_700,auStack_710,&local_d0);
          if (lVar4 == -1) {
            return 0xfffffffffffffffe;
          }
          if (lVar4 != 0) {
            while (lVar4 = lVar4 + -1, lVar4 != -1) {
              uVar1 = *local_d0;
              local_d0 = local_d0 + 1;
              *param_2 = uVar1;
              param_2 = param_2 + 1;
            }
            resync_rnc_bits(auStack_710,&local_d0);
          }
          lVar3 = lVar3 + -1;
          if (lVar3 == 0) break;
          lVar4 = decode_rnc_value(auStack_4f0,auStack_710,&local_d0);
          if (lVar4 == -1) {
            return 0xfffffffffffffffe;
          }
          lVar5 = decode_rnc_value(auStack_2e0,auStack_710,local_ac);
          lVar9 = lVar5 + 1;
          if (lVar5 == -1) {
            return 0xfffffffffffffffe;
          }
          for (; lVar9 != -1; lVar9 = lVar9 + -1) {
            *param_2 = param_2[-((int)lVar4 + 1)];
            param_2 = param_2 + 1;
          }
        }
      } while (param_2 < local_cc);
    }
    uVar7 = 0xfffffffffffffffd;
    if (local_cc == param_2) {
      uVar6 = rnc_crc16((int)local_cc - local_b0,local_c8);
      uVar7 = local_c8;
      if (uVar6 != local_c0) {
        uVar7 = 0xfffffffffffffffb;
      }
    }
  }
  return uVar7;
}

/* 00083a58 | Builds canonical codes from bit lengths. */
void read_rnc_huffman_table(int *param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  int iVar9;
  int local_120 [32];

  piVar5 = local_120;
  iVar1 = take_rnc_bits(param_2,0x1f,5,param_3);
  if (iVar1 != 0) {
    iVar9 = 1;
    iVar7 = iVar1;
    if (0 < iVar1) {
      do {
        iVar2 = take_rnc_bits(param_2,0xf,4,param_3);
        iVar7 = iVar7 + -1;
        *piVar5 = iVar2;
        if (iVar9 < iVar2) {
          iVar9 = iVar2;
        }
        piVar5 = piVar5 + 1;
      } while (iVar7 != 0);
    }
    lVar8 = 0;
    iVar2 = 0;
    iVar7 = 1;
    piVar5 = param_1;
    if (0 < iVar9) {
      do {
        iVar6 = 0;
        if (0 < iVar1) {
          iVar3 = 0;
          do {
            if (*(int *)((int)local_120 + iVar3) == iVar7) {
              uVar4 = reverse_low_bits(lVar8,iVar7);
              lVar8 = lVar8 + 1;
              *(undefined8 *)(piVar5 + 2) = uVar4;
              iVar2 = iVar2 + 1;
              piVar5[4] = iVar7;
              piVar5[5] = iVar6;
              piVar5 = piVar5 + 4;
            }
            iVar6 = iVar6 + 1;
            iVar3 = iVar6 * 4;
          } while (iVar6 < iVar1);
        }
        iVar7 = iVar7 + 1;
        lVar8 = lVar8 << 1;
      } while (iVar7 <= iVar9);
    }
    *param_1 = iVar2;
  }
  return;
}

/* 00083bb8 | Lookup followed by extra bits for larger values. */
ulong decode_rnc_value(int *param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  int iVar4;
  long lVar5;
  long *plVar6;
  int iVar7;

  iVar7 = 0;
  plVar6 = (long *)(param_1 + 2);
  do {
    iVar4 = *param_1;
    if (iVar4 <= iVar7) {
LAB_00083c2c:
      if (iVar7 == iVar4) {
        uVar2 = 0xffffffffffffffff;
      }
      else {
        drop_rnc_bits(param_2,param_1[iVar7 * 4 + 4],param_3);
        uVar2 = (ulong)param_1[iVar7 * 4 + 5];
        if (1 < uVar2) {
          uVar2 = (ulong)(1 << (param_1[iVar7 * 4 + 5] - 1U & 0x1f));
          uVar3 = take_rnc_bits(param_2,uVar2 - 1,param_1[iVar7 * 4 + 5] + -1,param_3);
          uVar2 = uVar2 | uVar3;
        }
      }
      return uVar2;
    }
    lVar1 = peek_rnc_bits(param_2,(1 << (*(uint *)(plVar6 + 1) & 0x1f)) + -1);
    lVar5 = *plVar6;
    plVar6 = plVar6 + 2;
    if (lVar1 == lVar5) {
      iVar4 = *param_1;
      goto LAB_00083c2c;
    }
    iVar7 = iVar7 + 1;
  } while( true );
}

/* 00083cc0 | Start with 16 bits. */
void init_rnc_bits(undefined8 *param_1,undefined4 *param_2)

{
  undefined8 uVar1;

  uVar1 = read_le16(*param_2);
  *param_1 = uVar1;
  *(undefined4 *)(param_1 + 1) = 0x10;
  return;
}

/* 00083cf8 | Replace high word after literal copy. */
void resync_rnc_bits(ulong *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  long lVar3;

  uVar1 = *param_2;
  iVar2 = *(int *)(param_1 + 1);
  *(uint *)(param_1 + 1) = iVar2 - 0x10U;
  *param_1 = *param_1 & (long)((1 << (iVar2 - 0x10U & 0x1f)) + -1);
  lVar3 = read_le16(uVar1);
  iVar2 = *(int *)(param_1 + 1);
  *(int *)(param_1 + 1) = iVar2 + 0x10;
  *param_1 = *param_1 | lVar3 << (long)iVar2;
  return;
}

/* 00083d60 | Return masked accumulator. */
ulong peek_rnc_bits(ulong *param_1,ulong param_2)

{
  return *param_1 & param_2;
}

/* 00083d70 | Advance and refill when fewer than 16 bits remain. */
void drop_rnc_bits(ulong *param_1,long param_2,int *param_3)

{
  int iVar1;
  long lVar2;

  iVar1 = *(int *)(param_1 + 1) - (int)param_2;
  *param_1 = *param_1 >> param_2;
  *(int *)(param_1 + 1) = iVar1;
  if (iVar1 < 0x10) {
    *param_3 = *param_3 + 2;
    lVar2 = read_le16();
    iVar1 = *(int *)(param_1 + 1);
    *(int *)(param_1 + 1) = iVar1 + 0x10;
    *param_1 = *param_1 | lVar2 << (long)iVar1;
  }
  return;
}

/* 00083de0 | Peek then drop. */
undefined8
take_rnc_bits(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;

  uVar1 = peek_rnc_bits();
  drop_rnc_bits(param_1,param_3,param_4);
  return uVar1;
}

/* 00083e40 | Four-byte big-endian load. */
ulong read_be32(byte *param_1)

{
  return (((ulong)*param_1 * 0x100 + (ulong)param_1[1]) * 0x100 + (ulong)param_1[2]) * 0x100 |
         (ulong)param_1[3];
}

/* 00083ea0 | Two-byte big-endian load. */
undefined2 read_be16(undefined *param_1)

{
  return CONCAT11(*param_1,param_1[1]);
}

/* 00083eb8 | Native halfword load. */
undefined2 read_le16(undefined2 *param_1)

{
  return *param_1;
}

/* 00083ed0 | Exchange opposing bits of Huffman code. */
ulong reverse_low_bits(ulong param_1,int param_2)

{
  uint uVar1;
  ulong uVar3;
  ulong uVar4;
  ulong uVar2;

  uVar1 = 1 << (param_2 - 1U & 0x1f);
  uVar2 = (ulong)(int)uVar1;
  uVar4 = 1;
  uVar3 = (ulong)(int)(uVar1 | 1);
  if (1 < uVar2) {
    do {
      if (((param_1 & uVar3) != 0) && ((param_1 & uVar3) != uVar3)) {
        param_1 = param_1 ^ uVar3;
      }
      uVar2 = uVar2 >> 1;
      uVar4 = uVar4 << 1;
      uVar3 = uVar2 | uVar4;
    } while (uVar4 < uVar2);
  }
  return param_1;
}

/* 00085e98 | SIF reset packet containing optional boot string. */
bool request_iop_reboot(long param_1,undefined4 param_2)

{
  long lVar1;
  undefined4 local_b0 [2];
  undefined4 local_a8;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined auStack_98 [88];
  undefined4 *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;

  sceSifStopDma();
  fill_bytes(local_b0,0,0x70);
  local_b0[0] = 0x70;
  local_a8 = 0x80000003;
  local_9c = param_2;
  if (param_1 != 0) {
    lVar1 = string_length(param_1);
    local_a0 = (undefined4)lVar1;
    if (0x50 < lVar1) {
      local_a0 = 0x50;
    }
    copy_bounded_string(auStack_98,param_1,local_a0);
  }
  local_40 = local_b0;
  local_3c = sceSifGetReg(2);
  local_38 = 0x70;
  local_34 = 0x44;
  sync_dma_buffer(local_b0,0x70);
  lVar1 = sceSifSetDma(&local_40,1);
  if (lVar1 != 0) {
    sceSifSetReg(4,0x10000);
    sceSifSetReg(4,0x20000);
    sceSifSetReg(0xffffffff80000002,0);
    sceSifSetReg(0xffffffff80000000,0);
  }
  return lVar1 != 0;
}

/* 00085fa0 | Test and acknowledge SIF flag 0x40000. */
bool poll_iop_reboot(void)

{
  bool bVar1;
  ulong uVar2;

  uVar2 = sceSifGetReg(4);
  bVar1 = (uVar2 & 0x40000) != 0;
  if (bVar1) {
    sceSifSetReg(4,0x40000);
  }
  return bVar1;
}
