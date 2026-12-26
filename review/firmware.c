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

/* 00082418 | Generic masked DWORD search over range; first match. */
uint find_masked_words(uint param_1,uint param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;

  do {
    iVar2 = 0;
    while( true ) {
      iVar1 = iVar2 * 4;
      if (param_2 <= param_1) {
        return 0;
      }
      if ((*(uint *)(iVar1 + param_1) & *(uint *)(iVar1 + param_5)) !=
          (*(uint *)(iVar1 + param_4) & *(uint *)(iVar1 + param_5))) break;
      iVar2 = iVar2 + 1;
      if (param_3 <= iVar2) {
        return param_1;
      }
    }
    param_1 = param_1 + 4;
  } while( true );
}

/* 00083760 | Read leading size words from an RNC header. */
undefined8 rnc_get_unpacked_size(int param_1)

{
  long lVar1;
  undefined8 uVar2;

  lVar1 = read_be32();
  uVar2 = 0xffffffffffffffff;
  if (lVar1 == 0) {
    uVar2 = read_be32(param_1 + 4);
  }
  return uVar2;
}

/* 00083f20 | Select latest transfer buffer after cache maintenance. */
uint * pad_get_current_buffer(int param_1,int param_2)

{
  uint *puVar1;
  uint *puVar2;

  puVar1 = *(uint **)(&DAT_0009675c + param_2 * 0x14 + param_1 * 0x28);
  flush_cache_range(puVar1,puVar1 + 0x40);
  puVar2 = puVar1 + 0x10;
  if (puVar1[0x10] <= *puVar1) {
    puVar2 = puVar1;
  }
  return puVar2;
}

/* 00084430 | Read mode byte from current pad buffer. */
undefined pad_get_mode_byte(void)

{
  int iVar1;

  iVar1 = pad_get_current_buffer();
  return *(undefined *)(iVar1 + 5);
}

/* 00084450 | Write mode byte into current pad buffer. */
undefined4 pad_set_mode_byte(undefined8 param_1,undefined8 param_2,undefined param_3)

{
  int iVar1;

  iVar1 = pad_get_current_buffer();
  *(undefined *)(iVar1 + 5) = param_3;
  return 1;
}

/* 000844e0 | Send PADMAN command 0x8000010b. */
undefined4 pad_rpc_command_8000010b(void)

{
  undefined4 uVar1;
  long lVar2;

  DAT_000966d0 = 0x8000010b;
  lVar2 = call_sif_rpc(0x96680,1,0,0x966d0,0x80,0x966d0,0x80,0);
  uVar1 = DAT_000966dc;
  if (lVar2 < 0) {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

/* 00084548 | Send PADMAN command 0x8000010c. */
undefined4 pad_rpc_command_8000010c(undefined4 param_1)

{
  undefined4 uVar1;
  long lVar2;

  DAT_000966d0 = 0x8000010c;
  DAT_000966d4 = param_1;
  lVar2 = call_sif_rpc(0x96680,1,0,0x966d0,0x80,0x966d0,0x80,0);
  uVar1 = DAT_000966dc;
  if (lVar2 < 0) {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

/* 000845c0 | Send PADMAN command 0x80000104 with four arguments. */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int pad_rpc_command_80000104
              (undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  long lVar2;

  DAT_000966d0 = 0x80000104;
  DAT_000966d4 = (undefined4)param_1;
  DAT_000966d8 = (undefined4)param_2;
  DAT_000966dc = param_3;
  DAT_000966e0 = param_4;
  lVar2 = call_sif_rpc(0x96680,1,0,0x966d0,0x80,0x966d0,0x80,0);
  if (lVar2 < 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = _DAT_000966e4;
    if (_DAT_000966e4 == 1) {
      pad_set_mode_byte(param_1,param_2,2);
      iVar1 = _DAT_000966e4;
    }
  }
  return iVar1;
}

/* 00084678 | Send PADMAN command 0x80000105 with four arguments. */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int pad_rpc_command_80000105
              (undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  long lVar2;

  DAT_000966d0 = 0x80000105;
  DAT_000966d4 = (undefined4)param_1;
  DAT_000966d8 = (undefined4)param_2;
  DAT_000966dc = param_3;
  DAT_000966e0 = param_4;
  lVar2 = call_sif_rpc(0x96680,1,0,0x966d0,0x80,0x966d0,0x80,0);
  if (lVar2 < 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = _DAT_000966e4;
    if (_DAT_000966e4 == 1) {
      pad_set_mode_byte(param_1,param_2,2);
      iVar1 = _DAT_000966e4;
    }
  }
  return iVar1;
}

/* 00084730 | Check PADMAN query result equals 0x3ffff. */
bool pad_rpc_is_ready(void)

{
  long lVar1;

  lVar1 = pad_rpc_command_80000108();
  return lVar1 == 0x3ffff;
}

/* 00084760 | Send command 0x80000109 with mode 0xfff. */
void pad_rpc_set_actuator_fff(undefined8 param_1,undefined8 param_2)

{
  pad_rpc_command_80000109(param_1,param_2,0xfff);
  return;
}

/* 00084780 | Send command 0x80000109 with mode 0. */
void pad_rpc_set_actuator_zero(undefined8 param_1,undefined8 param_2)

{
  pad_rpc_command_80000109(param_1,param_2,0);
  return;
}

/* 000847a0 | Send PADMAN command 0x80000108. */
undefined4 pad_rpc_command_80000108(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  long lVar2;

  DAT_000966d0 = 0x80000108;
  DAT_000966d4 = param_1;
  DAT_000966d8 = param_2;
  lVar2 = call_sif_rpc(0x96680,1,0,0x966d0,0x80,0x966d0,0x80,0);
  uVar1 = DAT_000966dc;
  if (lVar2 < 0) {
    uVar1 = 0;
  }
  return uVar1;
}

/* 00084810 | Send PADMAN command 0x80000109 with three arguments. */
int pad_rpc_command_80000109(undefined8 param_1,undefined8 param_2,undefined4 param_3)

{
  int iVar1;
  long lVar2;

  DAT_000966d0 = 0x80000109;
  DAT_000966d4 = (undefined4)param_1;
  DAT_000966d8 = (undefined4)param_2;
  DAT_000966dc = param_3;
  lVar2 = call_sif_rpc(0x96680,1,0,0x966d0,0x80,0x966d0,0x80,0);
  if (lVar2 < 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = DAT_000966e0;
    if (DAT_000966e0 == 1) {
      pad_set_mode_byte(param_1,param_2,2);
      iVar1 = DAT_000966e0;
    }
  }
  return iVar1;
}

/* 000848c8 | Send PADMAN command 0x80000102 with four arguments. */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined pad_rpc_command_80000102
                    (undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined uVar1;
  long lVar2;

  DAT_000966d0 = 0x80000102;
  DAT_000966d4 = (undefined4)param_1;
  DAT_000966d8 = (undefined4)param_2;
  DAT_000966dc = param_3;
  DAT_000966e0 = param_4;
  lVar2 = call_sif_rpc(0x96680,1,0,0x966d0,0x80,0x966d0,0x80,0);
  if (lVar2 < 0) {
    uVar1 = 0;
  }
  else if (_DAT_000966e4 == 1) {
    pad_set_mode_byte(param_1,param_2,2);
    uVar1 = DAT_000966e4;
  }
  else {
    uVar1 = DAT_000966e4;
  }
  return uVar1;
}

/* 00084980 | Send PADMAN command 0x80000107 plus six-byte payload. */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int pad_rpc_command_80000107(undefined8 param_1,undefined8 param_2,int param_3)

{
  undefined *puVar1;
  long lVar2;
  undefined *puVar3;
  int iVar4;

  DAT_000966d0 = 0x80000107;
  DAT_000966d4 = (undefined4)param_1;
  DAT_000966d8 = (undefined4)param_2;
  iVar4 = 0;
  do {
    puVar1 = (undefined *)(param_3 + iVar4);
    puVar3 = (undefined *)((int)&DAT_000966dc + iVar4);
    iVar4 = iVar4 + 1;
    *puVar3 = *puVar1;
  } while (iVar4 < 6);
  lVar2 = call_sif_rpc(0x96680,1,0,0x966d0,0x80,0x966d0,0x80,0);
  if (lVar2 < 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = _DAT_000966e4;
    if (_DAT_000966e4 == 1) {
      pad_set_mode_byte(param_1,param_2,2);
      iVar4 = _DAT_000966e4;
    }
  }
  return iVar4;
}

/* 00084a60 | Send PADMAN command 0x80000106 plus six-byte payload. */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 pad_rpc_command_80000106(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined *puVar1;
  undefined4 uVar2;
  long lVar3;
  undefined *puVar4;
  int iVar5;

  DAT_000966d0 = 0x80000106;
  iVar5 = 0;
  DAT_000966d4 = param_1;
  DAT_000966d8 = param_2;
  do {
    puVar1 = (undefined *)(param_3 + iVar5);
    puVar4 = (undefined *)((int)&DAT_000966dc + iVar5);
    iVar5 = iVar5 + 1;
    *puVar4 = *puVar1;
  } while (iVar5 < 6);
  lVar3 = call_sif_rpc(0x96680,1,0,0x966d0,0x80,0x966d0,0x80,0);
  uVar2 = _DAT_000966e4;
  if (lVar3 < 0) {
    uVar2 = 0;
  }
  return uVar2;
}

/* 00085220 | Clear busy flag in a SIF DMA descriptor. */
void sif_dma_clear_busy(int param_1)

{
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) & 0xfffffffe;
  return;
}

/* 00085238 | Complete a SIF DMA request and signal its semaphore. */
void sif_dma_complete(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;

  puVar1 = *(undefined4 **)(param_1 + 0x1c);
  if (*(int *)(param_1 + 0x20) == -0x7ffffff6) {
    if ((code *)puVar1[7] == (code *)0x0) {
      iVar3 = puVar1[2];
    }
    else {
      (*(code *)puVar1[7])(puVar1[8]);
      iVar3 = puVar1[2];
    }
  }
  else if (*(int *)(param_1 + 0x20) == -0x7ffffff7) {
    uVar2 = *(undefined4 *)(param_1 + 0x24);
    puVar1[5] = *(undefined4 *)(param_1 + 0x28);
    puVar1[9] = uVar2;
    puVar1[6] = *(undefined4 *)(param_1 + 0x2c);
    iVar3 = puVar1[2];
  }
  else {
    iVar3 = puVar1[2];
  }
  if (-1 < iVar3) {
    iSignalSema();
  }
  sif_dma_clear_busy(*puVar1);
  *puVar1 = 0;
  return;
}

/* 000852d0 | Search the SIF client list by server id. */
int * sif_find_rpc_client(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  iVar3 = *(int *)(param_2 + 0x28);
  if (iVar3 == 0) {
    return (int *)0x0;
  }
  piVar2 = *(int **)(iVar3 + 8);
  while( true ) {
    if (piVar2 == (int *)0x0) {
      iVar3 = *(int *)(iVar3 + 0x14);
    }
    else {
      iVar1 = *piVar2;
      while( true ) {
        if (iVar1 == param_1) {
          return piVar2;
        }
        piVar2 = (int *)piVar2[0xe];
        if (piVar2 == (int *)0x0) break;
        iVar1 = *piVar2;
      }
      iVar3 = *(int *)(iVar3 + 0x14);
    }
    if (iVar3 == 0) break;
    piVar2 = *(int **)(iVar3 + 8);
  }
  return (int *)0x0;
}

/* 00085328 | Send one SIF RPC request variant; flags 0x80000009. */
void sif_rpc_send_request_a(int param_1,undefined8 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  int iVar5;

  uVar3 = sif_dma_next_descriptor(param_2);
  iVar5 = (int)uVar3;
  *(undefined4 *)(iVar5 + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(iVar5 + 0x20) = 0x80000009;
  uVar1 = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(iVar5 + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  lVar4 = sif_find_rpc_client(uVar1,param_2);
  if (lVar4 == 0) {
    *(undefined4 *)(iVar5 + 0x24) = 0;
    *(undefined4 *)(iVar5 + 0x28) = 0;
    *(undefined4 *)(iVar5 + 0x2c) = 0;
  }
  else {
    iVar2 = (int)lVar4;
    uVar1 = *(undefined4 *)(iVar2 + 8);
    *(int *)(iVar5 + 0x24) = iVar2;
    *(undefined4 *)(iVar5 + 0x28) = uVar1;
    *(undefined4 *)(iVar5 + 0x2c) = *(undefined4 *)(iVar2 + 0x14);
  }
  sif_rpc_call_async(0xffffffff80000008,uVar3,0x40,0,0,0);
  return;
}

/* 00085468 | Send another SIF RPC request variant; flags 0x8000000c. */
void sif_rpc_send_request_b(int param_1,undefined8 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;

  uVar5 = sif_dma_next_descriptor(param_2);
  iVar4 = (int)uVar5;
  *(undefined4 *)(iVar4 + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(iVar4 + 0x20) = 0x8000000c;
  uVar1 = *(undefined4 *)(param_1 + 0x28);
  uVar2 = *(undefined4 *)(param_1 + 0x20);
  uVar3 = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(iVar4 + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  sif_rpc_call_async(0xffffffff80000008,uVar5,0x40,uVar2,uVar3,uVar1);
  return;
}

/* 00085630 | Stop SIF DMA handlers and clear active flag. */
void sif_dma_stop_all(void)

{
  sif_dma_reset_flag();
  DAT_00095acc = 0;
  return;
}

/* 00085658 | Allocate the next free descriptor under interrupt mask. */
int sif_dma_alloc_descriptor(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = 0;
  cpu_disable_interrupts();
  iVar1 = param_1[2];
  if (0 < iVar1) {
    iVar2 = param_1[1];
    do {
      if ((*(uint *)(iVar2 + 0x10) & 1) == 0) break;
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0x40;
    } while (iVar3 < iVar1);
    if (iVar3 != iVar1) {
      iVar1 = *param_1 + 1;
      if (*param_1 == 0) {
        iVar1 = 1;
        *param_1 = 2;
      }
      else {
        *param_1 = iVar1;
      }
      *(int *)(iVar2 + 0x14) = iVar2;
      *(int *)(iVar2 + 0x18) = iVar1;
      *(uint *)(iVar2 + 0x10) = iVar3 << 0x10 | 5;
      cpu_enable_interrupts();
      return iVar2;
    }
  }
  cpu_enable_interrupts();
  return 0;
}

/* 00085718 | Rotate descriptor ring and return next slot. */
int sif_dma_next_descriptor(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x24) % *(int *)(param_1 + 0x18);
  if (*(int *)(param_1 + 0x18) == 0) {
    trap(7);
  }
  *(int *)(param_1 + 0x24) = iVar1 + 1;
  return *(int *)(param_1 + 0x14) + iVar1 * 0x40;
}

/* 00085b60 | Read a file in chunks no larger than 0x4000 bytes. */
int file_read_chunks(undefined8 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = 0;
  if (param_3 != 0) {
    do {
      iVar2 = 0x4000;
      if (param_3 < 0x4001) {
        iVar2 = param_3;
      }
      iVar1 = file_read(param_1,param_2,iVar2);
      if (iVar1 < 0) {
        return iVar1;
      }
      if (iVar1 != iVar2) {
        return iVar3 + iVar1;
      }
      iVar3 = iVar3 + iVar2;
      param_3 = param_3 - iVar2;
      param_2 = param_2 + iVar2;
    } while (param_3 != 0);
  }
  return iVar3;
}

/* 00085ca8 | Release SIF RPC transfer buffers and signal the RPC semaphore. */
void sif_rpc_release_transfer(uint param_1)

{
  int iVar1;
  int *piVar2;

  piVar2 = (int *)(param_1 | 0x20000000);
  if (*piVar2 == 0) {
    iVar1 = piVar2[1];
  }
  else if (piVar2[2] == 0) {
    iVar1 = piVar2[1];
  }
  else {
    copy_bytes(piVar2[2],piVar2 + 4);
    iVar1 = piVar2[1];
  }
  if ((iVar1 != 0) && (piVar2[3] != 0)) {
    copy_bytes(piVar2[3],piVar2 + 8);
  }
  iSignalSema(firmware_bss_start);
  return;
}

/* 00085d40 | Enter the SIF RPC service loop. */
void sif_rpc_server_entry(void)

{
  sif_rpc_send_request();
  return;
}

/* 00086028 | Disable EE interrupts and wait for the status bit to clear. */
bool cpu_disable_interrupts(void)

{
  if ((Status & 0x10000) != 0) {
    do {
      DI();
      SYNC(0x10);
    } while ((Status & 0x10000) != 0);
    return (Status & 0x10000) != 0;
  }
  return false;
}

/* 00086078 | Enable EE interrupts. */
bool cpu_enable_interrupts(void)

{
  EI();
  return (Status & 0x10000) != 0;
}

/* 00086090 | Flush cache lines over an address range with interrupts masked. */
void flush_cache_range(ulong param_1,ulong param_2)

{
  uint uVar1;

  uVar1 = Status & 0x10000;
  if (uVar1 != 0) {
    cpu_disable_interrupts();
  }
  cache_flush_address_range(param_1 & 0xffffffffffffffc0,param_2 & 0xffffffffffffffc0);
  if (uVar1 != 0) {
    cpu_enable_interrupts();
    return;
  }
  return;
}

/* 00086400 | Generic SIF RPC call helper with mode selector. */
undefined8
sif_rpc_call(uint param_1,ulong param_2,undefined8 param_3,uint param_4,undefined8 param_5,
            uint param_6,long param_7)

{
  undefined8 uVar1;
  uint *puVar2;
  int iVar3;
  uint *local_a0;
  uint local_9c [7];

  param_4 = param_4 & 0xff;
  iVar3 = 0;
  if (param_4 < 0x71) {
    puVar2 = (uint *)param_3;
    puVar2[2] = param_1;
    *puVar2 = param_4;
    puVar2[1] = 0;
    if (0 < param_7) {
      puVar2[1] = param_6;
      *puVar2 = param_4 | (int)param_7 << 8;
      if ((param_2 & 4) != 0) {
        sync_dma_buffer(param_5,param_7);
      }
      local_a0 = (uint *)param_5;
      iVar3 = 1;
      local_9c[2] = 0;
      local_9c[0] = param_6;
      local_9c[1] = (int)param_7;
    }
    local_9c[iVar3 * 4 + 1] = param_4;
    (&local_a0)[iVar3 * 4] = puVar2;
    local_9c[iVar3 * 4 + 2] = 0x44;
    local_9c[iVar3 * 4] = DAT_00095ad8;
    sync_dma_buffer(param_3,param_4);
    if ((param_2 & 1) == 0) {
      uVar1 = sceSifSetDma(&local_a0,iVar3 + 1);
    }
    else {
      uVar1 = isceSifSetDma(&local_a0);
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

/* 00086530 | Synchronous SIF RPC wrapper (mode 0). */
void sif_rpc_call_sync(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                      undefined8 param_5,undefined8 param_6)

{
  sif_rpc_call(param_1,0,param_2,param_3,param_4,param_5,param_6);
  return;
}

/* 00086570 | Asynchronous SIF RPC wrapper (mode 1). */
void sif_rpc_call_async(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                       undefined8 param_5,undefined8 param_6)

{
  sif_rpc_call(param_1,1,param_2,param_3,param_4,param_5,param_6);
  return;
}

/* 000865e0 | Initialize SIF DMA descriptors and interrupt handler. */
void sif_dma_init(void)

{
  uint uVar1;
  undefined *puVar2;
  undefined4 *puVar3;
  long lVar4;
  ulong uVar5;
  undefined8 uVar6;
  int iVar7;
  undefined auStack_80 [12];
  undefined4 local_74;
  undefined *local_70;

  if (DAT_00095af0 == 0) {
    cpu_disable_interrupts();
    PTR_DAT_00095ad0 = (undefined *)((uint)PTR_DAT_00095ad0 | 0x20000000);
    PTR_DAT_00095ad4 = (undefined *)((uint)PTR_DAT_00095ad4 | 0x20000000);
    iVar7 = 0x1f;
    puVar3 = (undefined4 *)PTR_DAT_00095adc;
    do {
      *puVar3 = 0;
      iVar7 = iVar7 + -1;
      puVar3[1] = 0;
      puVar3 = puVar3 + 2;
    } while (-1 < iVar7);
    iVar7 = 0x1f;
    puVar3 = (undefined4 *)(PTR_DAT_00095aec + 0x7c);
    do {
      *puVar3 = 0;
      puVar2 = PTR_DAT_00095adc;
      iVar7 = iVar7 + -1;
      puVar3 = puVar3 + -1;
    } while (-1 < iVar7);
    *(undefined **)PTR_DAT_00095adc = &LAB_000865b0;
    *(undefined **)(puVar2 + 8) = &LAB_000865c0;
    *(undefined ***)(puVar2 + 0xc) = &PTR_DAT_00095ad0;
    *(undefined ***)(puVar2 + 4) = &PTR_DAT_00095ad0;
    cpu_enable_interrupts();
    FlushCache(0);
    uVar1 = REG_DMAC_STAT;
    if ((uVar1 & 0x20) != 0) {
      REG_DMAC_STAT = 0x20;
    }
    uVar1 = REG_DMAC_5_SIF0_CHCR;
    if ((uVar1 & 0x100) == 0) {
      sceSifSetDChain();
    }
    DAT_00095af4 = AddDmacHandler(5,0x86f48,0);
    enable_dmac(5);
    DAT_00095af0 = 1;
    lVar4 = sceSifGetReg(0xffffffff80000000);
    DAT_00095ad8 = (undefined4)lVar4;
    if (lVar4 == 0) {
      do {
        uVar5 = sceSifGetReg(4);
      } while ((uVar5 & 0x20000) == 0);
      uVar6 = sceSifGetReg(2);
      DAT_00095ad8 = (undefined4)uVar6;
      sceSifSetReg(0xffffffff80000000,uVar6);
      sceSifSetReg(0xffffffff80000001,0x95ad0);
      local_74 = 0;
      local_70 = PTR_DAT_00095ad0;
      sif_rpc_call_sync(0xffffffff80000002,auStack_80,0x14,0,0,0);
    }
    else {
      local_70 = PTR_DAT_00095ad0;
      sif_rpc_call_sync(0xffffffff80000000,auStack_80,0x14,0,0,0);
    }
  }
  return;
}

/* 000867f8 | Tear down SIF DMA handler and clear active flag. */
void sif_dma_shutdown(void)

{
  disable_dmac(5);
  RemoveDmacHandler(5,DAT_00095af4);
  DAT_00095af0 = 0;
  return;
}

/* 00086830 | Clear the SIF DMA active flag. */
void sif_dma_reset_flag(void)

{
  DAT_00095af0 = 0;
  return;
}

/* 00086840 | Store SIF DMA handler function/data. */
void sif_dma_set_handler(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined *puVar1;

  puVar1 = PTR_DAT_00095ae4;
  if (param_1 < 0) {
    puVar1 = PTR_DAT_00095adc;
  }
  *(undefined4 *)((int)(puVar1 + param_1 * 8) + 4) = param_3;
  *(undefined4 *)(puVar1 + param_1 * 8) = param_2;
  return;
}

/* 00086878 | Read a SIF status word by index. */
undefined4 sif_dma_get_status(int param_1)

{
  return *(undefined4 *)(PTR_DAT_00095aec + param_1 * 4);
}

/* 000868e0 | Flush/invalidate cache lines matching an address range. */
void cache_flush_address_range(uint param_1,uint param_2)

{
  uint uVar1;
  int iVar2;

  iVar2 = 0;
  do {
    SYNC(0);
    cacheOp(0x10,iVar2);
    SYNC(0);
    uVar1 = (TagLo & 0xfffff000) + iVar2;
    if ((param_1 <= uVar1) && (uVar1 <= param_2)) {
      SYNC(0);
      cacheOp(0x14,iVar2);
      SYNC(0);
    }
    SYNC(0);
    cacheOp(0x10,iVar2 + 1);
    SYNC(0);
    uVar1 = (TagLo & 0xfffff000) + iVar2;
    if ((param_1 <= uVar1) && (uVar1 <= param_2)) {
      SYNC(0);
      cacheOp(0x14,iVar2 + 1);
      SYNC(0);
    }
    SYNC(0);
    iVar2 = iVar2 + 0x40;
  } while (iVar2 < 0x1000);
  return;
}

/* 00086988 | Bind a SIF RPC client at 0x98e00. */
long sif_init_rpc_bind_98e00(void)

{
  int iVar1;
  long lVar2;
  undefined auStack_60 [4];
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_4c;

  if (DAT_00095af8 == 0) {
    init_sif_rpc(0);
    while (lVar2 = bind_sif_rpc(0x98e00,0xffffffff80000001,0), -1 < lVar2) {
      if (DAT_00098e24 != 0) {
        if (lVar2 < 0) {
          return lVar2;
        }
        local_4c = 0;
        local_58 = 1;
        local_5c = 1;
        lVar2 = CreateSema(auStack_60);
        firmware_bss_start = (undefined4)lVar2;
        if (lVar2 < 0) {
          return -0xd602;
        }
        DAT_00095af8 = 1;
        DAT_00096204 = 0;
        goto LAB_00086a64;
      }
      iVar1 = 0xfffff;
      do {
        iVar1 = iVar1 + -1;
      } while (iVar1 != -2);
    }
  }
  else {
LAB_00086a64:
    lVar2 = 0;
  }
  return lVar2;
}

/* 00086b60 | Send a SIF RPC request with message formatting. */
undefined4
sif_rpc_send_request
          (undefined8 param_1,long param_2,long param_3,long param_4,undefined8 param_5,
          undefined8 param_6)

{
  long lVar1;
  undefined4 local_270;
  undefined4 local_26c;
  undefined auStack_268 [252];
  undefined auStack_16c [252];

  if ((DAT_00095b00 == 0) && (lVar1 = sif_init_hdd_bind_996e8(), lVar1 < 0)) {
    local_270 = 0xffff29ff;
  }
  else {
    fill_bytes(&local_270,0,0x200);
    copy_bounded_string(auStack_268,param_1,0xfc);
    if ((param_3 != 0) && (param_2 != 0)) {
      lVar1 = 0xfc;
      if (param_2 < 0xfd) {
        lVar1 = param_2;
      }
      local_270 = (undefined4)lVar1;
      copy_bytes(auStack_16c,param_3,lVar1);
    }
    lVar1 = call_sif_rpc(0x996e8,param_5,param_6,&local_270,0x200,&local_270,8,0);
    if (lVar1 < 0) {
      local_270 = 0xffff29ed;
    }
    else if (param_4 != 0) {
      *(undefined4 *)param_4 = local_26c;
    }
  }
  return local_270;
}

/* 00086c80 | Send a SIF RPC request with an immediate argument. */
undefined4 sif_rpc_send_async_request(undefined4 param_1,long param_2,long param_3,long param_4)

{
  long lVar1;
  undefined4 local_250;
  undefined4 local_24c;
  undefined auStack_14c [252];

  if ((DAT_00095b00 == 0) && (lVar1 = sif_init_hdd_bind_996e8(), lVar1 < 0)) {
    local_250 = 0xffff29ff;
  }
  else {
    fill_bytes(&local_250,0,0x200);
    local_250 = param_1;
    if ((param_3 != 0) && (param_2 != 0)) {
      lVar1 = 0xfc;
      if (param_2 < 0xfd) {
        lVar1 = param_2;
      }
      local_24c = (undefined4)lVar1;
      copy_bytes(auStack_14c,param_3,lVar1);
    }
    lVar1 = call_sif_rpc(0x996e8,6,0,&local_250,0x200,&local_250,8,0);
    if (lVar1 < 0) {
      local_250 = 0xffff29ed;
    }
    else if (param_4 != 0) {
      *(undefined4 *)param_4 = local_24c;
    }
  }
  return local_250;
}

/* 00086d78 | Bind a SIF RPC client at 0x996c0. */
undefined4 sif_init_cdvd_bind_996c0(void)

{
  int iVar1;
  undefined4 uVar2;
  long lVar3;

  if (DAT_00095afc == 0) {
    init_sif_rpc(0);
    while (lVar3 = bind_sif_rpc(0x996c0,0xffffffff80000003,0), -1 < lVar3) {
      if (DAT_000996e4 != 0) {
        if (-1 < lVar3) {
          DAT_00095afc = DAT_00095afc | 1;
          return 0;
        }
        break;
      }
      iVar1 = 0xfffff;
      do {
        iVar1 = iVar1 + -1;
      } while (iVar1 != -2);
    }
    uVar2 = 0xffff29ee;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

/* 00086e50 | Format a bounded string into a buffer. */
void format_string_bounded(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  vsnprintf_bounded(param_1,0x1000,param_2,param_3);
  return;
}

/* 00086e78 | Enable an EE DMA channel under interrupt mask. */
undefined8 enable_dmac(undefined8 param_1)

{
  undefined8 uVar1;
  uint uVar2;

  uVar2 = Status & 0x10000;
  if (uVar2 != 0) {
    cpu_disable_interrupts();
  }
  uVar1 = _EnableDmac(param_1);
  SYNC(0);
  if (uVar2 != 0) {
    cpu_enable_interrupts();
  }
  return uVar1;
}

/* 00086ee0 | Disable an EE DMA channel under interrupt mask. */
undefined8 disable_dmac(undefined8 param_1)

{
  undefined8 uVar1;
  uint uVar2;

  uVar2 = Status & 0x10000;
  if (uVar2 != 0) {
    cpu_disable_interrupts();
  }
  uVar1 = _DisableDmac(param_1);
  SYNC(0);
  if (uVar2 != 0) {
    cpu_enable_interrupts();
  }
  return uVar1;
}

/* 00086f48 | Drain pending SIF DMA descriptors. */
undefined8 sif_dma_process_pending(void)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined *puVar6;
  undefined8 *puVar7;
  undefined4 *puVar8;
  undefined4 local_a0 [2];
  uint local_98;

  puVar8 = local_a0;
  cpu_enable_interrupts();
  puVar7 = (undefined8 *)PTR_DAT_00095ad0;
  if (*PTR_DAT_00095ad0 != 0) {
    iVar5 = (int)((byte)*PTR_DAT_00095ad0 + 0x1e) >> 4;
    *(undefined4 *)PTR_DAT_00095ad0 = 0;
    if (iVar5 != 0) {
      while (iVar5 = iVar5 + -1, iVar5 != -1) {
        uVar2 = *puVar7;
        uVar3 = *(undefined4 *)(puVar7 + 1);
        uVar4 = *(undefined4 *)((int)puVar7 + 0xc);
        puVar7 = puVar7 + 2;
        *puVar8 = (int)uVar2;
        puVar8[1] = (int)((ulong)uVar2 >> 0x20);
        puVar8[2] = uVar3;
        puVar8[3] = uVar4;
        puVar8 = puVar8 + 4;
      }
    }
    isceSifSetDChain();
    if ((local_98 & 0x7fffffff) < 0x20) {
      puVar6 = PTR_DAT_00095adc;
      if (-1 < (int)local_98) {
        puVar6 = PTR_DAT_00095ae4;
      }
      pcVar1 = *(code **)(puVar6 + (local_98 & 0x7fffffff) * 8);
      if (pcVar1 != (code *)0x0) {
        (*pcVar1)(local_a0,*(code **)((int)(puVar6 + (local_98 & 0x7fffffff) * 8) + 4));
      }
    }
  }
  SYNC(0);
  cpu_enable_interrupts();
  return 0;
}

/* 00087080 | Bind a SIF RPC client at 0x996e8. */
undefined4 sif_init_hdd_bind_996e8(void)

{
  int iVar1;
  undefined4 uVar2;
  long lVar3;

  if (DAT_00095b00 == 0) {
    init_sif_rpc(0);
    while (lVar3 = bind_sif_rpc(0x996e8,0xffffffff80000006,0), -1 < lVar3) {
      if (DAT_0009970c != 0) {
        if (-1 < lVar3) {
          DAT_00095b00 = 1;
          return 0;
        }
        break;
      }
      iVar1 = 0xfffff;
      do {
        iVar1 = iVar1 + -1;
      } while (iVar1 != -2);
    }
    uVar2 = 0xffff29ee;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

/* 00087150 | Send/receive a SIF RPC file transaction. */
undefined4
sif_rpc_file_transaction
          (undefined8 param_1,long param_2,ulong param_3,int param_4,int param_5,int param_6,
          uint param_7,int param_8)

{
  undefined uVar1;
  int iVar2;
  code *pcVar3;
  long lVar4;
  undefined *puVar5;
  undefined8 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;

  iVar9 = 0;
  if (param_6 == -1) {
    param_6 = 1;
  }
  else {
    param_7 = param_7 & 0xffffffef;
  }
  if ((param_6 == 0) && (param_2 == 0)) {
    return 0;
  }
  do {
    iVar2 = format_floating_point_alt(param_2,param_3 & 0xffffffff);
    iVar8 = (int)param_1;
    lVar4 = (**(code **)(iVar8 + 0x14))(param_1,*(undefined *)(param_4 + iVar2));
    if (lVar4 != 0) {
      return 1;
    }
    param_2 = format_floating_point(param_2,param_3 & 0xffffffff);
    iVar9 = iVar9 + 1;
  } while (param_2 != 0);
  param_6 = param_6 - iVar9;
  while (0 < param_6) {
    param_6 = param_6 + -1;
    lVar4 = (**(code **)(iVar8 + 0x14))(param_1,0x30);
    if (lVar4 != 0) {
      return 1;
    }
    iVar9 = iVar9 + 1;
  }
  if (((param_7 & 8) != 0) && ((param_3 == 0x10 || (param_3 == 8)))) {
    iVar9 = iVar9 + ((uint)param_3 >> 3);
  }
  if ((param_7 & 0x10) != 0) {
    iVar2 = param_5 - iVar9;
    if ((param_8 != 0) || ((param_7 & 6) != 0)) {
      iVar2 = iVar2 + -1;
    }
    while (param_5 = iVar2 + -1, 0 < iVar2) {
      lVar4 = (**(code **)(iVar8 + 0x14))(param_1,0x30);
      if (lVar4 != 0) {
        return 1;
      }
      iVar9 = iVar9 + 1;
      iVar2 = param_5;
    }
  }
  if ((param_7 & 8) != 0) {
    if (param_3 == 0x10) {
      lVar4 = (**(code **)(iVar8 + 0x14))(param_1,*(char *)(param_4 + 10) + '\x17');
      if (lVar4 != 0) {
        return 1;
      }
      pcVar3 = *(code **)(iVar8 + 0x14);
    }
    else {
      if (param_3 != 8) goto LAB_00087324;
      pcVar3 = *(code **)(iVar8 + 0x14);
    }
    lVar4 = (*pcVar3)(param_1,0x30);
    if (lVar4 != 0) {
      return 1;
    }
  }
LAB_00087324:
  if (param_8 == 0) {
    uVar6 = 0x2b;
    if ((param_7 & 2) == 0) {
      if ((param_7 & 4) == 0) goto LAB_00087378;
      pcVar3 = *(code **)(iVar8 + 0x14);
      uVar6 = 0x20;
    }
    else {
      pcVar3 = *(code **)(iVar8 + 0x14);
    }
  }
  else {
    pcVar3 = *(code **)(iVar8 + 0x14);
    uVar6 = 0x2d;
  }
  lVar4 = (*pcVar3)(param_1,uVar6);
  if (lVar4 != 0) {
    return 1;
  }
  iVar9 = iVar9 + 1;
LAB_00087378:
  if (((param_7 & 1) != 0) && (iVar2 = 0, 0 < iVar9 / 2)) {
    do {
      iVar7 = iVar2 - iVar9;
      iVar2 = iVar2 + 1;
      puVar5 = (undefined *)(*(int *)(iVar8 + 4) - iVar2);
      uVar1 = *puVar5;
      *puVar5 = *(undefined *)(*(int *)(iVar8 + 4) + iVar7);
      *(undefined *)(*(int *)(iVar8 + 4) + iVar7) = uVar1;
    } while (iVar2 < iVar9 / 2);
  }
  param_5 = param_5 - iVar9;
  while( true ) {
    if (param_5 < 1) {
      if (((param_7 & 1) == 0) && (iVar2 = 0, 0 < iVar9 / 2)) {
        do {
          iVar7 = iVar2 - iVar9;
          iVar2 = iVar2 + 1;
          puVar5 = (undefined *)(*(int *)(iVar8 + 4) - iVar2);
          uVar1 = *puVar5;
          *puVar5 = *(undefined *)(*(int *)(iVar8 + 4) + iVar7);
          *(undefined *)(*(int *)(iVar8 + 4) + iVar7) = uVar1;
        } while (iVar2 < iVar9 / 2);
      }
      return 0;
    }
    param_5 = param_5 + -1;
    lVar4 = (**(code **)(iVar8 + 0x14))(param_1,0x20);
    if (lVar4 != 0) break;
    iVar9 = iVar9 + 1;
  }
  return 1;
}

/* 000874b0 | Formatting helper used by the bounded formatter. */
undefined4
format_string_with_precision
          (undefined8 param_1,char *param_2,int param_3,long param_4,ulong param_5)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  int iVar5;

  iVar3 = (int)param_4;
  if (param_4 == -1) {
    iVar3 = string_length(param_2);
  }
  param_3 = param_3 - iVar3;
  iVar3 = (int)param_1;
  if ((param_5 & 1) == 0) {
    do {
      bVar1 = param_3 < 1;
      param_3 = param_3 + -1;
      if (bVar1) goto LAB_0008753c;
      lVar4 = (**(code **)(iVar3 + 0x14))(param_1,0x20);
    } while (lVar4 == 0);
  }
  else {
LAB_0008753c:
    cVar2 = *param_2;
    if (param_4 == -1) {
      while (cVar2 != '\0') {
        cVar2 = *param_2;
        param_2 = param_2 + 1;
        lVar4 = (**(code **)(iVar3 + 0x14))(param_1,cVar2);
        if (lVar4 != 0) {
          return 1;
        }
        cVar2 = *param_2;
      }
    }
    else {
      iVar5 = (int)param_4 + -1;
      if ((cVar2 != '\0') && (iVar5 != -1)) {
        cVar2 = *param_2;
        while( true ) {
          param_2 = param_2 + 1;
          lVar4 = (**(code **)(iVar3 + 0x14))(param_1,cVar2);
          if (lVar4 != 0) {
            return 1;
          }
          iVar5 = iVar5 + -1;
          if ((*param_2 == '\0') || (iVar5 == -1)) break;
          cVar2 = *param_2;
        }
      }
    }
    if ((param_5 & 1) == 0) {
      return 0;
    }
    do {
      bVar1 = param_3 < 1;
      param_3 = param_3 + -1;
      if (bVar1) {
        return 0;
      }
      lVar4 = (**(code **)(iVar3 + 0x14))(param_1,0x20);
    } while (lVar4 == 0);
  }
  return 1;
}

/* 000876d8 | Parse a format string and emit through callbacks. */
undefined8 format_core(undefined8 param_1,byte *param_2,int *param_3)

{
  byte bVar1;
  code *pcVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  ulong uVar7;
  uint uVar8;
  byte *pbVar9;
  int iVar10;

  do {
    uVar8 = (uint)*param_2;
    param_2 = param_2 + 1;
    if (uVar8 == 0) {
      return 0;
    }
    iVar10 = (int)param_1;
    if (uVar8 == 0x25) {
      uVar7 = 0;
      iVar4 = 0;
      iVar5 = -1;
      uVar6 = 0;
      while( true ) {
        uVar8 = (uint)*param_2;
        pbVar9 = param_2 + 1;
        if (uVar8 == 0) break;
        if (uVar8 == 0x2d) {
          uVar7 = uVar7 | 1;
          param_2 = pbVar9;
        }
        else if (uVar8 == 0x2b) {
          uVar7 = uVar7 | 2;
          param_2 = pbVar9;
        }
        else if (uVar8 == 0x20) {
          uVar7 = uVar7 | 4;
          param_2 = pbVar9;
        }
        else if (uVar8 == 0x23) {
          uVar7 = uVar7 | 8;
          param_2 = pbVar9;
        }
        else {
          if (uVar8 != 0x30) break;
          uVar7 = uVar7 | 0x10;
          param_2 = pbVar9;
        }
      }
      if ((uVar7 & 6) == 6) {
        uVar7 = uVar7 ^ 4;
      }
      if ((uVar7 & 0x11) == 0x11) {
        uVar7 = uVar7 ^ 0x10;
      }
      if (*param_2 - 0x30 < 10) {
        do {
          iVar4 = iVar4 * 10 + uVar8;
          bVar1 = *pbVar9;
          uVar8 = (uint)bVar1;
          iVar4 = iVar4 + -0x30;
          pbVar9 = pbVar9 + 1;
        } while (bVar1 - 0x30 < 10);
      }
      else if (uVar8 == 0x2a) {
        uVar8 = (uint)*pbVar9;
        iVar4 = *param_3;
        pbVar9 = param_2 + 2;
        param_3 = param_3 + 2;
      }
      param_2 = pbVar9;
      if (uVar8 == 0x2e) {
        uVar8 = (uint)*pbVar9;
        iVar5 = 0;
        param_2 = pbVar9 + 1;
        if (*pbVar9 - 0x30 < 10) {
          do {
            iVar5 = iVar5 * 10 + uVar8;
            bVar1 = *param_2;
            uVar8 = (uint)bVar1;
            iVar5 = iVar5 + -0x30;
            param_2 = param_2 + 1;
          } while (bVar1 - 0x30 < 10);
        }
        else if (uVar8 == 0x2a) {
          uVar8 = (uint)*param_2;
          iVar5 = *param_3;
          param_2 = pbVar9 + 2;
          param_3 = param_3 + 2;
        }
      }
      if (uVar8 == 0x68) {
        bVar1 = *param_2;
LAB_00087898:
        uVar8 = (uint)bVar1;
        param_2 = param_2 + 1;
      }
      else if (uVar8 == 0x6c) {
        bVar1 = *param_2;
        uVar6 = 1;
        goto LAB_00087898;
      }
      if (uVar8 < 0x79) {
                    /* WARNING: Could not recover jumptable at 0x000878b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar6 = (*(code *)(&PTR_LAB_00095d80)[uVar8])();
        return uVar6;
      }
      lVar3 = (**(code **)(iVar10 + 0x14))(param_1,0x25,iVar4,0x2d,uVar6,iVar5,uVar7);
      if (lVar3 != 0) {
        return 0xffffffffffffffff;
      }
      pcVar2 = *(code **)(iVar10 + 0x14);
    }
    else {
      pcVar2 = *(code **)(iVar10 + 0x14);
    }
    lVar3 = (*pcVar2)(param_1,uVar8);
    if (lVar3 != 0) {
      return 0xffffffffffffffff;
    }
  } while( true );
}

/* 00087b30 | True when requested write exceeds the output buffer. */
bool buffer_bounds_check(int param_1,int param_2)

{
  return *(uint *)(param_1 + 8) < (uint)(*(int *)(param_1 + 4) + param_2);
}

/* 00087b48 | Append one character when it fits. */
bool buffer_put_char(undefined8 param_1,undefined param_2)

{
  undefined *puVar1;
  long lVar2;

  lVar2 = buffer_bounds_check(param_1,1);
  if (lVar2 == 0) {
    puVar1 = *(undefined **)((int)param_1 + 4);
    *puVar1 = param_2;
    *(undefined **)((int)param_1 + 4) = puVar1 + 1;
  }
  return lVar2 != 0;
}

/* 00087b98 | Bounded printf formatter using buffer callbacks. */
int vsnprintf_bounded(undefined *param_1,int param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  undefined *local_40;
  undefined *local_3c;
  undefined *local_38;
  int local_34;
  undefined4 local_30;
  code *local_2c;
  code *local_28;

  local_38 = param_1 + param_2 + -1;
  local_28 = buffer_bounds_check;
  local_2c = buffer_put_char;
  local_30 = 0;
  local_40 = param_1;
  local_3c = param_1;
  local_34 = param_2;
  lVar1 = format_core(&local_40,param_3,param_4);
  *local_3c = 0;
  if (lVar1 == 0) {
    param_2 = (int)local_3c - (int)local_40;
  }
  return param_2;
}

/* 00087c20 | Run queued callbacks from a global list. */
void run_callback_list(void)

{
  int iVar1;
  code **ppcVar2;

  iVar1 = *(int *)PTR_DAT_00095b04;
  ppcVar2 = (code **)PTR_DAT_00095b04;
  while (iVar1 != 0) {
    PTR_DAT_00095b04 = (undefined *)(ppcVar2 + 1);
    (**ppcVar2)();
    ppcVar2 = (code **)PTR_DAT_00095b04;
    iVar1 = *(int *)PTR_DAT_00095b04;
  }
  PTR_DAT_00095b04 = (undefined *)ppcVar2;
  return;
}

/* 00087c78 | Run one callback table entry. */
void run_callback_slot(void)

{
  int iVar1;
  code *pcVar2;
  code **ppcVar3;
  int iVar4;

  iVar4 = DAT_00096208;
  if ((DAT_00096208 == -1) && (iVar4 = 0, DAT_0009620c != 0)) {
    iVar1 = 1;
    do {
      iVar4 = iVar1;
      iVar1 = iVar4 + 1;
    } while ((&DAT_00096208)[iVar4 + 1] != 0);
  }
  if (iVar4 != 0) {
    ppcVar3 = (code **)(&DAT_00096208 + iVar4);
    pcVar2 = *ppcVar3;
    while( true ) {
      iVar4 = iVar4 + -1;
      ppcVar3 = ppcVar3 + -1;
      (*pcVar2)();
      if (iVar4 == 0) break;
      pcVar2 = *ppcVar3;
    }
  }
  return;
}

/* 00087d48 | Primary floating-point to text conversion helper. */
ulong format_floating_point(long param_1,long param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  ulong uVar11;
  int iVar12;
  ulong uVar13;
  uint uVar14;
  ulong uVar15;
  long lVar16;
  ulong uVar17;

  uVar7 = param_2 >> 0x20;
  uVar13 = param_1 >> 0x20;
  uVar8 = (uint)param_2;
  uVar11 = (ulong)(int)uVar8;
  uVar14 = (uint)param_1;
  uVar15 = (ulong)(int)uVar14;
  uVar6 = (uint)((ulong)param_1 >> 0x20);
  uVar3 = (uint)((ulong)param_2 >> 0x20);
  if (uVar7 == 0) {
    if (uVar11 <= uVar13) {
      if (uVar11 == 0) {
        trap(7);
        uVar11 = (ulong)(1 / (int)uVar3);
      }
      if (uVar11 < 0x10000) {
        iVar2 = 8;
        if (uVar11 < 0x100) {
          iVar2 = 0;
        }
      }
      else {
        iVar2 = 0x18;
        if (uVar11 < 0x1000000) {
          iVar2 = 0x10;
        }
      }
      uVar8 = (uint)uVar11;
      uVar3 = 0x20 - ((uint)(byte)(&DAT_00095f68)[uVar8 >> iVar2] + iVar2);
      if (uVar3 == 0) {
        iVar12 = uVar6 - uVar8;
        uVar7 = 1;
        uVar6 = uVar8 >> 0x10;
        uVar8 = uVar8 & 0xffff;
      }
      else {
        uVar9 = uVar8 << (uVar3 & 0x1f);
        uVar11 = (ulong)(int)uVar9;
        uVar4 = uVar6 >> (0x20 - uVar3 & 0x1f);
        uVar15 = (ulong)(int)(uVar14 << (uVar3 & 0x1f));
        uVar3 = uVar6 << (uVar3 & 0x1f) | uVar14 >> (0x20 - uVar3 & 0x1f);
        uVar6 = uVar9 >> 0x10;
        iVar2 = (int)uVar4 / (int)uVar6;
        lVar16 = (long)iVar2;
        uVar8 = uVar9 & 0xffff;
        if (uVar6 == 0) {
          trap(7);
        }
        iVar12 = iVar2 * uVar8;
        uVar7 = ((long)((int)uVar4 % (int)uVar6) << 0x30) >> 0x20 | (long)(int)(uVar3 >> 0x10);
        iVar1 = (int)uVar7;
        if (uVar7 < (ulong)(long)iVar12) {
          iVar1 = iVar1 + uVar9;
          lVar16 = (long)(iVar2 + -1);
          if (uVar11 <= (ulong)(long)iVar1) {
            if ((ulong)(long)iVar12 <= (ulong)(long)iVar1) {
              iVar1 = iVar1 - iVar12;
              goto LAB_00087fe4;
            }
            lVar16 = (long)(iVar2 + -2);
            iVar1 = iVar1 + uVar9;
          }
          iVar1 = iVar1 - iVar12;
        }
        else {
          iVar1 = iVar1 - iVar12;
        }
LAB_00087fe4:
        if (uVar6 == 0) {
          trap(7);
        }
        iVar2 = iVar1 / (int)uVar6;
        uVar7 = (ulong)iVar2;
        iVar12 = iVar2 * uVar8;
        uVar13 = ((long)(iVar1 % (int)uVar6) << 0x30) >> 0x20 | (long)(int)uVar3 & 0xffffU;
        if (uVar13 < (ulong)(long)iVar12) {
          iVar1 = (int)uVar13 + uVar9;
          uVar13 = (ulong)iVar1;
          uVar7 = (ulong)(iVar2 + -1);
          if ((uVar11 <= uVar13) && (uVar13 < (ulong)(long)iVar12)) {
            uVar7 = (ulong)(iVar2 + -2);
            uVar13 = (ulong)(int)(iVar1 + uVar9);
          }
        }
        iVar12 = (int)uVar13 - iVar12;
        uVar7 = (lVar16 << 0x30) >> 0x20 | uVar7;
      }
      iVar2 = iVar12 / (int)uVar6;
      lVar16 = (long)iVar2;
      if (uVar6 == 0) {
        trap(7);
      }
      iVar1 = iVar2 * uVar8;
      uVar13 = ((long)(iVar12 % (int)uVar6) << 0x30) >> 0x20 | (long)(int)((uint)uVar15 >> 0x10);
      iVar12 = (int)uVar13;
      iVar10 = (int)uVar11;
      if (uVar13 < (ulong)(long)iVar1) {
        iVar12 = iVar12 + iVar10;
        lVar16 = (long)(iVar2 + -1);
        if (uVar11 <= (ulong)(long)iVar12) {
          if ((ulong)(long)iVar1 <= (ulong)(long)iVar12) {
            iVar12 = iVar12 - iVar1;
            goto LAB_000880c4;
          }
          lVar16 = (long)(iVar2 + -2);
          iVar12 = iVar12 + iVar10;
        }
        iVar12 = iVar12 - iVar1;
      }
      else {
        iVar12 = iVar12 - iVar1;
      }
LAB_000880c4:
      if (uVar6 == 0) {
        trap(7);
      }
      iVar2 = iVar12 / (int)uVar6;
      uVar17 = (ulong)iVar2;
      uVar13 = ((long)(iVar12 % (int)uVar6) << 0x30) >> 0x20 | uVar15 & 0xffff;
      uVar15 = (ulong)((int)uVar13 + iVar10);
      if (((uVar13 < (ulong)(long)(int)(iVar2 * uVar8)) &&
          (uVar17 = (ulong)(iVar2 + -1), uVar11 <= uVar15)) &&
         (uVar15 < (ulong)(long)(int)(iVar2 * uVar8))) {
        uVar17 = (ulong)(iVar2 + -2);
      }
      uVar17 = (lVar16 << 0x30) >> 0x20 | uVar17;
      goto LAB_00088304;
    }
    if (uVar11 < 0x10000) {
      iVar2 = 8;
      if (uVar11 < 0x100) {
        iVar2 = 0;
      }
    }
    else {
      iVar2 = 0x18;
      if (uVar11 < 0x1000000) {
        iVar2 = 0x10;
      }
    }
    uVar3 = 0x20 - ((uint)(byte)(&DAT_00095f68)[uVar8 >> iVar2] + iVar2);
    if (uVar3 != 0) {
      uVar11 = (ulong)(int)(uVar8 << (uVar3 & 0x1f));
      uVar13 = (ulong)(int)(uVar6 << (uVar3 & 0x1f) | uVar14 >> (0x20 - uVar3 & 0x1f));
      uVar15 = (ulong)(int)(uVar14 << (uVar3 & 0x1f));
    }
    uVar8 = (uint)uVar11;
    uVar3 = uVar8 >> 0x10;
    iVar2 = (int)uVar13 / (int)uVar3;
    lVar16 = (long)iVar2;
    if (uVar3 == 0) {
      trap(7);
    }
    iVar12 = iVar2 * (uVar8 & 0xffff);
    uVar7 = ((long)((int)uVar13 % (int)uVar3) << 0x30) >> 0x20 | (long)(int)((uint)uVar15 >> 0x10);
    iVar1 = (int)uVar7;
    if (uVar7 < (ulong)(long)iVar12) {
      iVar1 = iVar1 + uVar8;
      lVar16 = (long)(iVar2 + -1);
      if (uVar11 <= (ulong)(long)iVar1) {
        if ((ulong)(long)iVar12 <= (ulong)(long)iVar1) {
          iVar1 = iVar1 - iVar12;
          goto LAB_00087e54;
        }
        lVar16 = (long)(iVar2 + -2);
        iVar1 = iVar1 + uVar8;
      }
      iVar1 = iVar1 - iVar12;
    }
    else {
      iVar1 = iVar1 - iVar12;
    }
LAB_00087e54:
    if (uVar3 == 0) {
      trap(7);
    }
    iVar2 = iVar1 / (int)uVar3;
    uVar17 = (ulong)iVar2;
    uVar7 = (ulong)(int)(iVar2 * (uVar8 & 0xffff));
    uVar13 = ((long)(iVar1 % (int)uVar3) << 0x30) >> 0x20 | uVar15 & 0xffff;
    uVar15 = (ulong)(int)((int)uVar13 + uVar8);
    if (((uVar13 < uVar7) && (uVar17 = (ulong)(iVar2 + -1), uVar11 <= uVar15)) && (uVar15 < uVar7))
    {
      uVar17 = (ulong)(iVar2 + -2);
    }
    uVar17 = (lVar16 << 0x30) >> 0x20 | uVar17;
  }
  else if (uVar13 < uVar7) {
    uVar17 = 0;
  }
  else {
    if (uVar7 < 0x10000) {
      iVar2 = 8;
      if (uVar7 < 0x100) {
        iVar2 = 0;
      }
    }
    else {
      iVar2 = 0x18;
      if (uVar7 < 0x1000000) {
        iVar2 = 0x10;
      }
    }
    uVar4 = 0x20 - ((uint)(byte)(&DAT_00095f68)[uVar3 >> iVar2] + iVar2);
    if (uVar4 == 0) {
      uVar17 = 1;
      if ((uVar13 <= uVar7) && (uVar17 = 0, uVar11 <= uVar15)) {
        uVar17 = 1;
      }
    }
    else {
      uVar9 = 0x20 - uVar4;
      uVar5 = uVar6 >> (uVar9 & 0x1f);
      uVar6 = uVar6 << (uVar4 & 0x1f) | uVar14 >> (uVar9 & 0x1f);
      uVar3 = uVar3 << (uVar4 & 0x1f) | uVar8 >> (uVar9 & 0x1f);
      uVar9 = uVar3 >> 0x10;
      iVar2 = (int)uVar5 / (int)uVar9;
      lVar16 = (long)iVar2;
      if (uVar9 == 0) {
        trap(7);
      }
      iVar12 = iVar2 * (uVar3 & 0xffff);
      uVar7 = ((long)((int)uVar5 % (int)uVar9) << 0x30) >> 0x20 | (long)(int)(uVar6 >> 0x10);
      iVar1 = (int)uVar7;
      if (uVar7 < (ulong)(long)iVar12) {
        iVar1 = iVar1 + uVar3;
        lVar16 = (long)(iVar2 + -1);
        if ((ulong)(long)(int)uVar3 <= (ulong)(long)iVar1) {
          if ((ulong)(long)iVar12 <= (ulong)(long)iVar1) {
            iVar1 = iVar1 - iVar12;
            goto LAB_00088254;
          }
          lVar16 = (long)(iVar2 + -2);
          iVar1 = iVar1 + uVar3;
        }
        iVar1 = iVar1 - iVar12;
      }
      else {
        iVar1 = iVar1 - iVar12;
      }
LAB_00088254:
      if (uVar9 == 0) {
        trap(7);
      }
      iVar2 = iVar1 / (int)uVar9;
      uVar17 = (ulong)iVar2;
      iVar12 = iVar2 * (uVar3 & 0xffff);
      uVar7 = ((long)(iVar1 % (int)uVar9) << 0x30) >> 0x20 | (long)(int)uVar6 & 0xffffU;
      if (uVar7 < (ulong)(long)iVar12) {
        iVar1 = (int)uVar7 + uVar3;
        uVar7 = (ulong)iVar1;
        uVar17 = (ulong)(iVar2 + -1);
        if (((ulong)(long)(int)uVar3 <= uVar7) && (uVar7 < (ulong)(long)iVar12)) {
          uVar7 = (ulong)(int)(iVar1 + uVar3);
          uVar17 = (ulong)(iVar2 + -2);
        }
      }
      uVar6 = (int)uVar7 - iVar12;
      uVar17 = (lVar16 << 0x30) >> 0x20 | uVar17;
      lVar16 = (uVar17 & 0xffffffff) * (ulong)(uVar8 << (uVar4 & 0x1f));
      uVar3 = (uint)((ulong)lVar16 >> 0x20);
      if (uVar6 < uVar3) {
        uVar17 = (ulong)((int)uVar17 + -1);
      }
      else {
        uVar7 = 0;
        if ((uVar3 != uVar6) || ((uint)lVar16 <= uVar14 << (uVar4 & 0x1f))) goto LAB_00088304;
        uVar17 = (ulong)((int)uVar17 + -1);
      }
    }
  }
  uVar7 = 0;
LAB_00088304:
  return uVar17 & 0xffffffff | uVar7 << 0x20;
}

/* 00088318 | Alternative floating-point formatting helper. */
ulong format_floating_point_alt(ulong param_1,long param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  ulong uVar9;
  ulong uVar10;
  uint uVar11;
  ulong uVar12;
  uint uVar13;
  ulong uVar14;
  uint uVar15;
  long lVar16;
  ulong local_30;

  uVar10 = param_2 >> 0x20;
  uVar12 = (long)param_1 >> 0x20;
  uVar7 = (uint)param_2;
  uVar9 = (ulong)(int)uVar7;
  uVar13 = (uint)param_1;
  uVar14 = (ulong)(int)uVar13;
  uVar11 = (uint)(param_1 >> 0x20);
  uVar15 = (uint)((ulong)param_2 >> 0x20);
  if (uVar10 == 0) {
    if (uVar12 < uVar9) {
      if (uVar9 < 0x10000) {
        iVar2 = 8;
        if (uVar9 < 0x100) {
          iVar2 = 0;
        }
      }
      else {
        iVar2 = 0x18;
        if (uVar9 < 0x1000000) {
          iVar2 = 0x10;
        }
      }
      uVar15 = 0x20 - ((uint)(byte)(&DAT_00096068)[uVar7 >> iVar2] + iVar2);
      if (uVar15 != 0) {
        uVar9 = (ulong)(int)(uVar7 << (uVar15 & 0x1f));
        uVar12 = (ulong)(int)(uVar11 << (uVar15 & 0x1f) | uVar13 >> (0x20 - uVar15 & 0x1f));
        uVar14 = (ulong)(int)(uVar13 << (uVar15 & 0x1f));
      }
      uVar13 = (uint)uVar9 >> 0x10;
      uVar7 = (uint)uVar9 & 0xffff;
      iVar1 = (int)uVar12 / (int)uVar13;
      iVar2 = (int)uVar12 % (int)uVar13;
    }
    else {
      if (uVar9 == 0) {
        trap(7);
        uVar9 = (ulong)(1 / (int)uVar15);
      }
      if (uVar9 < 0x10000) {
        iVar2 = 8;
        if (uVar9 < 0x100) {
          iVar2 = 0;
        }
      }
      else {
        iVar2 = 0x18;
        if (uVar9 < 0x1000000) {
          iVar2 = 0x10;
        }
      }
      uVar7 = (uint)uVar9;
      uVar15 = 0x20 - ((uint)(byte)(&DAT_00096068)[uVar7 >> iVar2] + iVar2);
      if (uVar15 == 0) {
        iVar2 = uVar11 - uVar7;
        uVar13 = uVar7 >> 0x10;
        uVar7 = uVar7 & 0xffff;
      }
      else {
        uVar5 = uVar11 >> (0x20 - uVar15 & 0x1f);
        uVar11 = uVar11 << (uVar15 & 0x1f) | uVar13 >> (0x20 - uVar15 & 0x1f);
        uVar8 = uVar7 << (uVar15 & 0x1f);
        uVar9 = (ulong)(int)uVar8;
        uVar14 = (ulong)(int)(uVar13 << (uVar15 & 0x1f));
        uVar13 = uVar8 >> 0x10;
        uVar7 = uVar8 & 0xffff;
        if (uVar13 == 0) {
          trap(7);
        }
        iVar2 = ((int)uVar5 / (int)uVar13) * uVar7;
        uVar10 = ((long)((int)uVar5 % (int)uVar13) << 0x30) >> 0x20 | (long)(int)(uVar11 >> 0x10);
        iVar1 = (int)uVar10;
        if (uVar10 < (ulong)(long)iVar2) {
          iVar1 = iVar1 + uVar8;
          if ((ulong)(long)iVar1 < uVar9) {
            iVar1 = iVar1 - iVar2;
          }
          else {
            if ((ulong)(long)iVar1 < (ulong)(long)iVar2) {
              iVar1 = iVar1 + uVar8;
            }
            iVar1 = iVar1 - iVar2;
          }
        }
        else {
          iVar1 = iVar1 - iVar2;
        }
        if (uVar13 == 0) {
          trap(7);
        }
        iVar3 = (iVar1 / (int)uVar13) * uVar7;
        uVar10 = ((long)(iVar1 % (int)uVar13) << 0x30) >> 0x20 | (long)(int)uVar11 & 0xffffU;
        iVar2 = (int)uVar10;
        if (uVar10 < (ulong)(long)iVar3) {
          iVar1 = iVar2 + uVar8;
          iVar2 = iVar1 - iVar3;
          if (uVar9 <= (ulong)(long)iVar1) {
            if ((ulong)(long)iVar1 < (ulong)(long)iVar3) {
              iVar1 = iVar1 + uVar8;
            }
            iVar2 = iVar1 - iVar3;
          }
        }
        else {
          iVar2 = iVar2 - iVar3;
        }
      }
      iVar1 = iVar2 / (int)uVar13;
      iVar2 = iVar2 % (int)uVar13;
    }
    if (uVar13 == 0) {
      trap(7);
    }
    iVar1 = iVar1 * uVar7;
    uVar10 = ((long)iVar2 << 0x30) >> 0x20 | (long)(int)((uint)uVar14 >> 0x10);
    iVar2 = (int)uVar10;
    iVar3 = (int)uVar9;
    if (uVar10 < (ulong)(long)iVar1) {
      iVar2 = iVar2 + iVar3;
      if ((ulong)(long)iVar2 < uVar9) {
        iVar2 = iVar2 - iVar1;
      }
      else {
        if ((ulong)(long)iVar2 < (ulong)(long)iVar1) {
          iVar2 = iVar2 + iVar3;
        }
        iVar2 = iVar2 - iVar1;
      }
    }
    else {
      iVar2 = iVar2 - iVar1;
    }
    if (uVar13 == 0) {
      trap(7);
    }
    iVar1 = (iVar2 / (int)uVar13) * uVar7;
    uVar14 = ((long)(iVar2 % (int)uVar13) << 0x30) >> 0x20 | uVar14 & 0xffff;
    if (uVar14 < (ulong)(long)iVar1) {
      iVar2 = (int)uVar14 + iVar3;
      uVar14 = (ulong)iVar2;
      if ((uVar9 <= uVar14) && (uVar14 < (ulong)(long)iVar1)) {
        uVar14 = (ulong)(iVar2 + iVar3);
      }
    }
    if (&stack0x00000000 == (undefined *)0x30) {
      return local_30;
    }
    return (ulong)((uint)((int)uVar14 - iVar1) >> (uVar15 & 0x1f));
  }
  if (uVar12 < uVar10) {
    return param_1 & 0xffffffff | uVar12 << 0x20;
  }
  if (uVar10 < 0x10000) {
    iVar2 = 8;
    if (uVar10 < 0x100) {
      iVar2 = 0;
    }
  }
  else {
    iVar2 = 0x18;
    if (uVar10 < 0x1000000) {
      iVar2 = 0x10;
    }
  }
  uVar5 = 0x20 - ((uint)(byte)(&DAT_00096068)[uVar15 >> iVar2] + iVar2);
  uVar8 = 0x20 - uVar5;
  if (uVar5 == 0) {
    if ((uVar10 < uVar12) || (uVar9 <= uVar14)) {
      uVar12 = (ulong)(int)((uVar11 - uVar15) - (uint)(uVar14 < (ulong)(long)(int)(uVar13 - uVar7)))
      ;
      uVar14 = (long)(int)(uVar13 - uVar7);
    }
    if (&stack0x00000000 == (undefined *)0x30) {
      return local_30;
    }
    return uVar14 & 0xffffffff | uVar12 << 0x20;
  }
  uVar6 = uVar11 >> (uVar8 & 0x1f);
  uVar11 = uVar11 << (uVar5 & 0x1f) | uVar13 >> (uVar8 & 0x1f);
  uVar15 = uVar15 << (uVar5 & 0x1f) | uVar7 >> (uVar8 & 0x1f);
  uVar7 = uVar7 << (uVar5 & 0x1f);
  uVar13 = uVar13 << (uVar5 & 0x1f);
  uVar4 = uVar15 >> 0x10;
  iVar2 = (int)uVar6 / (int)uVar4;
  lVar16 = (long)iVar2;
  if (uVar4 == 0) {
    trap(7);
  }
  iVar1 = iVar2 * (uVar15 & 0xffff);
  uVar14 = ((long)((int)uVar6 % (int)uVar4) << 0x30) >> 0x20 | (long)(int)(uVar11 >> 0x10);
  iVar3 = (int)uVar14;
  if (uVar14 < (ulong)(long)iVar1) {
    iVar3 = iVar3 + uVar15;
    lVar16 = (long)(iVar2 + -1);
    if ((ulong)(long)(int)uVar15 <= (ulong)(long)iVar3) {
      if ((ulong)(long)iVar1 <= (ulong)(long)iVar3) {
        iVar3 = iVar3 - iVar1;
        goto LAB_0008875c;
      }
      lVar16 = (long)(iVar2 + -2);
      iVar3 = iVar3 + uVar15;
    }
    iVar3 = iVar3 - iVar1;
  }
  else {
    iVar3 = iVar3 - iVar1;
  }
LAB_0008875c:
  if (uVar4 == 0) {
    trap(7);
  }
  iVar2 = iVar3 / (int)uVar4;
  uVar9 = (ulong)iVar2;
  iVar1 = iVar2 * (uVar15 & 0xffff);
  uVar14 = ((long)(iVar3 % (int)uVar4) << 0x30) >> 0x20 | (long)(int)uVar11 & 0xffffU;
  if (uVar14 < (ulong)(long)iVar1) {
    iVar3 = (int)uVar14 + uVar15;
    uVar14 = (ulong)iVar3;
    uVar9 = (ulong)(iVar2 + -1);
    if (((ulong)(long)(int)uVar15 <= uVar14) && (uVar14 < (ulong)(long)iVar1)) {
      uVar9 = (ulong)(iVar2 + -2);
      uVar14 = (ulong)(int)(iVar3 + uVar15);
    }
  }
  uVar6 = (int)uVar14 - iVar1;
  lVar16 = (((lVar16 << 0x30) >> 0x20 | uVar9) & 0xffffffff) * (ulong)uVar7;
  uVar11 = (uint)lVar16;
  uVar4 = (uint)((ulong)lVar16 >> 0x20);
  uVar7 = uVar11 - uVar7;
  if ((uVar6 < uVar4) || ((uVar4 == uVar6 && (uVar13 < uVar11)))) {
    lVar16 = CONCAT44((uVar4 - uVar15) - (uint)(uVar11 < uVar7),uVar7);
  }
  uVar7 = uVar13 - (int)lVar16;
  if (&stack0x00000000 != (undefined *)0x30) {
    uVar15 = (uVar6 - (int)((ulong)lVar16 >> 0x20)) - (uint)(uVar13 < uVar7);
    local_30 = CONCAT44(uVar15 >> (uVar5 & 0x1f),uVar15 << (uVar8 & 0x1f) | uVar7 >> (uVar5 & 0x1f))
    ;
  }
  return local_30;
}
