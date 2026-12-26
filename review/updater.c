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
