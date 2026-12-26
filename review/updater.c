/* DMS3 2.4b7 | selected Ghidra pseudocode, not buildable C.
 * Names inferred. Confirm types, delay slots and call arguments against the binary. */

/* 00100000 | Image check, UI loop, action dispatch, status screen. Called from startup. */
void updater_main(void)

{
  int iVar1;
  undefined8 uVar2;
  char *pcVar3;
  long lVar4;
  long lVar5;
  undefined4 uVar6;
  char acStack_130 [128];

  lVar5 = 0;
  lVar4 = 0;
  runtime_init_once();
  init_updater();
  iVar1 = compute_image_check(0x10ae00);
  format_string(acStack_130,0x10a180,image_version >> 4,image_version & 0xf);
  do {
    draw_updater_background();
    draw_updater_versions(0x3f800000);
    if (iVar1 == expected_image_check) {
      draw_formatted_text(0x5a,0x1a4,0xbe,0x24,3,0x11b170,acStack_130);
      lVar4 = poll_update_action();
    }
    else {
      draw_formatted_text(0x5a,0x1a4,0xc3,0x24,3,0x11b170,0x10a1a8);
    }
    present_updater_frame();
  } while (lVar4 == 0);
  uVar6 = 0x3fc00000;
  iVar1 = 1;
  do {
    iVar1 = iVar1 + -1;
    draw_updater_background();
    draw_updater_versions(0x3f800000);
    DAT_0011b18c = 0x3f800000;
    DAT_0011b190 = 2;
    DAT_0011b194 = 0xffffff;
    if (lVar4 == 1) {
      draw_formatted_text(0x5a,0x1a4,0xaa,0x24,3,0x11b188,0x10a1c0);
    }
    else {
      draw_formatted_text(0x5a,0x1a4,0xaa,0x24,3,0x11b188,0x10a1d8);
    }
    DAT_0011b190 = 0;
    DAT_0011b194 = 0xff;
    DAT_0011b18c = uVar6;
    draw_formatted_text(0x5a,0x1a4,0xd2,0x24,3,0x11b188,0x10a1f0);
    present_updater_frame();
  } while (-1 < iVar1);
  close_pad_port(0,0);
  iVar1 = 0x4000000;
  end_pad_rpc();
  do {
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  iVar1 = 0x4000000;
  disable_interrupts();
  select_kernel_mode();
  write_chip_register(0xbe,0xa7);
  clear_iop_first_page();
  do {
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  if (lVar4 == 1) {
    lVar5 = run_update_attempts(0x10ae00);
  }
  else if (lVar4 == 2) {
    lVar5 = erase_and_blank_check(0xe);
  }
  write_chip_register(0xe,0);
  select_user_mode();
  enable_interrupts();
  if ((lVar4 == 1) && (lVar5 == 0)) {
    refresh_flash_label();
  }
  do {
    draw_updater_background();
    draw_updater_versions(0x3f800000);
    if (lVar4 == 1) {
      pcVar3 = s_Upgrade_complete__Please_restart_0010a208;
      if (lVar5 != 0) {
        uVar2 = get_failure_detail(0x5a,0x1a4,0xaf,0x24,3,0x11b170,0x10a208);
        format_string(acStack_130,0x10a238,lVar5,uVar2);
        pcVar3 = acStack_130;
      }
LAB_00100328:
      draw_formatted_text(0x5a,0x1a4,0xaf,0x24,3,0x11b170,pcVar3);
    }
    else {
      pcVar3 = s_Erasure_complete__Please_restart_0010a260;
      if (lVar5 == 0) goto LAB_00100328;
      draw_formatted_text(0x5a,0x1a4,0xbe,0x24,3,0x11b170,0x10a290);
    }
    present_updater_frame();
  } while( true );
}

/* 00100390 | Probe hardware then initialize IOP, graphics, pad. */
void init_updater(void)

{
  disable_interrupts();
  select_kernel_mode();
  write_chip_register(0xbe,0xa7);
  detect_flash_geometry();
  prepare_flash_access();
  write_chip_register(0xe,0);
  select_user_mode();
  enable_interrupts();
  init_sif_rpc(0);
  shutdown_sif_rpc();
  reboot_iop_and_wait();
  init_sif_rpc(0);
  configure_updater_video();
  init_updater_graphics();
  load_controller_modules();
  init_pad_rpc(0);
  open_updater_pad(0,0,0x11ae40);
  return;
}

/* 00100440 | 512 by 448 with region-dependent offsets. */
void configure_updater_video(void)

{
  long lVar1;

  lVar1 = choose_video_standard();
  if (lVar1 != 3) {
    display_y = 0x2d;
    display_x = 0x82;
  }
  else {
    display_y = 100;
    display_x = 0x87;
  }
  DAT_0011ae00 = (uint)(lVar1 != 3);
  display_height = 0x1c0;
  DAT_0011ae14 = 1;
  display_width = 0x200;
  DAT_0011ae1c = 10;
  DAT_0011ae18 = 0;
  init_display(0x11ae00,0);
  set_display_mode_flag(1);
  prime_display_buffers();
  enable_display();
  return;
}

/* 001004f0 | SIO2MAN and PADMAN. */
void load_controller_modules(void)

{
  load_iop_module_path(0x10a2a0,0,0);
  load_iop_module_path(0x10a2b0,0,0);
  return;
}

/* 00100530 | Opens port and polls state before requesting pad mode. */
undefined8 open_updater_pad(undefined8 param_1,undefined8 param_2)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  int iVar4;

  iVar4 = 0;
  lVar1 = open_pad_port();
  uVar3 = 0;
  if (lVar1 != 0) goto LAB_00100578;
  SleepThread();
  uVar2 = 0;
  while ((uVar2 == 0 || ((uVar3 & 6) == 0))) {
    uVar3 = get_pad_state(param_1,param_2);
    iVar4 = iVar4 + 1;
    if (100 < iVar4) break;
    wait_for_vsync(param_1);
LAB_00100578:
    uVar2 = uVar3 & 2;
  }
  lVar1 = get_pad_state(param_1,param_2);
  if (lVar1 == 6) {
    set_pad_mode(param_1,param_2,1,0);
  }
  return 0;
}

/* 001005f8 | Held shoulders override rising edge of Cross. */
undefined poll_update_action(void)

{
  bool bVar1;
  undefined uVar2;
  long lVar3;
  uint uVar4;

  lVar3 = get_pad_state(0,0);
  if ((lVar3 == 6) || (lVar3 == 2)) {
    if (pad_connected == 0) {
      wait_for_vsync();
    }
    bVar1 = true;
    pad_connected = 1;
  }
  else {
    pad_connected = 0;
    bVar1 = false;
  }
  uVar4 = 0;
  if (bVar1) {
    read_pad_packet(0,0,0x15fa80);
    uVar4 = CONCAT11(pad_buttons_hi,pad_buttons_lo) ^ 0xffff;
    if (pad_type >> 4 == 7) {
      if (pad_left_y < 0x40) {
        uVar4 = uVar4 | 0x1000;
      }
      else if (0xc0 < pad_left_y) {
        uVar4 = uVar4 | 0x4000;
      }
      if (pad_left_x < 0x40) {
        uVar4 = uVar4 | 0x8000;
      }
      else if (0xc0 < pad_left_x) {
        uVar4 = uVar4 | 0x2000;
      }
    }
  }
  if ((uVar4 & 0xf) == 0xf) {
    uVar2 = 2;
  }
  else {
    uVar2 = (uVar4 & ~previous_buttons & 0x40) != 0;
  }
  previous_buttons = uVar4;
  return uVar2;
}

/* 00100728 | ROMVER, hardware band, current flash and updater version. */
void build_version_labels(void)

{
  undefined uVar1;
  undefined8 uVar2;
  long lVar3;
  ulong uVar4;
  undefined *puVar5;
  undefined *puVar6;
  int iVar7;
  undefined local_130 [4];
  char local_12c;
  undefined local_12a [4];
  undefined local_126 [6];
  undefined local_120 [4];
  undefined local_11c;
  undefined local_11b;
  undefined local_110 [16];
  undefined local_100 [16];
  undefined local_f0 [4];
  undefined local_ec;
  undefined auStack_e0 [64];

  uVar2 = file_open(0x10a2c0,1);
  lVar3 = file_read(uVar2,local_130,0x10);
  file_close(uVar2);
  if (lVar3 != 0x10) {
    copy_string(0x11b1a0,0x10a2e0);
    goto LAB_00100930;
  }
  if (local_12c == 'E') {
    puVar6 = &DAT_0015f910;
LAB_001007c8:
    copy_string(0x11b1a0,puVar6);
  }
  else {
    if (local_12c == 'J') {
      puVar6 = &DAT_0015f918;
      goto LAB_001007c8;
    }
    copy_string(0x11b1a0,0x15f920);
  }
  iVar7 = 0;
  do {
    puVar6 = local_130 + iVar7;
    puVar5 = local_120 + iVar7;
    iVar7 = iVar7 + 1;
    *puVar5 = *puVar6;
  } while (iVar7 < 4);
  local_11c = 0x20;
  local_11b = 0;
  append_string(0x11b1a0);
  iVar7 = 0;
  puVar6 = local_126 + 2;
  do {
    puVar5 = local_110 + iVar7;
    uVar1 = *puVar6;
    iVar7 = iVar7 + 1;
    puVar6 = puVar6 + 1;
    *puVar5 = uVar1;
  } while (iVar7 < 2);
  local_110[2] = 0;
  iVar7 = 0;
  puVar6 = local_126;
  do {
    puVar5 = local_100 + iVar7;
    uVar1 = *puVar6;
    iVar7 = iVar7 + 1;
    puVar6 = puVar6 + 1;
    *puVar5 = uVar1;
  } while (iVar7 < 2);
  local_100[2] = 0;
  iVar7 = 0;
  puVar6 = local_12a;
  do {
    puVar5 = local_f0 + iVar7;
    uVar1 = *puVar6;
    iVar7 = iVar7 + 1;
    puVar6 = puVar6 + 1;
    *puVar5 = uVar1;
  } while (iVar7 < 4);
  local_ec = 0;
  format_string(auStack_e0,0x10a2d0,local_110,local_100,local_f0);
  append_string(0x11b1a0,auStack_e0);
LAB_00100930:
  if (hardware_revision < 0x33) {
    copy_string(0x11b220,0x15f928);
  }
  else if (hardware_revision < 0x39) {
    copy_string(0x11b220,0x15f930);
  }
  else if (hardware_revision == 0x39) {
    copy_string(0x11b220,0x15f938);
  }
  else if (hardware_revision == 0x40) {
    copy_string(0x11b220,0x15f940);
  }
  else {
    copy_string(0x11b220,0x15f948);
  }
  disable_interrupts();
  select_kernel_mode();
  uVar4 = read_flash_byte(0x10000);
  if (uVar4 == 0xff) {
    uVar4 = read_flash_byte(0);
  }
  select_user_mode();
  enable_interrupts();
  format_string(0x11b1e0,0x15f950,(uint)uVar4 >> 4 & 0xf,uVar4 & 0xf);
  format_string(0x11b260,0x15f958,2,0);
  return;
}

/* 00100a68 | Fall back to address zero if first read is 0xff. */
void refresh_flash_label(void)

{
  ulong uVar1;
  uint uVar2;

  uVar1 = read_flash_byte(0x10000);
  uVar2 = (uint)uVar1;
  if (uVar1 == 0xff) {
    uVar1 = read_flash_byte(0);
    uVar2 = (uint)uVar1;
  }
  format_string(0x11b1e0,0x15f950,uVar2 >> 4 & 0xf,uVar1 & 0xf);
  return;
}

/* 00100ac0 | Initializes textures, font, text styles and version labels. */
void init_updater_graphics(void)

{
  init_texture_from_asset(0x11b6e0,0x11b098);
  DAT_0011b0a8 = 0x60;
  init_texture_from_asset(0x13f700,0x11b0d8);
  DAT_0011b0e8 = 0x60;
  init_font_texture(0x11f6f0,0x11b118,0x15f710);
  DAT_0011b170 = &DAT_0011b118;
  text_alpha = 0x80;
  DAT_0011b174 = 0x3f800000;
  DAT_0011b17c = 0xffffff;
  DAT_0011b178 = 0;
  copy_bytes(0x11b188,0x11b170,0x14);
  build_version_labels();
  return;
}

/* 00100b98 | Submit, wait for vertical sync, swap. */
void present_updater_frame(void)

{
  submit_frame();
  wait_for_vsync();
  swap_frame_buffers();
  return;
}

/* 00100bc8 | Updates scrolling texture coordinates. */
void draw_updater_background(void)

{
  prepare_texture(0x11b098,0);
  emit_textured_sprite(0x1e4a80,scroll_x,scroll_y,0,0,scroll_x + 0x2400,scroll_y + 0x2000,0x2400);
  emit_background_quad(0x1e4a80,0,0,0x6e3c04,0x200,0,0x6e3c04,0);
  prepare_texture(0x11b0d8,0);
  draw_textured_sprite(0x1e4a80,0,0xf,0,0,0xda,0x41,0xda);
  draw_textured_sprite(0x1e4a80,0xe8,0xf,0xe8,0,0x200,0x23,0x200);
  draw_textured_sprite(0x1e4a80,0x174,0x33,0x174,0x24,0x200,0x46,0x200);
  scroll_x = scroll_x + 8;
  scroll_y = scroll_y + 8;
  if (-1 < scroll_x) {
    scroll_x = -0x400;
  }
  if (-1 < scroll_y) {
    scroll_y = -0x400;
  }
  return;
}

/* 00101298 | Fatal Error string and display loop. */
void show_fatal_error(undefined8 param_1)

{
  do {
    draw_updater_background();
    draw_panel(0x5a,0xb4,0x50321802,0x1a4,0x126,0x50321802,0x14,0x14);
    draw_formatted_text(0x5a,0x1a4,0xb5,0x19,3,0x11b170,0x10a2f8);
    draw_formatted_text(0x5a,0x1a4,0xe4,0x19,3,0x11b170,param_1);
    present_updater_frame();
  } while( true );
}

/* 00101930 | DMS Flash Updater title, separator and four version lines. */
void draw_updater_versions(float param_1)

{
  uint uVar1;

  uVar1 = (uint)((long)(int)(param_1 * 80.0) << 0x18) | 0x321802;
  draw_panel(0x5a,0x82,uVar1,0x1a4,0x158,uVar1,0x23,0x14);
  text_alpha = (undefined)(int)(param_1 * 128.0);
  draw_formatted_text(0x6e,0x1c2,0x83,0x24,1,0x11b170,0x10a308);
  draw_separator(0x6e,0x100,400,0x102,0x24,(uint)((long)(int)(param_1 * 128.0) << 0x18) | 0xffffff);
  draw_formatted_text(0x6e,0x1c2,0x104,0x24,1,0x11b170,0x10a320,0x11b1a0);
  text_alpha = 0x80;
  return;
}

/* 00101a88 | Register 10, size, sector size and logical base; unknown base is -1. */
void detect_flash_geometry(void)

{
  scan_iop_before_probe();
  write_chip_register(0xbe,0xa7);
  hardware_revision = read_chip_register(10);
  update_base = 0x10000;
  if (hardware_revision < 0x3a) {
    sector_bytes = 0x1000;
    update_bytes = 0x10000;
  }
  else if (hardware_revision == 0x40) {
    sector_bytes = 0x1000;
    update_bytes = 0x18000;
    update_base = 0;
  }
  else {
    update_base = 0xffffffff;
  }
  return;
}

/* 001021a8 | Reads ascending bytes; stores first mismatch. */
undefined4 check_erased_range(uint param_1,int param_2)

{
  long lVar1;
  int iVar2;

  iVar2 = 0;
  if (0 < param_2) {
    do {
      lVar1 = read_flash_byte(param_1);
      if (lVar1 != 0xff) {
        flash_failure_detail = param_1 & 0xffffff | (int)lVar1 << 0x18;
        return 0;
      }
      iVar2 = iVar2 + 1;
      param_1 = param_1 + 1;
    } while (iVar2 < param_2);
  }
  return 1;
}

/* 00102238 | Up to 16 attempts per byte, last byte first. */
undefined4 program_range_descending(int param_1,int param_2,int param_3)

{
  long lVar1;
  int iVar2;

  param_3 = param_3 + -1;
  do {
    if (param_3 < 0) {
      return 1;
    }
    iVar2 = 0;
    do {
      if (0xf < iVar2) {
        return 0;
      }
      lVar1 = program_and_check_byte(param_1 + param_3,*(undefined *)(param_2 + param_3));
      iVar2 = iVar2 + 1;
    } while (lVar1 == 0);
    param_3 = param_3 + -1;
  } while( true );
}

/* 001022c8 | Honors explicit length; records mismatch address. */
undefined4 compare_flash_range(int param_1,int param_2,int param_3)

{
  ulong uVar1;
  byte *pbVar2;
  int iVar3;

  iVar3 = 0;
  if (0 < param_3) {
    do {
      uVar1 = read_flash_byte(param_1);
      pbVar2 = (byte *)(param_2 + iVar3);
      iVar3 = iVar3 + 1;
      if (uVar1 != *pbVar2) {
        REG_GS_BGCOLOR = 0xff00;
        flash_failure_detail = param_1;
        return 0;
      }
      param_1 = param_1 + 1;
    } while (iVar3 < param_3);
  }
  return 1;
}

/* 00102368 | Up to four attempts per sector, based on blank check. */
undefined4 erase_and_blank_check(void)

{
  long lVar1;
  uint uVar2;
  int iVar3;

  uVar2 = 0;
  if (update_bytes != 0) {
    do {
      iVar3 = 0;
      while( true ) {
        erase_and_probe_sector(uVar2 + update_base);
        lVar1 = check_erased_range(uVar2 + update_base,sector_bytes);
        iVar3 = iVar3 + 1;
        if (lVar1 != 0) break;
        if (3 < iVar3) {
          return 0xffffffff;
        }
      }
      uVar2 = uVar2 + sector_bytes;
    } while (uVar2 < update_bytes);
  }
  return 0;
}

/* 00102418 | Four total attempts; caller converts final compare length to boolean. */
undefined4 run_update_attempts(undefined8 param_1)

{
  long lVar1;
  int iVar2;

  iVar2 = 0;
  while( true ) {
    lVar1 = erase_and_blank_check();
    if (lVar1 == -1) {
      return 0xffffffff;
    }
    lVar1 = program_range_descending(update_base,param_1,update_bytes);
    if ((lVar1 != 0) &&
       (lVar1 = compare_flash_range(update_base,param_1,update_bytes != 0), lVar1 != 0)) break;
    iVar2 = iVar2 + 1;
    if (3 < iVar2) {
      return 0xfffffffe;
    }
  }
  return 0;
}

/* 00102550 | Return saved diagnostic word. */
undefined4 get_failure_detail(void)

{
  return flash_failure_detail;
}

/* 00102588 | Sum modulo 2^32 XOR wordwise XOR; ignores partial word. */
uint compute_image_check(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  uVar4 = 0;
  uVar3 = 0;
  uVar2 = 0;
  if (update_bytes >> 2 != 0) {
    do {
      uVar1 = *param_1;
      uVar3 = uVar3 + 1;
      param_1 = param_1 + 1;
      uVar4 = uVar4 + uVar1;
      uVar2 = uVar2 ^ uVar1;
    } while (uVar3 < update_bytes >> 2);
  }
  return uVar2 ^ uVar4;
}

/* 001025d8 | Runtime entry, gp=0x1678f0, calls main at 0x1026a8. */
/* WARNING: This function may have set the stack pointer */

void updater_start(undefined4 *param_1)

{
  bool bVar1;
  undefined4 in_zero_lo;
  undefined4 in_zero_hi;
  undefined4 in_zero_udw;
  undefined4 in_register_0000000c;
  undefined4 *puVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;

  puVar2 = &sector_bytes;
  do {
    *puVar2 = in_zero_lo;
    puVar2[1] = in_zero_hi;
    puVar2[2] = in_zero_udw;
    puVar2[3] = in_register_0000000c;
    bVar1 = puVar2 < (undefined4 *)0x1e55e8;
    puVar2 = puVar2 + 4;
  } while (bVar1);
  syscall(0);
  puVar5 = (undefined4 *)0xffffffff;
  syscall(0);
  syscall(0);
  EI();
  puVar2 = &DAT_0015fac0;
  if (DAT_0015fac0 == 0) {
    if (param_1 == (undefined4 *)0x0) {
      uVar4 = 0;
      goto LAB_001026a8;
    }
    puVar2 = param_1 + 1;
  }
  uVar4 = *puVar2;
  puVar5 = puVar2 + 1;
LAB_001026a8:
  DAT_0015fc04 = param_1;
  updater_main(uVar4,puVar5,0x20000,0x15fac0,0x1026dc);
  if (DAT_0015fc04 != (undefined4 *)0x0) {
    *(undefined4 *)*DAT_0015fc04 = 0;
    syscall(0);
  }
  syscall(0);
  syscall(0);
  DI();
  uVar3 = 0xff20;
  if (DAT_0015f820 != 0) {
    uVar3 = 0x7f20;
  }
  DAT_0015f81c = 0;
  REG_GS_PMODE = uVar3;
  EI();
  return;
}

/* 00102a98 | Polls GS CSR bit 3. */
void wait_for_vsync(void)

{
  ulong uVar1;

  uVar1 = REG_GS_CSR;
  REG_GS_CSR = uVar1 & 8;
  do {
    uVar1 = REG_GS_CSR;
  } while ((uVar1 & 8) == 0);
  return;
}

/* 00102ae0 | Toggles index with XOR 1. */
void swap_frame_buffers(void)

{
  select_display_buffer(display_buffer_index);
  display_buffer_index = display_buffer_index ^ 1;
  select_frame_packet();
  return;
}

/* 00102e08 | E maps to 3, otherwise 2. */
undefined4 choose_video_standard(void)

{
  undefined4 uVar1;

  uVar1 = 3;
  if (cRam1fc7ff52 != 'E') {
    uVar1 = 2;
  }
  return uVar1;
}

/* 00105e60 | RPC 0x8000010d, clears port state. */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int close_pad_port(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  DAT_001e1d10 = 0x8000010d;
  DAT_001e1d20 = 1;
  DAT_001e1d14 = param_1;
  DAT_001e1d18 = param_2;
  iVar2 = call_sif_rpc(0x1e1cc0,1,0,0x1e1d10,0x80,0x1e1d10,0x80,0);
  iVar1 = _DAT_001e1d1c;
  if (-1 < iVar2) {
    (&DAT_001e1d90)[param_1 * 10 + param_2 * 5] = 0;
    iVar2 = iVar1;
  }
  return iVar2;
}

/* 00105f10 | Copies packet data and returns length. */
undefined read_pad_packet(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;

  iVar1 = latest_pad_sample();
  copy_bytes(param_3,iVar1 + 8,*(undefined4 *)(iVar1 + 0x28));
  return *(undefined *)(iVar1 + 0x28);
}

/* 00105f58 | Returns adjusted connection state. */
char get_pad_state(undefined8 param_1,undefined8 param_2)

{
  char cVar1;
  char cVar2;
  int iVar3;
  long lVar4;

  iVar3 = latest_pad_sample();
  cVar1 = *(char *)(iVar3 + 4);
  cVar2 = cVar1;
  if (cVar1 == '\x06') {
    lVar4 = get_pad_request_state(param_1,param_2);
    cVar2 = '\x05';
    if (lVar4 != 2) {
      cVar2 = cVar1;
    }
  }
  return cVar2;
}

/* 00100d98 | Three textured status quads. */
void draw_status_quad_set(undefined8 param_1,undefined8 param_2,undefined8 param_3,int param_4)

{
  int in_t3_lo;
  int iVar1;

  iVar1 = (int)param_1 + in_t3_lo;
  emit_background_quad(0x1e4a80,iVar1,param_2,param_3,param_4 - in_t3_lo,param_2,param_3,iVar1);
  emit_background_quad(0x1e4a80,param_1,param_2,param_3,iVar1,param_2,param_3,param_1);
  emit_background_quad(0x1e4a80);
  return;
}

/* 00101038 | Draw 0x100x0x16 prompt texture. */
void draw_prompt_icon_100(undefined8 param_1,undefined8 param_2)

{
  prepare_texture(0x11b0d8,0);
  draw_textured_sprite
            (0x1e4a80,param_1,param_2,0x100,0x16,(int)param_1 + 0x1a,(int)param_2 + 0x1a,0x11a);
  return;
}

/* 001010d0 | Draw 0xe0x0x16 prompt texture. */
void draw_prompt_icon_e0(undefined8 param_1,undefined8 param_2)

{
  prepare_texture(0x11b0d8,0);
  draw_textured_sprite
            (0x1e4a80,param_1,param_2,0xe0,0x16,(int)param_1 + 0x1a,(int)param_2 + 0x1a,0xfa);
  return;
}

/* 00101168 | Draw 0x120x0x16 prompt texture. */
void draw_prompt_icon_120(undefined8 param_1,undefined8 param_2)

{
  prepare_texture(0x11b0d8,0);
  draw_textured_sprite
            (0x1e4a80,param_1,param_2,0x120,0x16,(int)param_1 + 0x1a,(int)param_2 + 0x1a,0x13a);
  return;
}

/* 00101200 | Draw 0x141x0x17 prompt texture. */
void draw_prompt_icon_141(undefined8 param_1,undefined8 param_2)

{
  prepare_texture(0x11b0d8,0);
  draw_textured_sprite
            (0x1e4a80,param_1,param_2,0x141,0x17,(int)param_1 + 0x1a,(int)param_2 + 0x1a,0x15b);
  return;
}

/* 00101530 | Yes/No dialog with animated selection marker. */
void draw_confirm_prompt(float param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined uVar6;

  uVar3 = (uint)((long)(int)(param_1 * 80.0) << 0x18) | 0x321802;
  draw_panel(0x50,0xa0,uVar3,0x1ae,0x13a,uVar3,0x14,0x14);
  uVar6 = (undefined)(int)(param_1 * 128.0);
  iVar5 = 0;
  text_alpha = uVar6;
  draw_formatted_text(0x50,0x1ae,0xa1,0x19,3,0x11b170,param_2);
  iVar4 = 0;
  while( true ) {
    iVar2 = string_length(param_3);
    if (iVar2 + 1 <= iVar4) break;
    cVar1 = *(char *)((int)param_3 + iVar4);
    if ((cVar1 == '\n') || (cVar1 == '\0')) {
      iVar5 = iVar5 + 1;
      iVar4 = iVar4 + 1;
    }
    else {
      iVar4 = iVar4 + 1;
    }
  }
  draw_formatted_text(0x50,0x1ae,iVar5 * -8 + 0xe4,0x19,3,0x11b170,param_3);
  if (param_4 == 0) {
    if (param_1 == 1.0) {
      text_alpha = (undefined)DAT_0015f974;
    }
    draw_formatted_text(0x50,0xeb,0x11a,0x19,2,0x11b170,0x15f988);
    text_alpha = uVar6;
    draw_formatted_text(0x113,0x1ae,0x11a,0x19,1,0x11b170,0x15f980);
  }
  else {
    if (param_1 == 1.0) {
      text_alpha = (undefined)DAT_0015f974;
    }
    draw_formatted_text(0x113,0x1ae,0x11a,0x19,1,0x11b170,0x15f980);
    text_alpha = uVar6;
    draw_formatted_text(0x50,0xeb,0x11a,0x19,2,0x11b170,0x15f988);
  }
  text_alpha = 0x80;
  DAT_0015f974 = DAT_0015f974 + DAT_0015f978;
  iVar4 = -8;
  if ((DAT_0015f974 < 0x80) && (iVar4 = DAT_0015f978, DAT_0015f974 < 1)) {
    iVar4 = 8;
  }
  DAT_0015f978 = iVar4;
  return;
}

/* 00102b18 | Convert mode enum to float scale (4,2,1,0.5). */
undefined4 format_scale_factor_to_float(undefined8 param_1)

{
  switch(param_1) {
  case 0:
  case 1:
  case 0x1b:
  case 0x24:
  case 0x2c:
    return 0x40800000;
  case 2:
  case 10:
    return 0x40000000;
  default:
    return 0;
  case 0x13:
    return 0x3f800000;
  case 0x14:
    return 0x3f000000;
  }
}

/* 00102c28 | Select and submit frame packet. */
void flip_frame_with_packet(void)

{
  get_gs_frame_buffer(display_buffer_index);
  return;
}

/* 00102c58 | GS reset wrapper with interrupt masking. */
undefined4 reset_gs_with_syscall(undefined4 param_1)

{
  undefined4 in_v0_lo;

  DI();
  syscall(0);
  syscall(0);
  EI();
  clear_gs_interrupts(2,param_1,0);
  return in_v0_lo;
}

/* 00102ce0 | Clear GS interrupt state. */
void clear_gs_interrupts(void)

{
  DI();
  syscall(0);
  EI();
  return;
}

/* 00102d20 | Reset GS DMA/GIF control registers. */
void init_gs_dma(void)

{
  uint uVar1;

  DAT_1000a080 = 0;
  REG_DMAC_2_GIF_CHCR = 0;
  REG_DMAC_2_GIF_TADR = 0;
  REG_DMAC_2_GIF_MADR = 0;
  REG_DMAC_2_GIF_ASR1 = 0;
  REG_DMAC_2_GIF_ASR0 = 0;
  REG_DMAC_STAT = 0xff1f;
  REG_DMAC_CTRL = 0;
  REG_DMAC_PCR = 0;
  REG_DMAC_SQWC = 0;
  REG_DMAC_RBOR = 0;
  REG_DMAC_RBSR = 0;
  uVar1 = REG_DMAC_CTRL;
  REG_DMAC_CTRL = uVar1 | 1;
  return;
}

/* 00102da8 | Start a GIF DMA transfer to target address. */
void start_gif_dma_transfer(undefined4 param_1)

{
  uint uVar1;

  REG_DMAC_2_GIF_TADR = param_1;
  REG_DMAC_2_GIF_QWC = 0;
  uVar1 = REG_DMAC_2_GIF_CHCR;
  REG_DMAC_2_GIF_CHCR = uVar1 | 0x105;
  return;
}

/* 00102dd0 | Poll GIF channel busy bit. */
void wait_gif_dma_idle(void)

{
  uint uVar1;

  do {
    uVar1 = REG_DMAC_2_GIF_CHCR;
  } while ((uVar1 & 0x100) != 0);
  return;
}

/* 00102e28 | GS sync syscall helper. */
void gs_sync_syscall(void)

{
  syscall(0);
  return;
}

/* 00102e40 | Reset GS CSR and sync. */
void reset_gs_csr(undefined8 param_1,undefined8 param_2)

{
  REG_GS_CSR = 0x200;
  SYNC(0x10);
  REG_GS_CSR = 0;
  syscall(0);
  gs_sync_syscall(param_2,param_1,0);
  return;
}

/* 00103488 | Round a texture size up to the next power of two. */
uint next_power_of_two_texture_bound(uint param_1)

{
  uint uVar1;

  if (((int)param_1 >> 0x1e & 1U) == 0) {
    uVar1 = 0x1d;
  }
  else {
    uVar1 = 0x1d;
    if ((param_1 & 0x3fffffff) != 0) {
      return 0x80000000;
    }
  }
  while( true ) {
    while( true ) {
      if ((int)uVar1 < 0) {
        return param_1;
      }
      if (((int)param_1 >> (uVar1 & 0x1f) & 1U) != 0) break;
      uVar1 = uVar1 - 1;
    }
    if ((0xffffffffU >> (0x20 - uVar1 & 0x1f) & param_1) != 0) break;
    uVar1 = uVar1 - 1;
  }
  return 1 << (uVar1 + 1 & 0x1f);
}

/* 00103508 | Initialize a GS texture object. */
void texture_object_init(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = param_1;
  if (DAT_0015f824 != -1) {
    iVar1 = last_texture_node();
    *(int *)(iVar1 + 0x3c) = param_1;
    iVar1 = DAT_0015f824;
  }
  DAT_0015f824 = iVar1;
  *(undefined4 *)(param_1 + 0x3c) = 0xffffffff;
  uVar2 = next_power_of_two_texture_bound(*(undefined4 *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0x2c) = uVar2;
  uVar2 = next_power_of_two_texture_bound(*(undefined4 *)(param_1 + 4));
  *(undefined4 *)(param_1 + 0x38) = 1;
  *(undefined4 *)(param_1 + 0x24) = uVar2;
  *(undefined4 *)(param_1 + 0x28) = uVar2;
  *(undefined4 *)(param_1 + 0x20) = 0xffffffff;
  if (*(int *)(param_1 + 0x1c) == 0) {
    *(undefined4 *)(param_1 + 0x34) = 0;
    *(undefined4 *)(param_1 + 0x30) = 0xfffffffe;
  }
  else {
    uVar2 = 0x100;
    *(undefined4 *)(param_1 + 0x30) = 0xffffffff;
    if (*(int *)(param_1 + 0x18) != 0) {
      uVar2 = 0x10;
    }
    *(undefined4 *)(param_1 + 0x34) = uVar2;
  }
  return;
}

/* 001037c0 | Clear texture node list. */
void reset_texture_cache(void)

{
  find_texture_node(0x1037b0);
  DAT_0015f828 = 0;
  return;
}

/* 001037e8 | Traverse texture nodes using a predicate. */
int find_texture_node(code *param_1)

{
  int iVar1;
  int iVar2;
  long lVar3;

  iVar2 = DAT_0015f824;
  do {
    iVar1 = iVar2;
    lVar3 = (*param_1)(iVar1);
    if (lVar3 != 0) {
      return iVar1;
    }
    iVar2 = *(int *)(iVar1 + 0x3c);
  } while (*(int *)(iVar1 + 0x3c) != -1);
  return iVar1;
}

/* 00103848 | Return the tail texture node. */
int last_texture_node(void)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(DAT_0015f824 + 0x3c);
  iVar2 = DAT_0015f824;
  while (iVar1 = iVar3, iVar1 != -1) {
    iVar2 = iVar1;
    iVar3 = *(int *)(iVar1 + 0x3c);
  }
  return iVar2;
}

/* 00103898 | Upload texture data through GS packets. */
void upload_texture_to_gs(undefined4 *param_1)

{
  int iVar1;

  emit_gs_texture_upload_packet
            (0x1e4a80,param_1[8] + DAT_0015f810,param_1[9],0,0,*param_1,param_1[3],param_1[1]);
  iVar1 = param_1[7];
  if (iVar1 != 0) {
    if (param_1[6] == 0) {
      emit_gs_texture_upload_packet
                (0x1e4a80,param_1[0xc] + DAT_0015f810,param_1[0xd],0,0,param_1[5],iVar1,0x10);
    }
    else {
      emit_gs_texture_upload_packet
                (0x1e4a80,param_1[0xc] + DAT_0015f810,param_1[0xd],0,0,param_1[5],iVar1,0x100);
    }
  }
  return;
}

/* 00103980 | Map texture format enum to GS PSM. */
undefined4 map_texture_format(undefined8 param_1)

{
  switch(param_1) {
  case 0:
    return 0;
  case 1:
    return 1;
  case 2:
    return 2;
  case 3:
    return 0x13;
  default:
    return 0xffffffff;
  case 5:
    return 0x14;
  }
}

/* 001039d8 | Map format enum to texture data offset. */
undefined4 texture_format_data_offset(undefined8 param_1)

{
  switch(param_1) {
  case 0:
  case 1:
  case 2:
    return 0;
  case 3:
    return 0x400;
  default:
    return 0xffffffff;
  case 5:
    return 0x40;
  }
}

/* 00103ab8 | Fill a GS texture descriptor. */
void bind_texture_to_gs(int param_1,undefined8 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;

  puVar3 = (undefined4 *)param_2;
  puVar3[1] = *(undefined4 *)(param_1 + 4);
  puVar3[2] = *(undefined4 *)(param_1 + 8);
  uVar1 = map_texture_format(*(undefined4 *)(param_1 + 0xc));
  *puVar3 = uVar1;
  iVar2 = texture_format_data_offset(*(undefined4 *)(param_1 + 0xc));
  puVar3[4] = 0x60;
  puVar3[3] = param_1 + iVar2 + 0x10;
  if ((*(int *)(param_1 + 0xc) == 3) || (*(int *)(param_1 + 0xc) == 5)) {
    puVar3[5] = 0;
    puVar3[7] = param_1 + 0x10;
    puVar3[6] = 0;
  }
  else {
    puVar3[5] = 0;
    puVar3[6] = 0;
    puVar3[7] = 0;
  }
  texture_object_init(param_2);
  puVar3[0x10] = 0;
  puVar3[0x11] = 0x80;
  return;
}

/* 00103c38 | Reset a GS packet queue pair. */
void reset_gs_packet_queue(undefined8 *param_1)

{
  param_1[1] = 0;
  *param_1 = 0x70000000;
  return;
}

/* 00103c48 | Compute packet queue usage offset. */
int packet_queue_used(int param_1)

{
  return (*(int *)(param_1 + 0xc) + (*(uint *)(param_1 + 8) >> 1)) - *(int *)(param_1 + 0x14);
}

/* 00103c68 | Print GS packet stats. */
void dump_gs_packet_stats(undefined4 *param_1)

{
  format_global_string_varargs(0x10a478,*param_1);
  format_global_string_varargs(0x10a490,param_1[1]);
  format_global_string_varargs(0x10a4a8,param_1[2]);
  format_global_string_varargs(0x10a4b8,param_1[3]);
  format_global_string_varargs(0x10a4c8,param_1[4]);
  format_global_string_varargs(0x10a4e0,param_1[5]);
  return;
}

/* 00103ce8 | Submit current GS packet with cache flush. */
void swap_gs_packets_cached(int *param_1)

{
  int iVar1;

  wait_gif_dma_idle();
  FlushCache(0);
  start_gif_dma_transfer(param_1[3]);
  if (param_1[3] == *param_1) {
    reset_gs_packet_queue(param_1[1]);
    iVar1 = param_1[1];
  }
  else {
    reset_gs_packet_queue();
    iVar1 = *param_1;
  }
  param_1[4] = iVar1;
  param_1[5] = iVar1 + 0x10;
  param_1[3] = iVar1;
  return;
}

/* 00103d58 | Submit current GS packet without cache flush. */
void swap_gs_packets_uncached(int *param_1)

{
  int iVar1;

  wait_gif_dma_idle();
  iFlushCache(0);
  start_gif_dma_transfer(param_1[3]);
  if (param_1[3] == *param_1) {
    reset_gs_packet_queue(param_1[1]);
    iVar1 = param_1[1];
  }
  else {
    reset_gs_packet_queue();
    iVar1 = *param_1;
  }
  param_1[4] = iVar1;
  param_1[5] = iVar1 + 0x10;
  param_1[3] = iVar1;
  return;
}

/* 00103dc8 | Advance packet queue and submit GIF DMA. */
void submit_gs_packet(undefined8 param_1)

{
  ulong uVar1;

  uVar1 = packet_queue_used();
  if (uVar1 < 0x90) {
    swap_gs_packets_cached(param_1);
    return;
  }
  return;
}

/* 00103e08 | Allocate room for a GS packet. */
undefined4 allocate_gs_packet(int *param_1,ulong param_2,long param_3)

{
  int iVar1;
  undefined4 uVar2;

  if (((param_2 & 0xf) == 0) && (0xfff < param_3)) {
    param_1[2] = (int)param_3;
    *param_1 = (int)param_2;
    param_1[1] = (int)param_2 + ((int)param_3 >> 4) * 8;
    reset_gs_packet_queue(param_2);
    iVar1 = *param_1;
    uVar2 = 1;
    param_1[4] = iVar1;
    param_1[5] = iVar1 + 0x10;
    param_1[3] = iVar1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

/* 00104190 | Emit textured quad through GS packet builder. */
void emit_gs_textured_quad_a
               (undefined8 param_1,int param_2,int param_3,long param_4,int param_5,int param_6,
               long param_7,int param_8,int param_9,int param_10,uint param_11)

{
  undefined8 *puVar1;
  ulong uVar2;
  int iVar3;

  iVar3 = (int)param_1;
  uVar2 = **(ulong **)(iVar3 + 0x10);
  puVar1 = *(undefined8 **)(iVar3 + 0x14);
  **(ulong **)(iVar3 + 0x10) = uVar2 & 0xffffffffffff0000 | (uVar2 & 0xffff) + 4;
  *puVar1 = 0x5400000000008001;
  puVar1[1] = 0xfffffffffff5dd10;
  puVar1[2] = 0x43;
  puVar1[3] = (ulong)param_11 | 0x3f80000000000000;
  puVar1[4] = (long)((param_3 + 0x400) * 0x100000) | param_4 << 0x20 |
              (long)(param_2 * 0x10 + 0x4000);
  puVar1[5] = (long)((param_6 + 0x400) * 0x100000) | param_7 << 0x20 |
              (long)(param_5 * 0x10 + 0x4000);
  puVar1[6] = (long)((param_9 + 0x400) * 0x100000) | (long)param_10 << 0x20 |
              (long)(param_8 * 0x10 + 0x4000);
  *(undefined8 **)(iVar3 + 0x14) = puVar1 + 8;
  submit_gs_packet(param_1);
  return;
}

/* 00104280 | Emit solid/colored quad through GS packet builder. */
void emit_gs_textured_quad_b
               (undefined8 param_1,int param_2,int param_3,int param_4,int param_5,long param_6,
               ulong param_7)

{
  undefined8 *puVar1;
  ulong uVar2;
  int iVar3;

  iVar3 = (int)param_1;
  uVar2 = **(ulong **)(iVar3 + 0x10);
  puVar1 = *(undefined8 **)(iVar3 + 0x14);
  **(ulong **)(iVar3 + 0x10) = uVar2 & 0xffffffffffff0000 | (uVar2 & 0xffff) + 3;
  puVar1[1] = 0xffffffffffff5d10;
  *puVar1 = 0x4400000000008001;
  puVar1[2] = 0x46;
  puVar1[3] = param_7 & 0xffffffff | 0x3f80000000000000;
  puVar1[4] = (long)(param_2 * 0x10 + 0x4000) | (long)(param_3 * 0x10 + 0x4000) << 0x10 |
              param_6 << 0x20;
  puVar1[5] = (long)(param_4 * 0x10 + 0x4000) | (long)(param_5 * 0x10 + 0x4000) << 0x10 |
              param_6 << 0x20;
  *(undefined8 **)(iVar3 + 0x14) = puVar1 + 6;
  submit_gs_packet(param_1);
  return;
}

/* 00104470 | Emit texture upload packet. */
void emit_gs_texture_upload_packet
               (undefined8 param_1,int param_2,int param_3,ulong param_4,int param_5,uint param_6,
               uint param_7,ulong param_8,int param_9)

{
  undefined8 *puVar1;
  long *plVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  int iVar10;

  iVar5 = param_3 + 0x3f;
  if (-1 < param_3) {
    iVar5 = param_3;
  }
  iVar6 = param_2 + 0xff;
  if (-1 < param_2) {
    iVar6 = param_2;
  }
  iVar10 = (int)param_1;
  uVar7 = **(ulong **)(iVar10 + 0x10);
  puVar1 = *(undefined8 **)(iVar10 + 0x14);
  **(ulong **)(iVar10 + 0x10) = uVar7 & 0xffffffff8fff0000 | (uVar7 & 0xffff) + 5 | 0x10000000;
  *puVar1 = 0x1000000000008004;
  puVar1[1] = 0xfffffffffffffffe;
  puVar1[2] = ((long)(iVar6 >> 8) & 0x3fffU |
              (long)(int)((param_6 & 0x3f) << 0x18 | (iVar5 >> 6 & 0x3fU) << 0x10)) << 0x20;
  puVar1[3] = 0x50;
  puVar1[4] = ((long)(param_5 << 0x10) | param_4) << 0x20;
  puVar1[5] = 0x51;
  puVar1[6] = param_8 | (long)param_9 << 0x20;
  puVar1[7] = 0x52;
  puVar1[9] = 0x53;
  *(undefined8 **)(iVar10 + 0x10) = puVar1 + 10;
  *(undefined8 **)(iVar10 + 0x14) = puVar1 + 0xc;
  puVar1[8] = 0;
  submit_gs_packet(param_1);
  uVar3 = (int)param_8 * param_9;
  if (param_6 == 2) {
    uVar4 = uVar3 & 7;
    iVar5 = (int)uVar3 >> 3;
  }
  else if ((int)param_6 < 3) {
    uVar4 = uVar3 & 3;
    if (param_6 != 0) {
      lVar9 = 0;
      goto joined_r0x00104600;
    }
    iVar5 = (int)uVar3 >> 2;
  }
  else if (param_6 == 0x13) {
    uVar4 = uVar3 & 0xf;
    iVar5 = (int)uVar3 >> 4;
  }
  else {
    uVar4 = uVar3 & 0x1f;
    if (param_6 != 0x14) {
      lVar9 = 0;
      goto joined_r0x00104600;
    }
    iVar5 = (int)uVar3 >> 5;
  }
  lVar9 = (long)(int)(iVar5 + (uint)(uVar4 != 0));
joined_r0x00104600:
  for (; lVar9 != 0; lVar9 = (long)((int)lVar9 - iVar5)) {
    lVar8 = 0x7ff0;
    if (lVar9 < 0x7ff1) {
      lVar8 = lVar9;
    }
    iVar5 = (int)lVar8;
    plVar2 = *(long **)(iVar10 + 0x14);
    **(undefined8 **)(iVar10 + 0x10) = 0x10000001;
    plVar2[2] = (ulong)(param_7 & 0x7fffffff) << 0x20 | (long)(iVar5 + 0x30000000);
    *plVar2 = lVar8 + 0x800000000000000;
    plVar2[1] = 0;
    plVar2[3] = 0;
    plVar2[4] = 0x70000000;
    plVar2[5] = 0;
    *(long **)(iVar10 + 0x14) = plVar2 + 6;
    *(long **)(iVar10 + 0x10) = plVar2 + 4;
    submit_gs_packet(param_1);
    param_7 = param_7 + iVar5 * 0x10;
  }
  puVar1 = *(undefined8 **)(iVar10 + 0x14);
  uVar7 = **(ulong **)(iVar10 + 0x10);
  *(undefined8 **)(iVar10 + 0x14) = puVar1 + 4;
  **(ulong **)(iVar10 + 0x10) = uVar7 & 0xffffffffffff0000 | (uVar7 & 0xffff) + 2;
  *puVar1 = 0x1000000000008001;
  puVar1[1] = 0xe;
  puVar1[3] = 0x3f;
  puVar1[2] = 0;
  submit_gs_packet(param_1);
  return;
}

/* 00104718 | Emit another textured quad primitive. */
void emit_gs_textured_quad_c
               (undefined8 param_1,int param_2,int param_3,long param_4,int param_5,int param_6,
               int param_7,int param_8,int param_9,int param_10,int param_11,int param_12,
               int param_13,int param_14,int param_15,int param_16,uint param_17)

{
  undefined8 *puVar1;
  ulong uVar2;
  int iVar3;

  iVar3 = (int)param_1;
  uVar2 = **(ulong **)(iVar3 + 0x10);
  puVar1 = *(undefined8 **)(iVar3 + 0x14);
  **(ulong **)(iVar3 + 0x10) = uVar2 & 0xffffffffffff0000 | (uVar2 & 0xffff) + 5;
  puVar1[1] = 0xffffffff53535310;
  puVar1[7] = (long)((param_8 + 0x400) * 0x100000) | (long)param_9 << 0x20 |
              (long)(param_7 * 0x10 + 0x4000);
  puVar1[9] = (long)((param_12 + 0x400) * 0x10) |
              (long)((param_13 + 0x400) * 0x100000) | (long)param_14 << 0x20;
  *(undefined8 **)(iVar3 + 0x14) = puVar1 + 10;
  *puVar1 = 0x8400000000008001;
  puVar1[2] = 0x153;
  puVar1[3] = (ulong)param_17 | 0x3f80000000000000;
  puVar1[4] = (ulong)((long)(param_6 << 4) << 0x20) >> 0x10 | (ulong)(uint)(param_5 << 4);
  puVar1[5] = (long)((param_3 + 0x400) * 0x100000) | param_4 << 0x20 |
              (long)(param_2 * 0x10 + 0x4000);
  puVar1[6] = (ulong)((long)(param_11 << 4) << 0x20) >> 0x10 | (ulong)(uint)(param_10 << 4);
  puVar1[8] = (ulong)((long)(param_16 << 4) << 0x20) >> 0x10 | (ulong)(uint)(param_15 << 4);
  submit_gs_packet(param_1);
  return;
}

/* 00104a98 | Emit scaled/rotated textured primitive. */
void emit_gs_textured_quad_d
               (undefined8 param_1,uint param_2,uint param_3,ulong param_4,ulong param_5,
               long param_6,uint param_7,long param_8,undefined8 param_9,int param_10,uint param_11)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  undefined8 *puVar6;
  int iVar7;

  iVar7 = (int)param_1;
  uVar2 = **(ulong **)(iVar7 + 0x10);
  uVar4 = 0x400;
  **(ulong **)(iVar7 + 0x10) = uVar2 & 0xffffffffffff0000 | (uVar2 & 0xffff) + 9;
  if ((param_4 & 0x400) == 0) {
    puVar6 = *(undefined8 **)(iVar7 + 0x14);
    iVar1 = 9;
    while( true ) {
      uVar4 = (ulong)((int)uVar4 >> 1);
      lVar5 = 0;
      if (((long)iVar1 < 0) || (lVar5 = (long)iVar1, (param_4 & uVar4) != 0)) break;
      iVar1 = iVar1 + -1;
    }
  }
  else {
    puVar6 = *(undefined8 **)(iVar7 + 0x14);
    lVar5 = 10;
  }
  uVar2 = 0x400;
  if ((param_5 & 0x400) == 0) {
    iVar1 = 9;
    while( true ) {
      uVar2 = (ulong)((int)uVar2 >> 1);
      lVar3 = 0;
      if (((long)iVar1 < 0) || (lVar3 = (long)iVar1, (param_5 & uVar2) != 0)) break;
      iVar1 = iVar1 + -1;
    }
  }
  else {
    lVar3 = 10;
  }
  puVar6[8] = (ulong)param_11;
  puVar6[0xf] = 0x42;
  puVar6[0x11] = 0x49;
  *(undefined8 **)(iVar7 + 0x14) = puVar6 + 0x12;
  *puVar6 = 0x1000000000008008;
  puVar6[1] = 0xfffffffffffffffe;
  puVar6[2] = 4;
  puVar6[3] = 0x1c;
  puVar6[5] = 0x3f;
  puVar6[6] = 0x8080;
  puVar6[7] = 0x3b;
  puVar6[9] = 0x14;
  puVar6[10] = (long)(int)(param_2 >> 8) | (long)param_10 << 0x33 | lVar5 << 0x1a | 0x400000000U |
               (ulong)((long)(int)(param_3 >> 6) << 0x20) >> 0x12 | (ulong)(param_6 << 0x20) >> 0xc
               | lVar3 << 0x1e | (long)(int)(param_7 >> 8) << 0x25 | param_8 << 0x37 |
               0x2000000000000000;
  puVar6[0xb] = 6;
  puVar6[0xc] = (param_4 << 0x20) >> 0x12 | param_5 << 0x22;
  puVar6[0xd] = 8;
  puVar6[0xe] = 0x7f00000044;
  puVar6[4] = 0;
  puVar6[0x10] = 0;
  submit_gs_packet(param_1);
  return;
}

/* 001054e0 | Return current GS frame buffer pointer. */
undefined8 get_gs_frame_buffer(long param_1)

{
  if (param_1 == 0) {
    return DAT_001e4c50;
  }
  return DAT_001e4b30;
}

/* 00105500 | Program GS display frame registers. */
void set_gs_display_frame(int param_1,int param_2,long param_3,int param_4)

{
  int iVar1;

  iVar1 = (int)param_3;
  DI();
  REG_GS_PMODE = 0xff60;
  REG_GS_DISPFB1 = (long)((iVar1 >> 6) << 9);
  if (param_3 == 0) {
    trap(7);
  }
  REG_GS_DISPLAY1 =
       (long)(param_2 << 0xc) |
       (long)(param_1 * (0xa00 / iVar1)) | (long)(param_4 + -1) << 0x2c |
       (long)(((iVar1 + 0x9ff) / iVar1 + -1) * 0x800000) | 0x9ff00000000U;
  REG_GS_BGCOLOR = 0;
  EI();
  return;
}

/* 00105608 | Initialize GS display and packet templates. */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void init_gs_display(long param_1,long param_2,ulong param_3,ulong param_4,long param_5,
                    ulong param_6,long param_7)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  long lVar4;
  int iVar5;
  undefined8 uVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  int iVar11;

  memset_vector(0x1e4bc0,0,0x110);
  memset_vector(0x1e4aa0,0,0x110);
  iVar11 = (int)param_1;
  iVar5 = iVar11 + 0x3f;
  if (-1 < param_1) {
    iVar5 = iVar11;
  }
  DAT_001e4ca8 = 5;
  DAT_001e4ca0 = (long)((int)param_2 * 0x10 + 0x4000) << 0x10;
  DAT_001e4c90 = (ulong)(iVar11 * 0x10 + 0x4000);
  DAT_001e4cb0 = DAT_001e4c90 | DAT_001e4ca0;
  DAT_001e4cc0 = 0x70000;
  DAT_001e4c48 = 0x47;
  DAT_001e4c88 = 0xd;
  DAT_001e4bc0 = 0x70000010;
  DAT_001e4be0 = param_3 | (long)(iVar5 >> 6) << 0x10 | param_5 << 0x18;
  DAT_001e4c50 = param_1 << 0x10 | param_2 << 0x30;
  DAT_001e4be8 = 0x4c;
  DAT_001e4c00 = param_6 | param_7 << 0x18;
  DAT_001e4bd0 = 0x100000000000800f;
  DAT_001e4bd8 = 0xe;
  DAT_001e4bf0 = 0x400000004000;
  DAT_001e4bf8 = 0x18;
  DAT_001e4c08 = 0x4e;
  DAT_001e4c18 = 0x1a;
  DAT_001e4c28 = 0x45;
  DAT_001e4c38 = 0x46;
  DAT_001e4c40 = 0x30000;
  DAT_001e4c58 = 0x40;
  DAT_001e4c60 = 4;
  DAT_001e4c70 = 0x3f80000000000000;
  DAT_001e4c78 = 1;
  DAT_001e4c98 = 0xd;
  DAT_001e4cb8 = 5;
  DAT_001e4cc8 = 0x47;
  DAT_001e4c10 = 1;
  DAT_001e4c20 = 0;
  DAT_001e4c30 = 1;
  DAT_001e4c68 = 0;
  DAT_001e4c80 = 0;
  puVar1 = &DAT_001e4aa0;
  puVar2 = &DAT_001e4bc0;
  do {
    puVar10 = puVar2;
    puVar9 = puVar1;
    uVar3 = puVar10[1];
    uVar6 = puVar10[2];
    uVar8 = puVar10[3];
    *puVar9 = *puVar10;
    puVar9[1] = uVar3;
    puVar9[2] = uVar6;
    puVar9[3] = uVar8;
    puVar1 = puVar9 + 4;
    puVar2 = puVar10 + 4;
  } while (puVar10 + 4 != &DAT_001e4cc0);
  lVar4 = (long)(iVar11 + 0x3f);
  if (-1 < param_1) {
    lVar4 = param_1;
  }
  lVar4 = (long)((int)lVar4 >> 6);
  uVar7 = lVar4 << 9;
  uVar3 = puVar10[5];
  puVar9[4] = DAT_001e4cc0;
  puVar9[5] = uVar3;
  DAT_001e4ac8 = 0x4c;
  DAT_001e4bb0 = param_3 | uVar7 | param_5 << 0xf;
  DAT_001e4bb8 = param_4 | uVar7 | param_5 << 0xf;
  DAT_001e4ac0 = param_4 | lVar4 << 0x10 | param_5 << 0x18;
  return;
}

/* 00105a50 | Wrapper for textured quad emitter. */
void emit_gs_textured_quad_e
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  emit_gs_textured_quad_a(0x1e4a80,param_1,param_2,param_8,param_3,param_4,param_8,param_5);
  return;
}

/* 00105fe0 | Write pad mode byte. */
undefined4 pad_set_mode_byte(undefined8 param_1,undefined8 param_2,undefined param_3)

{
  int iVar1;

  iVar1 = latest_pad_sample();
  *(undefined *)(iVar1 + 5) = param_3;
  return 1;
}

/* 00106070 | Send PADMAN command 0x8000010b. */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 pad_rpc_command_8000010b(void)

{
  undefined4 uVar1;
  long lVar2;

  DAT_001e1d10 = 0x8000010b;
  lVar2 = call_sif_rpc(0x1e1cc0,1,0,0x1e1d10,0x80,0x1e1d10,0x80,0);
  uVar1 = _DAT_001e1d1c;
  if (lVar2 < 0) {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

/* 001060d8 | Send PADMAN command 0x8000010c. */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 pad_rpc_command_8000010c(undefined4 param_1)

{
  undefined4 uVar1;
  long lVar2;

  DAT_001e1d10 = 0x8000010c;
  DAT_001e1d14 = param_1;
  lVar2 = call_sif_rpc(0x1e1cc0,1,0,0x1e1d10,0x80,0x1e1d10,0x80,0);
  uVar1 = _DAT_001e1d1c;
  if (lVar2 < 0) {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

/* 00106148 | Trivial constant-one helper. */
undefined4 pad_rpc_stub_return_one(void)

{
  return 1;
}

/* 00106150 | Send PADMAN command 0x80000104. */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int pad_rpc_command_80000104
              (undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  long lVar2;

  DAT_001e1d10 = 0x80000104;
  DAT_001e1d14 = (undefined4)param_1;
  DAT_001e1d18 = (undefined4)param_2;
  _DAT_001e1d1c = param_3;
  DAT_001e1d20 = param_4;
  lVar2 = call_sif_rpc(0x1e1cc0,1,0,0x1e1d10,0x80,0x1e1d10,0x80,0);
  if (lVar2 < 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = DAT_001e1d24;
    if (DAT_001e1d24 == 1) {
      pad_set_mode_byte(param_1,param_2,2);
      iVar1 = DAT_001e1d24;
    }
  }
  return iVar1;
}

/* 001062c0 | Check PADMAN query result equals 0x3ffff. */
bool pad_rpc_is_ready(void)

{
  long lVar1;

  lVar1 = pad_rpc_command_80000108();
  return lVar1 == 0x3ffff;
}

/* 001062f0 | Send command 0x80000109 with 0xfff. */
void pad_rpc_set_actuator_fff(undefined8 param_1,undefined8 param_2)

{
  pad_rpc_command_80000109(param_1,param_2,0xfff);
  return;
}

/* 00106310 | Send command 0x80000109 with 0. */
void pad_rpc_set_actuator_zero(undefined8 param_1,undefined8 param_2)

{
  pad_rpc_command_80000109(param_1,param_2,0);
  return;
}

/* 00106330 | Send PADMAN command 0x80000108. */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 pad_rpc_command_80000108(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  long lVar2;

  DAT_001e1d10 = 0x80000108;
  DAT_001e1d14 = param_1;
  DAT_001e1d18 = param_2;
  lVar2 = call_sif_rpc(0x1e1cc0,1,0,0x1e1d10,0x80,0x1e1d10,0x80,0);
  uVar1 = _DAT_001e1d1c;
  if (lVar2 < 0) {
    uVar1 = 0;
  }
  return uVar1;
}

/* 001063a0 | Send PADMAN command 0x80000109. */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int pad_rpc_command_80000109(undefined8 param_1,undefined8 param_2,undefined4 param_3)

{
  int iVar1;
  long lVar2;

  DAT_001e1d10 = 0x80000109;
  DAT_001e1d14 = (undefined4)param_1;
  DAT_001e1d18 = (undefined4)param_2;
  _DAT_001e1d1c = param_3;
  lVar2 = call_sif_rpc(0x1e1cc0,1,0,0x1e1d10,0x80,0x1e1d10,0x80,0);
  if (lVar2 < 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = DAT_001e1d20;
    if (DAT_001e1d20 == 1) {
      pad_set_mode_byte(param_1,param_2,2);
      iVar1 = DAT_001e1d20;
    }
  }
  return iVar1;
}

/* 00106458 | Send PADMAN command 0x80000102. */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined pad_rpc_command_80000102
                    (undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined uVar1;
  long lVar2;

  DAT_001e1d10 = 0x80000102;
  DAT_001e1d14 = (undefined4)param_1;
  DAT_001e1d18 = (undefined4)param_2;
  _DAT_001e1d1c = param_3;
  DAT_001e1d20 = param_4;
  lVar2 = call_sif_rpc(0x1e1cc0,1,0,0x1e1d10,0x80,0x1e1d10,0x80,0);
  if (lVar2 < 0) {
    uVar1 = 0;
  }
  else if (DAT_001e1d24 == 1) {
    pad_set_mode_byte(param_1,param_2,2);
    uVar1 = (undefined)DAT_001e1d24;
  }
  else {
    uVar1 = (undefined)DAT_001e1d24;
  }
  return uVar1;
}

/* 00106510 | Send PADMAN command 0x80000107 plus 6-byte payload. */
int pad_rpc_command_80000107(undefined8 param_1,undefined8 param_2,int param_3)

{
  undefined *puVar1;
  long lVar2;
  undefined1 *puVar3;
  int iVar4;

  DAT_001e1d10 = 0x80000107;
  DAT_001e1d14 = (undefined4)param_1;
  DAT_001e1d18 = (undefined4)param_2;
  iVar4 = 0;
  do {
    puVar1 = (undefined *)(param_3 + iVar4);
    puVar3 = &DAT_001e1d1c + iVar4;
    iVar4 = iVar4 + 1;
    *puVar3 = *puVar1;
  } while (iVar4 < 6);
  lVar2 = call_sif_rpc(0x1e1cc0,1,0,0x1e1d10,0x80,0x1e1d10,0x80,0);
  if (lVar2 < 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = DAT_001e1d24;
    if (DAT_001e1d24 == 1) {
      pad_set_mode_byte(param_1,param_2,2);
      iVar4 = DAT_001e1d24;
    }
  }
  return iVar4;
}

/* 001065f0 | Send PADMAN command 0x80000106 plus 6-byte payload. */
undefined4 pad_rpc_command_80000106(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined *puVar1;
  undefined4 uVar2;
  long lVar3;
  undefined1 *puVar4;
  int iVar5;

  DAT_001e1d10 = 0x80000106;
  iVar5 = 0;
  DAT_001e1d14 = param_1;
  DAT_001e1d18 = param_2;
  do {
    puVar1 = (undefined *)(param_3 + iVar5);
    puVar4 = &DAT_001e1d1c + iVar5;
    iVar5 = iVar5 + 1;
    *puVar4 = *puVar1;
  } while (iVar5 < 6);
  lVar3 = call_sif_rpc(0x1e1cc0,1,0,0x1e1d10,0x80,0x1e1d10,0x80,0);
  uVar2 = DAT_001e1d24;
  if (lVar3 < 0) {
    uVar2 = 0;
  }
  return uVar2;
}

/* 00106698 | Run queued callbacks from a global list. */
void run_callback_list(void)

{
  int iVar1;
  code **ppcVar2;

  iVar1 = *(int *)PTR_DAT_0015f830;
  ppcVar2 = (code **)PTR_DAT_0015f830;
  while (iVar1 != 0) {
    PTR_DAT_0015f830 = (undefined *)(ppcVar2 + 1);
    (**ppcVar2)();
    ppcVar2 = (code **)PTR_DAT_0015f830;
    iVar1 = *(int *)PTR_DAT_0015f830;
  }
  PTR_DAT_0015f830 = (undefined *)ppcVar2;
  return;
}

/* 001066f0 | Run one callback table entry. */
void run_callback_slot(void)

{
  int iVar1;
  code *pcVar2;
  code **ppcVar3;
  int iVar4;

  iVar4 = DAT_0015fa18;
  if ((DAT_0015fa18 == -1) && (iVar4 = 0, DAT_0015fa1c != 0)) {
    iVar1 = 1;
    do {
      iVar4 = iVar1;
      iVar1 = iVar4 + 1;
    } while ((&DAT_0015fa18)[iVar4 + 1] != 0);
  }
  if (iVar4 != 0) {
    ppcVar3 = (code **)(&DAT_0015fa18 + iVar4);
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

/* 0010686c | Vectorized zero/byte fill used for GS and RPC buffers. */
undefined8 *
memset_vector(undefined8 *param_1,undefined param_2,uint param_3,undefined8 param_4,
             undefined8 param_5)

{
  bool bVar1;
  undefined auVar2 [16];
  undefined8 *puVar3;
  undefined auVar4 [16];

  puVar3 = param_1;
  if ((7 < param_3) && (((uint)param_1 & 0xf) == 0)) {
    auVar2[1] = param_2;
    auVar2[0] = param_2;
    auVar2._2_6_ = 0;
    auVar2._8_8_ = param_5;
    auVar2 = _pcpyh(auVar2);
    bVar1 = param_3 < 8;
    if (0x1f < param_3) {
      auVar4 = _pcpyld(auVar2,auVar2);
      do {
        *(int *)puVar3 = auVar4._0_4_;
        *(int *)((int)puVar3 + 4) = auVar4._4_4_;
        *(int *)(puVar3 + 1) = auVar4._8_4_;
        *(int *)((int)puVar3 + 0xc) = auVar4._12_4_;
        param_3 = param_3 - 0x20;
        *(int *)(puVar3 + 2) = auVar4._0_4_;
        *(int *)((int)puVar3 + 0x14) = auVar4._4_4_;
        *(int *)(puVar3 + 3) = auVar4._8_4_;
        *(int *)((int)puVar3 + 0x1c) = auVar4._12_4_;
        puVar3 = puVar3 + 4;
      } while (0x1f < param_3);
      bVar1 = param_3 < 8;
    }
    while (!bVar1) {
      *puVar3 = auVar2._0_8_;
      param_3 = param_3 - 8;
      puVar3 = puVar3 + 1;
      bVar1 = param_3 < 8;
    }
  }
  while (param_3 = param_3 - 1, param_3 != 0xffffffff) {
    *(undefined *)puVar3 = param_2;
    puVar3 = (undefined8 *)((int)puVar3 + 1);
  }
  return param_1;
}

/* 00106b54 | Vectorized NUL-terminated string length. */
int string_length(void)

{
  undefined auVar1 [16];
  undefined8 in_v0;
  undefined auVar2 [16];
  undefined auVar3 [16];
  char *pcVar4;
  undefined in_a0_qw [16];
  undefined (*pauVar5) [16];
  ulong in_a2_udw;
  undefined (*pauVar6) [16];
  undefined auVar7 [16];
  undefined auVar8 [16];

  pauVar6 = in_a0_qw._0_4_;
  if ((in_a0_qw & (undefined  [16])0x7) == (undefined  [16])0x0) {
    auVar2._8_8_ = in_v0;
    auVar2._0_8_ = 0x101010101010101;
    auVar3._8_8_ = in_a0_qw._8_8_;
    if ((in_a0_qw & (undefined  [16])0xf) == (undefined  [16])0x0) {
      auVar7 = _pcpyld(auVar2,auVar2);
      auVar3._0_8_ = 0x8080808080808080;
      auVar2 = _psubb(*pauVar6,auVar7);
      auVar8 = _pcpyld(auVar3,auVar3);
      auVar2 = _pand(auVar2,~*pauVar6);
      auVar2 = _pand(auVar2,auVar8);
      auVar3 = _pcpyud(auVar2,auVar7);
      pauVar5 = pauVar6;
      if ((auVar3._0_8_ | auVar2._0_8_) == 0) {
        do {
          pauVar5 = pauVar5[1];
          auVar2 = _psubb(*pauVar5,auVar7);
          auVar2 = _pand(auVar2,~*pauVar5);
          auVar3 = _pand(auVar2,auVar8);
          auVar1._8_8_ = 0;
          auVar1._0_8_ = in_a2_udw;
          auVar2 = _pcpyud(auVar3,auVar1 << 0x40);
        } while ((auVar2._0_8_ | auVar3._0_8_) == 0);
        in_a0_qw._8_8_ = auVar3._8_8_;
        in_a0_qw._0_8_ = (long)(int)pauVar5;
      }
    }
    else {
      pauVar5 = pauVar6;
      if ((*(ulong *)*pauVar6 + 0xfefefefefefefeff & ~*(ulong *)*pauVar6 & 0x8080808080808080) == 0)
      {
        do {
          pauVar5 = (undefined (*) [16])(*pauVar5 + 8);
        } while ((*(ulong *)*pauVar5 + 0xfefefefefefefeff & ~*(ulong *)*pauVar5 & 0x8080808080808080
                 ) == 0);
        in_a0_qw._8_8_ = auVar3._8_8_;
        in_a0_qw._0_8_ = (long)(int)pauVar5;
      }
    }
  }
  do {
    pcVar4 = in_a0_qw._0_4_;
    in_a0_qw._0_8_ = (long)(int)(pcVar4 + 1);
    if (*pcVar4 == '\0') break;
    in_a0_qw._0_8_ = (long)(int)(pcVar4 + 2);
  } while (pcVar4[1] != '\0');
  return (in_a0_qw._0_4_ + -1) - (int)pauVar6;
}

/* 00106c90 | Allocate SIF RPC state and bind service. */
undefined4 sif_rpc_init_context(int *param_1,undefined4 param_2,ulong param_3)

{
  int iVar1;
  undefined4 uVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  undefined auStack_70 [4];
  undefined4 local_6c;
  undefined4 local_68;

  lVar3 = sif_dma_alloc_descriptor(0x15f838);
  if (lVar3 == 0) {
    uVar2 = 0xffff29f0;
  }
  else {
    param_1[4] = 0;
    iVar5 = (int)lVar3;
    *param_1 = iVar5;
    iVar1 = *(int *)(iVar5 + 0x18);
    param_1[2] = -1;
    param_1[1] = iVar1;
    *(undefined4 *)(iVar5 + 0x20) = param_2;
    param_1[9] = 0;
    *(int *)(iVar5 + 0x14) = iVar5;
    *(int **)(iVar5 + 0x1c) = param_1;
    if ((param_3 & 1) == 0) {
      local_68 = 0;
      local_6c = 1;
      lVar4 = CreateSema(auStack_70);
      param_1[2] = (int)lVar4;
      if (lVar4 < 0) {
        uVar2 = 0xffff29fe;
      }
      else {
        lVar3 = sif_rpc_call_sync(0xffffffff80000009,lVar3,0x40,0,0,0);
        if (lVar3 == 0) {
          uVar2 = 0xffff29ef;
        }
        else {
          WaitSema(param_1[2]);
          DeleteSema(param_1[2]);
          uVar2 = 0;
        }
      }
    }
    else {
      lVar3 = sif_rpc_call_sync(0xffffffff80000009,lVar3,0x40,0,0,0);
      uVar2 = 0xffff29ef;
      if (lVar3 != 0) {
        uVar2 = 0;
      }
    }
  }
  return uVar2;
}

/* 00106f88 | Clear busy flag in a SIF DMA descriptor. */
void sif_dma_clear_busy(int param_1)

{
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) & 0xfffffffe;
  return;
}

/* 00106fa0 | Complete SIF DMA request and signal semaphore. */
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

/* 00107038 | Search SIF client list by id. */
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

/* 00107090 | Send SIF RPC request (flags 0x80000009). */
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

/* 001071d0 | Send SIF RPC request (flags 0x8000000c). */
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

/* 00107398 | Drain SIF RPC service tick. */
void sif_rpc_tick(void)

{
  sif_dma_remove_handler();
  DAT_0015f864 = 0;
  return;
}

/* 001073c0 | Allocate next free SIF DMA descriptor. */
int sif_dma_alloc_descriptor(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = 0;
  disable_interrupts();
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
      enable_interrupts();
      return iVar2;
    }
  }
  enable_interrupts();
  return 0;
}

/* 00107480 | Rotate SIF DMA descriptor ring. */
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

/* 00107550 | Flush/invalidate cache lines over an address range. */
/* WARNING: Instruction at (ram,0x001075a4) overlaps instruction at (ram,0x001075a0)
    */

void cache_writeback_range(uint param_1,long param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  if (0 < param_2) {
    uVar1 = param_1 & 0xffffffc0;
    uVar3 = (((param_1 + (int)param_2) - 1 & 0xffffffc0) - uVar1 >> 6) + 1;
    uVar2 = uVar3 & 7;
    uVar3 = uVar3 >> 3;
    if (uVar2 != 0) {
      do {
        SYNC(0);
        cacheOp(0x18,uVar1);
        SYNC(0);
        uVar2 = uVar2 - 1;
        uVar1 = uVar1 + 0x40;
      } while (0 < (int)uVar2);
    }
    if (uVar3 != 0) {
      do {
        uVar3 = uVar3 - 1;
        SYNC(0);
        cacheOp(0x18,uVar1);
        SYNC(0);
        cacheOp(0x18,uVar1 + 0x40);
        SYNC(0);
        cacheOp(0x18,uVar1 + 0x80);
        SYNC(0);
        cacheOp(0x18,uVar1 + 0xc0);
        SYNC(0);
        cacheOp(0x18,uVar1 + 0x100);
        SYNC(0);
        cacheOp(0x18,uVar1 + 0x140);
        SYNC(0);
        cacheOp(0x18,uVar1 + 0x180);
        SYNC(0);
        cacheOp(0x18,uVar1 + 0x1c0);
        SYNC(0);
        uVar1 = uVar1 + 0x200;
      } while (0 < (int)uVar3);
    }
  }
  return;
}

/* 00107850 | Release SIF RPC transfer buffers. */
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
  iSignalSema(DAT_0015fa28);
  return;
}

/* 00107930 | Test and acknowledge SIF flag 0x40000. */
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

/* 00107970 | Send/receive SIF RPC file transaction. */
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
      if (param_3 != 8) goto LAB_00107b44;
      pcVar3 = *(code **)(iVar8 + 0x14);
    }
    lVar4 = (*pcVar3)(param_1,0x30);
    if (lVar4 != 0) {
      return 1;
    }
  }
LAB_00107b44:
  if (param_8 == 0) {
    uVar6 = 0x2b;
    if ((param_7 & 2) == 0) {
      if ((param_7 & 4) == 0) goto LAB_00107b98;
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
LAB_00107b98:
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

/* 00107cd0 | Formatting helper for bounded formatter. */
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
      if (bVar1) goto LAB_00107d5c;
      lVar4 = (**(code **)(iVar3 + 0x14))(param_1,0x20);
    } while (lVar4 == 0);
  }
  else {
LAB_00107d5c:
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

/* 00107e38 | Write formatted output through callback with retries. */
undefined4 format_output_with_retry(undefined8 param_1,undefined param_2,int param_3,ulong param_4)

{
  code *pcVar1;
  long lVar2;

  while( true ) {
    pcVar1 = *(code **)((int)param_1 + 0x14);
    if (((param_4 & 1) != 0) || (param_3 = param_3 + -1, param_3 < 1)) break;
    lVar2 = (*pcVar1)(param_1,0x20);
    if (lVar2 != 0) {
      return 1;
    }
  }
  lVar2 = (*pcVar1)(param_1,param_2);
  if (lVar2 != 0) {
    return 1;
  }
  while ((param_3 = param_3 + -1, (param_4 & 1) != 0 && (0 < param_3))) {
    lVar2 = (**(code **)((int)param_1 + 0x14))(param_1,0x20);
    if (lVar2 != 0) {
      return 1;
    }
  }
  return 0;
}

/* 00107ef8 | Parse format string and emit through callbacks. */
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
LAB_001080b8:
        uVar8 = (uint)bVar1;
        param_2 = param_2 + 1;
      }
      else if (uVar8 == 0x6c) {
        bVar1 = *param_2;
        uVar6 = 1;
        goto LAB_001080b8;
      }
      if (uVar8 < 0x79) {
                    /* WARNING: Could not recover jumptable at 0x001080d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar6 = (*(code *)(&PTR_LAB_0010a600)[uVar8])();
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

/* 00108350 | Check whether output buffer has room. */
bool buffer_bounds_check(int param_1,int param_2)

{
  return *(uint *)(param_1 + 8) < (uint)(*(int *)(param_1 + 4) + param_2);
}

/* 00108368 | Append one character to bounded buffer. */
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

/* 001083b8 | Bounded printf formatter. */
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

/* 00108440 | Variadic formatting into global buffer. */
void format_global_string_varargs
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;

  local_38 = param_2;
  local_30 = param_3;
  local_28 = param_4;
  local_20 = param_5;
  local_18 = param_6;
  local_10 = param_7;
  local_8 = param_8;
  log_formatted_line(param_1,&local_38);
  return;
}

/* 00108538 | Flush cache range with interrupt masking. */
void flush_cache_range(ulong param_1,ulong param_2)

{
  uint uVar1;

  uVar1 = Status & 0x10000;
  if (uVar1 != 0) {
    disable_interrupts();
  }
  cache_flush_address_range(param_1 & 0xffffffffffffffc0,param_2 & 0xffffffffffffffc0);
  if (uVar1 != 0) {
    enable_interrupts();
    return;
  }
  return;
}

/* 001085b8 | Copy a bounded string or byte buffer. */
undefined8
copy_bounded_string(undefined8 param_1,undefined (*param_2) [16],uint param_3,undefined8 param_4,
                   undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  char cVar1;
  undefined auVar2 [16];
  undefined auVar3 [16];
  undefined auVar4 [16];
  undefined auVar5 [16];
  uint uVar6;
  undefined auVar7 [16];
  undefined auVar8 [16];
  undefined8 uVar9;
  undefined8 *puVar10;
  undefined8 in_a0_udw;
  uint uVar11;
  undefined8 in_a3_udw;
  uint uVar12;
  undefined auVar13 [16];
  undefined auVar14 [16];

  puVar10 = (undefined8 *)param_1;
  uVar11 = (uint)param_2 | (uint)puVar10;
  if ((uVar11 & 7) != 0) goto LAB_00108720;
  uVar12 = 8;
  if ((uVar11 & 0xf) == 0) {
    uVar12 = 0x10;
  }
  if ((uVar11 & 0xf) == 0) {
    if (param_3 < uVar12) goto LAB_00108720;
    auVar8._8_8_ = in_a3_udw;
    auVar8._0_8_ = 0x101010101010101;
    auVar3._8_8_ = in_a3_udw;
    auVar3._0_8_ = 0x101010101010101;
    auVar13 = _pcpyld(auVar8,auVar3);
    auVar7 = _psubb(~*param_2,auVar13);
    auVar4._8_8_ = in_a3_udw;
    auVar4._0_8_ = 0x8080808080808080;
    auVar5._8_8_ = in_a3_udw;
    auVar5._0_8_ = 0x8080808080808080;
    auVar14 = _pcpyld(auVar4,auVar5);
    auVar7 = _pand(auVar7,~*param_2);
    auVar8 = _pand(auVar7,auVar14);
    auVar7._8_8_ = in_a0_udw;
    auVar7._0_8_ = param_1;
    auVar7 = _pcpyud(auVar8,auVar7);
    if ((auVar8._0_8_ | auVar7._0_8_) != 0) goto LAB_00108720;
    auVar7 = *param_2;
    param_3 = param_3 - 0x10;
    param_2 = param_2[1];
    *(int *)puVar10 = auVar7._0_4_;
    *(int *)((int)puVar10 + 4) = auVar7._4_4_;
    *(int *)(puVar10 + 1) = auVar7._8_4_;
    *(int *)((int)puVar10 + 0xc) = auVar7._12_4_;
    puVar10 = puVar10 + 2;
    if (param_3 < 0x10) goto LAB_00108720;
    auVar7 = _psubb(*param_2,auVar13);
    auVar7 = _pand(auVar7,~*param_2);
    auVar7 = _pand(auVar7,auVar14);
    auVar2._8_8_ = in_a0_udw;
    auVar2._0_8_ = param_1;
    auVar8 = _pcpyud(auVar7,auVar2);
    if ((auVar7._0_8_ | auVar8._0_8_) != 0) goto LAB_00108720;
    uVar9 = *(undefined8 *)*param_2;
  }
  else {
    if (param_3 < uVar12) goto LAB_00108720;
    auVar13._8_8_ = param_6;
    auVar13._0_8_ = 0x101010101010101;
    auVar14._8_8_ = param_7;
    auVar14._0_8_ = 0x8080808080808080;
    if ((*(ulong *)*param_2 + 0xfefefefefefefeff & ~*(ulong *)*param_2 & 0x8080808080808080) != 0)
    goto LAB_00108720;
    uVar9 = *(undefined8 *)*param_2;
  }
  while( true ) {
    param_3 = param_3 - 8;
    param_2 = (undefined (*) [16])(*param_2 + 8);
    *puVar10 = uVar9;
    puVar10 = puVar10 + 1;
    if ((param_3 < 8) ||
       ((*(ulong *)*param_2 - auVar13._0_8_ & ~*(ulong *)*param_2 & auVar14._0_8_) != 0)) break;
    uVar9 = *(undefined8 *)*param_2;
  }
LAB_00108720:
  do {
    uVar11 = param_3;
    if (uVar11 == 0) {
      return param_1;
    }
    cVar1 = (*param_2)[0];
    param_2 = (undefined (*) [16])(*param_2 + 1);
    *(char *)puVar10 = cVar1;
    puVar10 = (undefined8 *)((int)puVar10 + 1);
    param_3 = uVar11 - 1;
  } while (cVar1 != '\0');
  uVar12 = uVar11 - 2;
  uVar11 = uVar11 - 1;
  while (uVar6 = uVar12, uVar11 != 0) {
    *(char *)puVar10 = '\0';
    puVar10 = (undefined8 *)((int)puVar10 + 1);
    uVar12 = uVar6 - 1;
    uVar11 = uVar6;
  }
  return param_1;
}

/* 00108770 | Generic SIF RPC call helper. */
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
        cache_writeback_range(param_5,param_7);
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
    local_9c[iVar3 * 4] = DAT_0015f870;
    cache_writeback_range(param_3,param_4);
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

/* 001088a0 | Synchronous SIF RPC wrapper. */
void sif_rpc_call_sync(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                      undefined8 param_5,undefined8 param_6)

{
  sif_rpc_call(param_1,0,param_2,param_3,param_4,param_5,param_6);
  return;
}

/* 001088e0 | Asynchronous SIF RPC wrapper. */
void sif_rpc_call_async(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                       undefined8 param_5,undefined8 param_6)

{
  sif_rpc_call(param_1,1,param_2,param_3,param_4,param_5,param_6);
  return;
}

/* 00108950 | Initialize SIF DMA state and interrupt handler. */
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

  if (DAT_0015f888 == 0) {
    disable_interrupts();
    PTR_DAT_0015f868 = (undefined *)((uint)PTR_DAT_0015f868 | 0x20000000);
    PTR_DAT_0015f86c = (undefined *)((uint)PTR_DAT_0015f86c | 0x20000000);
    iVar7 = 0x1f;
    puVar3 = (undefined4 *)PTR_DAT_0015f874;
    do {
      *puVar3 = 0;
      iVar7 = iVar7 + -1;
      puVar3[1] = 0;
      puVar3 = puVar3 + 2;
    } while (-1 < iVar7);
    iVar7 = 0x1f;
    puVar3 = (undefined4 *)(PTR_DAT_0015f884 + 0x7c);
    do {
      *puVar3 = 0;
      puVar2 = PTR_DAT_0015f874;
      iVar7 = iVar7 + -1;
      puVar3 = puVar3 + -1;
    } while (-1 < iVar7);
    *(undefined **)PTR_DAT_0015f874 = &LAB_00108920;
    *(undefined **)(puVar2 + 8) = &LAB_00108930;
    *(undefined ***)(puVar2 + 0xc) = &PTR_DAT_0015f868;
    *(undefined ***)(puVar2 + 4) = &PTR_DAT_0015f868;
    enable_interrupts();
    FlushCache(0);
    uVar1 = REG_DMAC_STAT;
    if ((uVar1 & 0x20) != 0) {
      REG_DMAC_STAT = 0x20;
    }
    uVar1 = REG_DMAC_5_SIF0_CHCR;
    if ((uVar1 & 0x100) == 0) {
      sceSifSetDChain();
    }
    DAT_0015f88c = AddDmacHandler(5,0x109260,0);
    enable_dmac(5);
    DAT_0015f888 = 1;
    lVar4 = sceSifGetReg(0xffffffff80000000);
    DAT_0015f870 = (undefined4)lVar4;
    if (lVar4 == 0) {
      do {
        uVar5 = sceSifGetReg(4);
      } while ((uVar5 & 0x20000) == 0);
      uVar6 = sceSifGetReg(2);
      DAT_0015f870 = (undefined4)uVar6;
      sceSifSetReg(0xffffffff80000000,uVar6);
      sceSifSetReg(0xffffffff80000001,0x15f868);
      local_74 = 0;
      local_70 = PTR_DAT_0015f868;
      sif_rpc_call_sync(0xffffffff80000002,auStack_80,0x14,0,0,0);
    }
    else {
      local_70 = PTR_DAT_0015f868;
      sif_rpc_call_sync(0xffffffff80000000,auStack_80,0x14,0,0,0);
    }
  }
  return;
}

/* 00108b68 | Tear down SIF DMA handler. */
void sif_dma_shutdown(void)

{
  disable_dmac(5);
  RemoveDmacHandler(5,DAT_0015f88c);
  DAT_0015f888 = 0;
  return;
}

/* 00108ba0 | Remove SIF DMA handler. */
void sif_dma_remove_handler(void)

{
  RemoveDmacHandler(5,DAT_0015f88c);
  DAT_0015f888 = 0;
  return;
}

/* 00108bd0 | Store SIF DMA handler function/data. */
void sif_dma_set_handler(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined *puVar1;

  puVar1 = PTR_DAT_0015f87c;
  if (param_1 < 0) {
    puVar1 = PTR_DAT_0015f874;
  }
  *(undefined4 *)((int)(puVar1 + param_1 * 8) + 4) = param_3;
  *(undefined4 *)(puVar1 + param_1 * 8) = param_2;
  return;
}

/* 00108c08 | Read SIF status word by index. */
undefined4 sif_dma_get_status(int param_1)

{
  return *(undefined4 *)(PTR_DAT_0015f884 + param_1 * 4);
}

/* 00108c70 | Flush/invalidate cache lines matching an address range. */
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

/* 00108d18 | Bind SIF RPC client at 0x98e00. */
long sif_init_rpc_bind_98e00(void)

{
  int iVar1;
  long lVar2;
  undefined auStack_60 [4];
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_4c;

  if (DAT_0015f890 == 0) {
    init_sif_rpc(0);
    while (lVar2 = sif_rpc_init_context(0x1e4d00,0xffffffff80000001,0), -1 < lVar2) {
      if (DAT_001e4d24 != 0) {
        if (lVar2 < 0) {
          return lVar2;
        }
        local_4c = 0;
        local_58 = 1;
        local_5c = 1;
        lVar2 = CreateSema(auStack_60);
        DAT_0015fa28 = (undefined4)lVar2;
        if (lVar2 < 0) {
          return -0xd602;
        }
        DAT_0015f890 = 1;
        DAT_0015fa2c = 0;
        goto LAB_00108df4;
      }
      iVar1 = 0xfffff;
      do {
        iVar1 = iVar1 + -1;
      } while (iVar1 != -2);
    }
  }
  else {
LAB_00108df4:
    lVar2 = 0;
  }
  return lVar2;
}

/* 00108ef0 | Format and send a SIF RPC request. */
undefined4
sif_rpc_send_request(undefined8 param_1,long param_2,long param_3,long param_4,undefined8 param_5)

{
  long lVar1;
  undefined4 local_260;
  undefined4 local_25c;
  undefined auStack_258 [252];
  undefined auStack_15c [252];

  if ((DAT_0015f894 == 0) && (lVar1 = bind_rpc_service_6(), lVar1 < 0)) {
    local_260 = 0xffff29ff;
  }
  else {
    memset_vector(&local_260,0,0x200);
    copy_bounded_string(auStack_258,param_1,0xfc);
    if ((param_3 != 0) && (param_2 != 0)) {
      lVar1 = 0xfc;
      if (param_2 < 0xfd) {
        lVar1 = param_2;
      }
      local_260 = (undefined4)lVar1;
      copy_bytes(auStack_15c,param_3,lVar1);
    }
    lVar1 = call_sif_rpc(0x1e55c0,param_5,0,&local_260,0x200,&local_260,8,0);
    if (lVar1 < 0) {
      local_260 = 0xffff29ed;
    }
    else if (param_4 != 0) {
      *(undefined4 *)param_4 = local_25c;
    }
  }
  return local_260;
}

/* 00109008 | Send SIF RPC request with immediate argument. */
bool sif_rpc_send_async_request(long param_1,undefined4 param_2)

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
  memset_vector(local_b0,0,0x70);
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
  cache_writeback_range(local_b0,0x70);
  lVar1 = sceSifSetDma(&local_40,1);
  if (lVar1 != 0) {
    sceSifSetReg(4,0x10000);
    sceSifSetReg(4,0x20000);
    sceSifSetReg(0xffffffff80000002,0);
    sceSifSetReg(0xffffffff80000000,0);
  }
  return lVar1 != 0;
}

/* 00109110 | Format a bounded debug line. */
void format_debug_line(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  vsnprintf_bounded(param_1,0x1000,param_2,param_3);
  return;
}

/* 00109138 | Format into global line buffer and output. */
undefined8 log_formatted_line(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;

  uVar1 = vsnprintf_bounded(0x1e3a40,0x1000,param_1,param_2);
  output_debug_message(1,0x1e3a40,uVar1);
  return uVar1;
}

/* 00109190 | Enable EE DMA channel under interrupt mask. */
undefined8 enable_dmac(undefined8 param_1)

{
  undefined8 uVar1;
  uint uVar2;

  uVar2 = Status & 0x10000;
  if (uVar2 != 0) {
    disable_interrupts();
  }
  uVar1 = _EnableDmac(param_1);
  SYNC(0);
  if (uVar2 != 0) {
    enable_interrupts();
  }
  return uVar1;
}

/* 001091f8 | Disable EE DMA channel under interrupt mask. */
undefined8 disable_dmac(undefined8 param_1)

{
  undefined8 uVar1;
  uint uVar2;

  uVar2 = Status & 0x10000;
  if (uVar2 != 0) {
    disable_interrupts();
  }
  uVar1 = _DisableDmac(param_1);
  SYNC(0);
  if (uVar2 != 0) {
    enable_interrupts();
  }
  return uVar1;
}

/* 00109260 | Drain pending SIF DMA descriptors. */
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
  enable_interrupts();
  puVar7 = (undefined8 *)PTR_DAT_0015f868;
  if (*PTR_DAT_0015f868 != 0) {
    iVar5 = (int)((byte)*PTR_DAT_0015f868 + 0x1e) >> 4;
    *(undefined4 *)PTR_DAT_0015f868 = 0;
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
      puVar6 = PTR_DAT_0015f874;
      if (-1 < (int)local_98) {
        puVar6 = PTR_DAT_0015f87c;
      }
      pcVar1 = *(code **)(puVar6 + (local_98 & 0x7fffffff) * 8);
      if (pcVar1 != (code *)0x0) {
        (*pcVar1)(local_a0,*(code **)((int)(puVar6 + (local_98 & 0x7fffffff) * 8) + 4));
      }
    }
  }
  SYNC(0);
  enable_interrupts();
  return 0;
}

/* 001093a0 | Send formatted debug message through SIF/DMA. */
int output_debug_message(undefined4 param_1,ulong param_2,int param_3)

{
  int iVar1;
  undefined4 local_60;
  undefined4 local_5c;
  int local_58;
  int local_54;
  undefined auStack_50 [16];

  if ((DAT_0015f890 != 0) || (iVar1 = sif_init_rpc_bind_98e00(), -1 < iVar1)) {
    WaitSema(DAT_0015fa28);
    local_5c = (undefined4)param_2;
    local_54 = 0;
    if (((param_2 & 0xf) != 0) && (local_54 = 0x10 - (int)(param_2 & 0xf), param_3 < local_54)) {
      local_54 = param_3;
    }
    local_60 = param_1;
    local_58 = param_3;
    if (local_54 != 0) {
      copy_bytes(auStack_50,param_2);
    }
    if ((param_2 & 0x20000000) == 0) {
      cache_writeback_range(param_2,param_3);
    }
    iVar1 = call_sif_rpc(0x1e4d00,3,DAT_0015fa2c,&local_60,0x20,0x1e4dc0,4,0x108e10);
    if ((-1 < iVar1) && (iVar1 = DAT_001e4dc0, DAT_0015fa2c == 1)) {
      iVar1 = 0;
    }
  }
  return iVar1;
}

/* 001094a8 | Bind SIF RPC client for service 6. */
undefined4 bind_rpc_service_6(void)

{
  int iVar1;
  undefined4 uVar2;
  long lVar3;

  if (DAT_0015f894 == 0) {
    init_sif_rpc(0);
    while (lVar3 = sif_rpc_init_context(0x1e55c0,0xffffffff80000006,0), -1 < lVar3) {
      if (DAT_001e55e4 != 0) {
        if (-1 < lVar3) {
          DAT_0015f894 = 1;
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

/* 00109578 | Floating point to text conversion helper. */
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
      uVar3 = 0x20 - ((uint)(byte)(&DAT_0010a7e8)[uVar8 >> iVar2] + iVar2);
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
              goto LAB_00109814;
            }
            lVar16 = (long)(iVar2 + -2);
            iVar1 = iVar1 + uVar9;
          }
          iVar1 = iVar1 - iVar12;
        }
        else {
          iVar1 = iVar1 - iVar12;
        }
LAB_00109814:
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
            goto LAB_001098f4;
          }
          lVar16 = (long)(iVar2 + -2);
          iVar12 = iVar12 + iVar10;
        }
        iVar12 = iVar12 - iVar1;
      }
      else {
        iVar12 = iVar12 - iVar1;
      }
LAB_001098f4:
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
      goto LAB_00109b34;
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
    uVar3 = 0x20 - ((uint)(byte)(&DAT_0010a7e8)[uVar8 >> iVar2] + iVar2);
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
          goto LAB_00109684;
        }
        lVar16 = (long)(iVar2 + -2);
        iVar1 = iVar1 + uVar8;
      }
      iVar1 = iVar1 - iVar12;
    }
    else {
      iVar1 = iVar1 - iVar12;
    }
LAB_00109684:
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
    uVar4 = 0x20 - ((uint)(byte)(&DAT_0010a7e8)[uVar3 >> iVar2] + iVar2);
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
            goto LAB_00109a84;
          }
          lVar16 = (long)(iVar2 + -2);
          iVar1 = iVar1 + uVar3;
        }
        iVar1 = iVar1 - iVar12;
      }
      else {
        iVar1 = iVar1 - iVar12;
      }
LAB_00109a84:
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
        if ((uVar3 != uVar6) || ((uint)lVar16 <= uVar14 << (uVar4 & 0x1f))) goto LAB_00109b34;
        uVar17 = (ulong)((int)uVar17 + -1);
      }
    }
  }
  uVar7 = 0;
LAB_00109b34:
  return uVar17 & 0xffffffff | uVar7 << 0x20;
}

/* 00109b48 | Alternative floating point conversion helper. */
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
      uVar15 = 0x20 - ((uint)(byte)(&DAT_0010a8e8)[uVar7 >> iVar2] + iVar2);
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
      uVar15 = 0x20 - ((uint)(byte)(&DAT_0010a8e8)[uVar7 >> iVar2] + iVar2);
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
  uVar5 = 0x20 - ((uint)(byte)(&DAT_0010a8e8)[uVar15 >> iVar2] + iVar2);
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
        goto LAB_00109f8c;
      }
      lVar16 = (long)(iVar2 + -2);
      iVar3 = iVar3 + uVar15;
    }
    iVar3 = iVar3 - iVar1;
  }
  else {
    iVar3 = iVar3 - iVar1;
  }
LAB_00109f8c:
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
