/* DMS3 2.4b7 | selected Ghidra pseudocode, not buildable C.
 * Names inferred. Confirm types, delay slots and call arguments against the binary. */

/* 00600008 | BSS clear and gp=0x645bf0; calls menu main. */
/* WARNING: This function may have set the stack pointer */

undefined8 menu_start(undefined4 *param_1)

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
  undefined8 uVar6;

  puVar2 = &DAT_0063dc80;
  do {
    *puVar2 = in_zero_lo;
    puVar2[1] = in_zero_hi;
    puVar2[2] = in_zero_udw;
    puVar2[3] = in_register_0000000c;
    bVar1 = puVar2 < (undefined4 *)0x6c7900;
    puVar2 = puVar2 + 4;
  } while (bVar1);
  syscall(0);
  puVar5 = (undefined4 *)0x2000;
  syscall(0);
  syscall(0);
  EI();
  puVar2 = &DAT_0063dd00;
  if (DAT_0063dd00 == 0) {
    if (param_1 == (undefined4 *)0x0) {
      uVar4 = 0;
      goto LAB_006000d8;
    }
    puVar2 = param_1 + 1;
  }
  uVar4 = *puVar2;
  puVar5 = puVar2 + 1;
LAB_006000d8:
  uVar6 = 0x6000e0;
  DAT_0063de44 = param_1;
  uVar3 = menu_main(uVar4,puVar5,0x4000,0x63dd00,0x60010c);
  if (DAT_0063de44 != (undefined4 *)0x0) {
    *(undefined4 *)*DAT_0063de44 = 0;
    syscall(0);
  }
  syscall(0);
  syscall(0);
  DAT_0063de34 = uVar6;
  runtime_init_once(uVar3);
  init_menu();
  menu_frame_loop();
  close_pad_port(0,0);
  SleepThread();
  return 0;
}

/* 00600118 | Initialization, frame loop and pad shutdown. */
undefined8 menu_main(void)

{
  runtime_init_once();
  init_menu();
  menu_frame_loop();
  close_pad_port(0,0);
  SleepThread();
  return 0;
}

/* 00600160 | Probe, reboot IOP, load ROM modules and initialize UI. */
void init_menu(void)

{
  long lVar1;

  detect_menu_geometry();
  init_sif_rpc(0);
  shutdown_sif_rpc();
  request_iop_reboot(0x60e410,0);
  do {
    lVar1 = poll_iop_reboot();
  } while (lVar1 == 0);
  init_sif_rpc(0);
  load_iop_module_path(0x60e430,0,0);
  load_iop_module_path(0x60e440,0,0);
  load_iop_module_path(0x60e450,0,0);
  create_settings_screen();
  configure_menu_video();
  init_menu_graphics();
  init_menu_pad();
  return;
}

/* 00600210 | 512 by 448 with region-dependent offsets. */
void configure_menu_video(void)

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
  DAT_0060f400 = (uint)(lVar1 != 3);
  display_height = 0x1c0;
  DAT_0060f414 = 1;
  display_width = 0x200;
  DAT_0060f41c = 10;
  DAT_0060f418 = 0;
  init_display(0x60f400,0);
  set_display_mode_flag(1);
  prime_display_buffers();
  enable_display();
  return;
}

/* 006002c0 | Virtual draw and input callbacks while active. */
void menu_frame_loop(void)

{
  int iVar1;
  undefined4 local_50;
  undefined4 local_4c [3];

  local_50 = 0;
  local_4c[0] = 0;
  do {
    draw_menu_background();
    (**(code **)(current_screen[5] + 0xc))
              ((int)current_screen + (int)*(short *)(current_screen[5] + 8));
    sample_pad_edges(&local_50,local_4c);
    (**(code **)(current_screen[5] + 0x14))
              ((int)current_screen + (int)*(short *)(current_screen[5] + 0x10),local_50,local_4c[0])
    ;
    iVar1 = *current_screen;
    present_menu_frame();
  } while (iVar1 == 1);
  return;
}

/* 00600360 | Textures and font. */
void init_menu_graphics(void)

{
  init_texture_from_asset(0x6101b0,0x60f4b8);
  DAT_0060f4c8 = 0x60;
  init_font_texture(0x6141c0,0x60f4f8,0x6341d0);
  DAT_0060f550 = &DAT_0060f4f8;
  text_alpha = 0x80;
  DAT_0060f554 = 0x3f800000;
  DAT_0060f55c = 0xffffff;
  current_screen = DAT_0063dc0c;
  DAT_0060f558 = 0;
  return;
}

/* 00600400 | Allocates and initializes screen object. */
void create_settings_screen(void)

{
  undefined8 uVar1;

  uVar1 = allocate_object(0x264);
  DAT_0063dc0c = init_settings_screen(uVar1);
  return;
}

/* 00600820 | Reports held and newly pressed masks. */
void sample_pad_edges(long param_1,long param_2)

{
  uint uVar1;

  uVar1 = read_menu_buttons(pad_context);
  if (param_1 != 0) {
    *(uint *)param_1 = uVar1;
  }
  if (param_2 != 0) {
    *(uint *)param_2 = uVar1 & ~previous_buttons;
  }
  previous_buttons = uVar1;
  return;
}

/* 00600878 | Creates controller object and opens port. */
undefined8 open_menu_pad(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  undefined4 *puVar2;

  puVar2 = (undefined4 *)param_1;
  puVar2[1] = (int)param_2;
  puVar2[2] = (int)param_3;
  puVar2[3] = 0;
  lVar1 = allocate_aligned_memory(0x40,0x100);
  *puVar2 = (int)lVar1;
  if (lVar1 == 0) {
    print_diagnostic(0x60e490);
    SleepThread();
  }
  fill_bytes(*puVar2,0,0x100);
  lVar1 = open_pad_port(param_2,param_3,*puVar2);
  if (lVar1 == 0) {
    print_diagnostic(0x60e4b8);
    SleepThread();
  }
  wait_for_vsync();
  lVar1 = get_pad_state(param_2,param_3);
  if (lVar1 == 6) {
    set_pad_mode(param_2,param_3,1,0);
  }
  return param_1;
}

/* 00600958 | Inverts digital bits and converts analog stick directions. */
ushort read_menu_buttons(int param_1)

{
  long lVar1;
  ushort uVar2;
  undefined uStack_50;
  byte local_4f;
  undefined local_4e;
  undefined local_4d;
  byte local_4a;
  byte local_49;

  lVar1 = get_pad_state(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8));
  if ((lVar1 == 6) || (lVar1 == 2)) {
    if (*(int *)(param_1 + 0xc) == 0) {
      set_pad_mode(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),1,0);
    }
    *(undefined4 *)(param_1 + 0xc) = 1;
  }
  else if (lVar1 == 0) {
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  uVar2 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    lVar1 = read_pad_packet(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),&uStack_50);
    if (lVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = CONCAT11(local_4e,local_4d) ^ 0xffff;
      if (local_4f >> 4 == 7) {
        if (local_4a < 0x40) {
          uVar2 = uVar2 | 0x8000;
        }
        else if (0xc0 < local_4a) {
          uVar2 = uVar2 | 0x2000;
        }
        if (local_49 < 0x40) {
          uVar2 = uVar2 | 0x1000;
        }
        else if (0xc0 < local_49) {
          uVar2 = uVar2 | 0x4000;
        }
      }
    }
  }
  return uVar2;
}

/* 00600a68 | Initializes pad library and controller object. */
void init_menu_pad(void)

{
  undefined8 uVar1;

  init_pad_rpc(0);
  uVar1 = allocate_object(0x10);
  pad_context = open_menu_pad(uVar1,0,0);
  return;
}

/* 00600ad0 | Clear 128-byte settings and 136-byte disk record. */
undefined8 clear_settings_buffers(undefined8 param_1)

{
  fill_bytes(param_1,0,0x80);
  fill_bytes((int)param_1 + 0x80,0,0x88);
  return param_1;
}

/* 00600b10 | Set only PSX video option. */
void menu_reset_settings(undefined8 param_1)

{
  fill_bytes(param_1,0,0x80);
  *(undefined *)((int)param_1 + 1) = 1;
  return;
}

/* 00600b48 | Missing, wrong length or rejected header leads to save attempt. */
undefined8 load_or_create_settings(undefined8 param_1)

{
  long lVar1;
  long lVar2;
  int iVar3;

  lVar1 = file_open(0x60f9b0,1);
  if (lVar1 < 0) {
    menu_reset_settings(param_1);
    save_settings(param_1);
  }
  else {
    lVar2 = file_seek(lVar1,0,2);
    file_seek(lVar1,0,0);
    if (lVar2 == 0x88) {
      iVar3 = (int)param_1;
      file_read(lVar1,iVar3 + 0x80,0x88);
      file_close(lVar1);
      if (((*(int *)(iVar3 + 0x80) == -0x4ff40532) && (*(short *)(iVar3 + 0x84) == 0)) &&
         (*(ushort *)(iVar3 + 0x86) < 2)) {
        copy_bytes(param_1,iVar3 + 0x88,0x80);
      }
      else {
        menu_reset_settings(param_1);
        save_settings(param_1);
      }
    }
    else {
      file_close(lVar1);
      menu_reset_settings(param_1);
      save_settings(param_1);
    }
  }
  return 0;
}

/* 00600c68 | Converts title characters into two-byte codes. */
int encode_icon_title(ushort *param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  ushort *puVar5;

  iVar2 = string_length(param_2);
  puVar5 = param_1;
  iVar3 = 0;
  iVar4 = iVar2;
  if (0 < iVar2) {
    do {
      cVar1 = *param_2;
      iVar3 = cVar1 + 0x1f;
      if ('`' < cVar1) {
        iVar3 = cVar1 + 0x20;
      }
      *puVar5 = (ushort)(iVar3 << 8) | 0x82;
      param_2 = param_2 + 1;
      iVar4 = iVar4 + -1;
      puVar5 = puVar5 + 1;
      iVar3 = iVar2;
    } while (iVar4 != 0);
  }
  param_1[iVar3 + 1] = 0;
  return iVar2;
}

/* 00600d00 | Directory, dms3.icn and icon.sys. */
undefined4 create_save_icons(void)

{
  long lVar1;

  make_directory(0x60e4f0);
  fill_bytes(0x60fa30,0,0x3c4);
  copy_string(0x60fa30,0x63dc18);
  encode_icon_title(0x60faf0,0x60e500);
  DAT_0060fa36 = 0xd;
  DAT_0060fa3c = 0x60;
  copy_bytes(0x60fa40,0x60f900,0x40);
  copy_bytes(0x60fa80,0x60f940,0x30);
  copy_bytes(0x60fab0,0x60f970,0x30);
  copy_bytes(0x60fae0,0x60f9a0,0x10);
  copy_string(0x60fb34,0x60e510);
  copy_string(0x60fb74,0x60e510);
  copy_string(0x60fbb4,0x60e510);
  lVar1 = file_open(0x60e520,0x603);
  if (-1 < lVar1) {
    file_write(lVar1,0x6342d0,icon_file_bytes);
    file_close(lVar1);
    lVar1 = file_open(0x60e538,0x603);
    if (-1 < lVar1) {
      file_write(lVar1,0x60fa30,0x3c4);
      file_close(lVar1);
      return 0;
    }
  }
  return 0xffffffff;
}

/* 00600e68 | Writes header 0xb00bface, 0, 1 and 128 data bytes. Write count unchecked. */
undefined4 save_settings(undefined8 param_1)

{
  undefined4 uVar1;
  long lVar2;
  int iVar3;

  lVar2 = file_open(0x60f9b0,0x603);
  iVar3 = (int)param_1;
  if ((lVar2 < 0) &&
     ((lVar2 = create_save_icons(param_1), lVar2 < 0 ||
      (lVar2 = file_open(0x60f9b0,0x603), lVar2 < 0)))) {
    uVar1 = 1;
  }
  else {
    fill_bytes(iVar3 + 0x80,0,0x88);
    *(undefined2 *)(iVar3 + 0x84) = 0;
    *(undefined4 *)(iVar3 + 0x80) = 0xb00bface;
    *(undefined2 *)(iVar3 + 0x86) = 1;
    copy_bytes(iVar3 + 0x88,param_1,0x80);
    file_write(lVar2,iVar3 + 0x80,0x88);
    file_close(lVar2);
    uVar1 = 0;
  }
  return uVar1;
}

/* 00600f38 | ROMVER and version labels, then config load. */
undefined8 init_settings_screen(undefined8 param_1)

{
  undefined uVar1;
  undefined8 uVar2;
  long lVar3;
  ulong uVar4;
  undefined *puVar5;
  undefined *puVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined local_d0 [6];
  undefined local_ca [4];
  undefined local_c6 [6];
  undefined local_c0 [4];
  undefined local_bc;
  undefined local_bb;
  undefined local_b0 [16];
  undefined local_a0 [16];
  undefined local_90 [4];
  undefined local_8c;
  undefined auStack_80 [64];

  puVar9 = (undefined4 *)param_1;
  puVar9[4] = 1;
  puVar9[3] = 8;
  *puVar9 = 1;
  puVar9[1] = 1;
  puVar9[2] = 0;
  puVar9[5] = &DAT_0060e8d8;
  prepare_flash_access();
  puVar9[6] = 0;
  puVar9[7] = 0;
  puVar9[8] = 0;
  copy_string(0x60f9b0,0x60e550);
  uVar2 = file_open(0x60e568,1);
  lVar3 = file_read(uVar2,local_d0,0x10);
  file_close(uVar2);
  if (lVar3 == 0x10) {
    iVar7 = 0;
    do {
      puVar6 = local_d0 + iVar7;
      puVar5 = local_c0 + iVar7;
      iVar7 = iVar7 + 1;
      *puVar5 = *puVar6;
    } while (iVar7 < 4);
    local_bc = 0x20;
    local_bb = 0;
    append_string(puVar9 + 0x59);
    iVar7 = 0;
    puVar6 = local_c6 + 2;
    do {
      puVar5 = local_b0 + iVar7;
      uVar1 = *puVar6;
      iVar7 = iVar7 + 1;
      puVar6 = puVar6 + 1;
      *puVar5 = uVar1;
    } while (iVar7 < 2);
    local_b0[2] = 0;
    iVar7 = 0;
    puVar6 = local_c6;
    do {
      puVar5 = local_a0 + iVar7;
      uVar1 = *puVar6;
      iVar7 = iVar7 + 1;
      puVar6 = puVar6 + 1;
      *puVar5 = uVar1;
    } while (iVar7 < 2);
    local_a0[2] = 0;
    iVar7 = 0;
    puVar6 = local_ca;
    do {
      puVar5 = local_90 + iVar7;
      uVar1 = *puVar6;
      iVar7 = iVar7 + 1;
      puVar6 = puVar6 + 1;
      *puVar5 = uVar1;
    } while (iVar7 < 4);
    local_8c = 0;
    format_string(auStack_80,0x60e578);
    append_string(puVar9 + 0x59,auStack_80);
  }
  else {
    copy_string(puVar9 + 0x59,0x60e588);
  }
  if (hardware_revision < 0x33) {
    uVar2 = 0x63dc20;
  }
  else if (hardware_revision < 0x39) {
    uVar2 = 0x63dc28;
  }
  else if (hardware_revision == 0x39) {
    uVar2 = 0x63dc30;
  }
  else if (hardware_revision == 0x40) {
    uVar2 = 0x63dc38;
  }
  else {
    uVar2 = 0x63dc40;
  }
  copy_string(puVar9 + 0x79,uVar2);
  uVar4 = read_flash_byte(0x10000);
  uVar8 = (uint)uVar4;
  if (uVar4 == 0xff) {
    uVar4 = read_flash_byte(0);
    uVar8 = (uint)uVar4;
  }
  format_string(puVar9 + 0x69,0x63dc48,uVar8 >> 4 & 0xf,uVar4 & 0xf);
  format_string(puVar9 + 0x89,0x63dc50,1,1);
  lVar3 = settings_open_failed(param_1);
  if (lVar3 != 0) {
    puVar9[1] = 7;
    puVar9[8] = 2;
  }
  load_or_create_settings(0x60f7f8);
  refresh_setting_labels(param_1);
  return param_1;
}

/* 00601228 | True on open error, not a physical card probe. */
bool settings_open_failed(void)

{
  long lVar1;

  lVar1 = file_open(0x60f9b0,1);
  if (-1 < lVar1) {
    file_close(lVar1);
  }
  return -1 >= lVar1;
}

/* 00601260 | Converts four stored bytes into four menu rows. */
void refresh_setting_labels(int param_1)

{
  int iVar1;

  iVar1 = param_1 + 0x24;
  copy_string(iVar1,0x60e5a0);
  if (saved_boot_mode == 2) {
    append_string(iVar1,0x60e5c8);
  }
  else {
    if (saved_boot_mode < 3) {
      if (saved_boot_mode == 1) {
        append_string(iVar1,0x60e5b8);
        goto LAB_00601320;
      }
    }
    else if (saved_boot_mode == 3) {
      append_string(iVar1,0x60e5d8);
      goto LAB_00601320;
    }
    append_string(iVar1,0x63dc58);
  }
LAB_00601320:
  if (ps2_video_fix == '\x01') {
    copy_string(param_1 + 100,0x60e5e8);
  }
  else if (ps2_video_fix == '\x02') {
    copy_string(param_1 + 100,0x60e608);
  }
  else if (ps2_video_fix == '\x03') {
    copy_string(param_1 + 100,0x60e628);
  }
  else if (ps2_video_fix == '\x04') {
    copy_string(param_1 + 100,0x60e648);
  }
  else {
    copy_string(param_1 + 100,0x60e660);
  }
  if (psx_video_fix == '\0') {
    copy_string(param_1 + 0xa4,0x60e698);
  }
  else {
    copy_string(param_1 + 0xa4,0x60e678);
  }
  if (atad_auto_patch == '\x01') {
    copy_string(param_1 + 0xe4,0x60e6b8);
  }
  else {
    copy_string(param_1 + 0xe4,0x60e6d8);
  }
  return;
}

/* 00601430 | Save, fade, warning and reset states. */
void advance_settings_screen(undefined8 param_1)

{
  undefined4 uVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  float fVar5;

  iVar4 = (int)param_1;
  switch(*(undefined4 *)(iVar4 + 4)) {
  case 1:
    iVar2 = *(int *)(iVar4 + 8) + *(int *)(iVar4 + 0xc);
    *(int *)(iVar4 + 8) = iVar2;
    if (iVar2 < 1) {
      uVar1 = 8;
LAB_00601498:
      *(undefined4 *)(iVar4 + 0xc) = uVar1;
    }
    else {
      uVar1 = 0xfffffff8;
      if (0x7f < iVar2) goto LAB_00601498;
    }
    fVar5 = (float)*(int *)(iVar4 + 8) * 0.0078125;
    draw_settings_screen(fVar5,param_1);
    if (1.0 <= fVar5) {
      *(undefined4 *)(iVar4 + 4) = 0;
    }
    break;
  case 2:
    iVar2 = *(int *)(iVar4 + 8) + *(int *)(iVar4 + 0xc);
    *(int *)(iVar4 + 8) = iVar2;
    if (iVar2 < 1) {
      uVar1 = 8;
LAB_00601508:
      *(undefined4 *)(iVar4 + 0xc) = uVar1;
    }
    else {
      uVar1 = 0xfffffff8;
      if (0x7f < iVar2) goto LAB_00601508;
    }
    fVar5 = (float)*(int *)(iVar4 + 8) * 0.0078125;
    draw_settings_screen(fVar5,param_1);
    if (fVar5 <= 0.0) {
      if (*(int *)(iVar4 + 0x1c) == 0) {
        *(undefined4 *)(iVar4 + 4) = 10;
      }
      else {
        *(undefined4 *)(iVar4 + 4) = 3;
      }
    }
    break;
  case 3:
    iVar2 = *(int *)(iVar4 + 8) + *(int *)(iVar4 + 0xc);
    *(int *)(iVar4 + 8) = iVar2;
    if (iVar2 < 1) {
      uVar1 = 8;
LAB_0060158c:
      *(undefined4 *)(iVar4 + 0xc) = uVar1;
    }
    else {
      uVar1 = 0xfffffff8;
      if (0x7f < iVar2) goto LAB_0060158c;
    }
    fVar5 = (float)*(int *)(iVar4 + 8) * 0.0078125;
    draw_saving_message(fVar5,param_1);
    if (1.0 <= fVar5) {
      *(undefined4 *)(iVar4 + 4) = 5;
    }
    break;
  case 4:
    iVar2 = *(int *)(iVar4 + 8) + *(int *)(iVar4 + 0xc);
    *(int *)(iVar4 + 8) = iVar2;
    if (iVar2 < 1) {
      uVar1 = 8;
LAB_006015fc:
      *(undefined4 *)(iVar4 + 0xc) = uVar1;
    }
    else {
      uVar1 = 0xfffffff8;
      if (0x7f < iVar2) goto LAB_006015fc;
    }
    fVar5 = (float)*(int *)(iVar4 + 8) * 0.0078125;
    draw_saving_message(fVar5,param_1);
    if (fVar5 <= 0.0) {
      uVar1 = 10;
      if (*(int *)(iVar4 + 0x20) == 1) {
        uVar1 = 7;
      }
      *(undefined4 *)(iVar4 + 4) = uVar1;
      *(undefined4 *)(iVar4 + 0x20) = 0;
    }
    break;
  case 5:
    draw_saving_message(0x3f800000,param_1);
    *(undefined4 *)(iVar4 + 4) = 6;
    break;
  case 6:
    lVar3 = save_settings(0x60f7f8);
    if (lVar3 == 0) {
      *(undefined4 *)(iVar4 + 0x1c) = 0;
      *(undefined4 *)(iVar4 + 0x20) = 0;
    }
    else {
      *(undefined4 *)(iVar4 + 0x20) = 1;
    }
    *(undefined4 *)(iVar4 + 4) = 4;
    draw_saving_message(0x3f800000,param_1);
    break;
  case 7:
    iVar2 = *(int *)(iVar4 + 8) + *(int *)(iVar4 + 0xc);
    *(int *)(iVar4 + 8) = iVar2;
    if (iVar2 < 1) {
      uVar1 = 8;
LAB_006016dc:
      *(undefined4 *)(iVar4 + 0xc) = uVar1;
    }
    else {
      uVar1 = 0xfffffff8;
      if (0x7f < iVar2) goto LAB_006016dc;
    }
    fVar5 = (float)*(int *)(iVar4 + 8) * 0.0078125;
    draw_card_warning(fVar5,param_1);
    if (1.0 <= fVar5) {
      *(undefined4 *)(iVar4 + 4) = 8;
    }
    break;
  case 8:
    draw_card_warning(0x3f800000,param_1);
    break;
  case 9:
    iVar2 = *(int *)(iVar4 + 8) + *(int *)(iVar4 + 0xc);
    *(int *)(iVar4 + 8) = iVar2;
    if (iVar2 < 1) {
      uVar1 = 8;
LAB_0060174c:
      *(undefined4 *)(iVar4 + 0xc) = uVar1;
    }
    else {
      uVar1 = 0xfffffff8;
      if (0x7f < iVar2) goto LAB_0060174c;
    }
    fVar5 = (float)*(int *)(iVar4 + 8) * 0.0078125;
    draw_card_warning(fVar5,param_1);
    if (fVar5 <= 0.0) {
      *(undefined4 *)(iVar4 + 4) = 1;
    }
    break;
  case 10:
    iVar2 = *(int *)(iVar4 + 8) + *(int *)(iVar4 + 0xc);
    *(int *)(iVar4 + 8) = iVar2;
    if (iVar2 < 1) {
      uVar1 = 8;
LAB_006017d0:
      *(undefined4 *)(iVar4 + 0xc) = uVar1;
    }
    else {
      uVar1 = 0xfffffff8;
      if (0x7f < iVar2) goto LAB_006017d0;
    }
    fVar5 = (float)*(int *)(iVar4 + 8) * 0.0078125;
    draw_reset_message(fVar5,param_1);
    if (1.0 <= fVar5) {
      *(undefined4 *)(iVar4 + 4) = 0xb;
    }
    break;
  case 0xb:
    draw_reset_message(0x3f800000,param_1);
    break;
  default:
    draw_settings_screen(0x3f800000,param_1);
  }
  return;
}

/* 00601858 | Third argument is newly pressed mask. Row order differs from disk order. */
void handle_settings_input(undefined8 param_1,undefined8 param_2,ulong param_3)

{
  int iVar1;
  int iVar2;

  iVar2 = (int)param_1;
  if (*(int *)(iVar2 + 4) == 8) {
    if ((param_3 & 0x800) != 0) {
      *(undefined4 *)(iVar2 + 4) = 9;
    }
  }
  else if (*(int *)(iVar2 + 4) == 0) {
    if ((param_3 & 0x800) == 0) {
      if (((param_3 & 0x1000) == 0) || (*(int *)(iVar2 + 0x18) < 1)) {
        if (((param_3 & 0x4000) == 0) || (2 < *(int *)(iVar2 + 0x18))) {
          if ((param_3 & 0x40) != 0) {
            iVar1 = *(int *)(iVar2 + 0x18);
            if (iVar1 == 1) {
              ps2_video_fix = ps2_video_fix + 1;
              if (4 < ps2_video_fix) {
                ps2_video_fix = 0;
              }
            }
            else if (iVar1 < 2) {
              if ((iVar1 == 0) && (saved_boot_mode = saved_boot_mode + 1, 3 < saved_boot_mode)) {
                saved_boot_mode = 0;
              }
            }
            else if (iVar1 == 2) {
              psx_video_fix = psx_video_fix ^ 1;
            }
            else if (iVar1 == 3) {
              atad_auto_patch = atad_auto_patch ^ 1;
            }
            *(undefined4 *)(iVar2 + 0x1c) = 1;
            refresh_setting_labels(param_1);
          }
        }
        else {
          *(int *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x18) + 1;
        }
      }
      else {
        *(int *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x18) + -1;
      }
    }
    else {
      *(undefined4 *)(iVar2 + 4) = 2;
    }
  }
  return;
}

/* 006019c0 | Four rows plus version panel. */
void draw_settings_screen(float param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  uVar1 = (uint)((long)(int)(param_1 * 80.0) << 0x18);
  uVar2 = uVar1 | 0x321802;
  draw_settings_panel(0x5a,0x82,uVar2,0x1a4,0x158,uVar2,0x23,0x14);
  text_alpha = (undefined)(int)(param_1 * 128.0);
  draw_formatted_text(0x6e,0x1c2,0x83,0x24,1,0x60f550,0x60e730);
  iVar4 = 0xa5;
  iVar5 = 0;
  iVar3 = param_2 + 0x24;
  do {
    draw_formatted_text(0x6e,0x1c2,iVar4,0x24,1,0x60f550,iVar3);
    if (iVar5 == *(int *)(param_2 + 0x18)) {
      draw_solid_rectangle(0x6e,iVar4,400,iVar4 + 0x11,0x25,uVar1 | 0xd6c299);
    }
    iVar5 = iVar5 + 1;
    iVar4 = iVar4 + 0x10;
    iVar3 = iVar3 + 0x40;
  } while (iVar5 < 4);
  draw_solid_rectangle
            (0x6e,0x100,400,0x102,0x24,(uint)((long)(int)(param_1 * 128.0) << 0x18) | 0xffffff);
  draw_formatted_text(0x6e,0x1c2,0x104,0x24,1,0x60f550,0x60e740,param_2 + 0x164);
  draw_formatted_text(0,0x200,0x181,0x29,3,0x60f550,0x60e798);
  text_alpha = 0x80;
  return;
}

/* 00601bf0 | Saving settings. */
void draw_saving_message(float param_1)

{
  uint uVar1;

  uVar1 = (uint)((long)(int)(param_1 * 80.0) << 0x18) | 0x321802;
  draw_dialog_panel(0x96,200,uVar1,0x168,0x112,uVar1,0x23,0x14);
  text_alpha = (undefined)(int)(param_1 * 128.0);
  draw_formatted_text(0x96,0x168,0xe4,0x24,3,0x60f550,0x60e7c8);
  text_alpha = 0x80;
  return;
}

/* 00601cb0 | Reset prompt. */
void draw_reset_message(float param_1)

{
  uint uVar1;

  uVar1 = (uint)((long)(int)(param_1 * 80.0) << 0x18) | 0x321802;
  draw_dialog_panel(0x96,200,uVar1,0x168,0x112,uVar1,0x23,0x14);
  text_alpha = (undefined)(int)(param_1 * 128.0);
  draw_formatted_text(0x96,0x168,0xe4,0x24,3,0x60f550,0x60e7e0);
  text_alpha = 0x80;
  return;
}

/* 00601d70 | Missing card or failed save. */
void draw_card_warning(float param_1,int param_2)

{
  uint uVar1;

  uVar1 = (uint)((long)(int)(param_1 * 80.0) << 0x18) | 0x321802;
  draw_dialog_panel(100,0xb4,uVar1,0x19a,0x126,uVar1,0x23,0x14);
  text_alpha = (undefined)(int)(param_1 * 128.0);
  if (*(int *)(param_2 + 0x20) == 1) {
    draw_formatted_text(100,0x19a,0xc3,0x24,3,0x60f550,0x60e7f8);
  }
  else {
    draw_formatted_text(100,0x19a,0xcd,0x24,3,0x60f550,0x60e878);
  }
  text_alpha = 0x80;
  return;
}

/* 00602028 | Wait for two matching revision reads, then select geometry. */
void detect_menu_geometry(void)

{
  ulong uVar1;
  ulong uVar2;

  scan_iop_before_probe();
  write_chip_register(0xbe,0xa7);
  while( true ) {
    uVar1 = read_chip_register(10);
    uVar2 = read_chip_register(10);
    if (uVar1 == uVar2) break;
    delay_iterations(0xfffff);
  }
  hardware_revision = (char)uVar1;
  if ((uVar1 & 0xff) < 0x3a) {
    update_base = 0x10000;
    sector_bytes = 0x1000;
    update_bytes = 0x10000;
  }
  else if ((uVar1 & 0xff) == 0x40) {
    sector_bytes = 0x1000;
    update_bytes = 0x18000;
    update_base = 0;
  }
  else {
    update_base = 0xffffffff;
  }
  return;
}
