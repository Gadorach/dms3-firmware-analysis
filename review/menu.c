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

/* 00601fb0 | Shared GUI/GS/SIF library routine matching updater read_cpu_status by body size and mnemonic sequence (12 bytes). */
undefined4 read_cpu_status(void)

{
  return Status;
}

/* 00601fc0 | Shared GUI/GS/SIF library routine matching updater write_cpu_status by body size and mnemonic sequence (12 bytes). */
void write_cpu_status(undefined4 param_1)

{
  Status = param_1;
  return;
}

/* 00601fd0 | Shared GUI/GS/SIF library routine matching updater select_kernel_mode by body size and mnemonic sequence (40 bytes). */
void select_kernel_mode(void)

{
  ulong uVar1;

  uVar1 = read_cpu_status();
  write_cpu_status(uVar1 & 0xffffffffffffffe7);
  return;
}

/* 00601ff8 | Shared GUI/GS/SIF library routine matching updater select_user_mode by body size and mnemonic sequence (44 bytes). */
void select_user_mode(void)

{
  ulong uVar1;

  uVar1 = read_cpu_status();
  write_cpu_status(uVar1 & 0xffffffffffffffe7 | 0x10);
  return;
}

/* 00602648 | Shared GUI/GS/SIF library routine matching updater select_display_buffer by body size and mnemonic sequence (372 bytes). */
void select_display_buffer(long param_1)

{
  int iVar1;
  undefined8 uVar2;

  if (DAT_0063c674 != 0) {
    DI();
    uVar2 = 0xff23;
    if (DAT_0063c678 != 0) {
      uVar2 = 0x7f23;
    }
    REG_GS_PMODE = uVar2;
    if (param_1 == 0) {
      iVar1 = *(int *)(DAT_0067de80 + 0x20);
    }
    else {
      iVar1 = *(int *)(DAT_0067de80 + 0x24);
    }
    REG_GS_DISPFB2 = (long)iVar1 | (long)*(int *)(DAT_0067de80 + 0x2c) << 9;
    iVar1 = *(int *)(DAT_0067de80 + 4);
    if (iVar1 == 0) {
      trap(7);
    }
    REG_GS_DISPLAY2 =
         (long)(*(int *)(DAT_0067de80 + 0xc) * (0xa00 / iVar1) |
                *(int *)(DAT_0067de80 + 0x10) << 0xc | ((iVar1 + 0x9ff) / iVar1 + -1) * 0x800000) |
         (long)(*(int *)(DAT_0067de80 + 8) + -1) << 0x2c | 0x9ff00000000U;
    if (param_1 == 0) {
      iVar1 = *(int *)(DAT_0067de80 + 0x20);
    }
    else {
      iVar1 = *(int *)(DAT_0067de80 + 0x24);
    }
    REG_GS_DISPFB1 = (long)iVar1 | (long)*(int *)(DAT_0067de80 + 0x2c) << 9;
    iVar1 = *(int *)(DAT_0067de80 + 4);
    if (iVar1 == 0) {
      trap(7);
    }
    REG_GS_DISPLAY1 =
         (long)(*(int *)(DAT_0067de80 + 0xc) * (0xa00 / iVar1) |
                (*(int *)(DAT_0067de80 + 0x10) + 1) * 0x1000 |
               ((iVar1 + 0x9ff) / iVar1 + -1) * 0x800000) |
         (long)(*(int *)(DAT_0067de80 + 8) + -1) << 0x2c | 0x9ff00000000U;
    REG_GS_EXTWRITE = 0;
    EI();
  }
  return;
}

/* 006027d0 | Shared GUI/GS/SIF library routine matching updater submit_frame by body size and mnemonic sequence (12 bytes). */
void submit_frame(void)

{
  swap_gs_packets_cached(0x6c2c90);
  return;
}

/* 00602838 | Shared GUI/GS/SIF library routine matching updater swap_frame_buffers by body size and mnemonic sequence (52 bytes). */
void swap_frame_buffers(void)

{
  select_display_buffer(DAT_0063c670);
  DAT_0063c670 = DAT_0063c670 ^ 1;
  select_frame_packet();
  return;
}

/* 00602870 | Shared GUI/GS/SIF library routine matching updater format_scale_factor_to_float by body size and mnemonic sequence (112 bytes). */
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

/* 00602980 | Shared GUI/GS/SIF library routine matching updater flip_frame_with_packet by body size and mnemonic sequence (36 bytes). */
void flip_frame_with_packet(void)

{
  get_gs_frame_buffer(DAT_0063c670);
  return;
}

/* 006029b0 | Shared GUI/GS/SIF library routine matching updater reset_gs_with_syscall by body size and mnemonic sequence (92 bytes). */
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

/* 00602a38 | Shared GUI/GS/SIF library routine matching updater clear_gs_interrupts by body size and mnemonic sequence (32 bytes). */
void clear_gs_interrupts(void)

{
  DI();
  syscall(0);
  EI();
  return;
}

/* 00602a78 | Shared GUI/GS/SIF library routine matching updater init_gs_dma by body size and mnemonic sequence (132 bytes). */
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

/* 00602b00 | Shared GUI/GS/SIF library routine matching updater start_gif_dma_transfer by body size and mnemonic sequence (36 bytes). */
void start_gif_dma_transfer(undefined4 param_1)

{
  uint uVar1;

  REG_DMAC_2_GIF_TADR = param_1;
  REG_DMAC_2_GIF_QWC = 0;
  uVar1 = REG_DMAC_2_GIF_CHCR;
  REG_DMAC_2_GIF_CHCR = uVar1 | 0x105;
  return;
}

/* 00602b28 | Shared GUI/GS/SIF library routine matching updater wait_gif_dma_idle by body size and mnemonic sequence (52 bytes). */
void wait_gif_dma_idle(void)

{
  uint uVar1;

  do {
    uVar1 = REG_DMAC_2_GIF_CHCR;
  } while ((uVar1 & 0x100) != 0);
  return;
}

/* 00602b80 | Shared GUI/GS/SIF library routine matching updater gs_sync_syscall by body size and mnemonic sequence (20 bytes). */
void gs_sync_syscall(void)

{
  syscall(0);
  return;
}

/* 00602b98 | Shared GUI/GS/SIF library routine matching updater reset_gs_csr by body size and mnemonic sequence (60 bytes). */
void reset_gs_csr(undefined8 param_1,undefined8 param_2)

{
  REG_GS_CSR = 0x200;
  SYNC(0x10);
  REG_GS_CSR = 0;
  syscall(0);
  gs_sync_syscall(param_2,param_1,0);
  return;
}

/* 006031e0 | Shared GUI/GS/SIF library routine matching updater next_power_of_two_texture_bound by body size and mnemonic sequence (128 bytes). */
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

/* 00603260 | Shared GUI/GS/SIF library routine matching updater texture_object_init by body size and mnemonic sequence (176 bytes). */
void texture_object_init(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = param_1;
  if (DAT_0063c67c != -1) {
    iVar1 = last_texture_node();
    *(int *)(iVar1 + 0x3c) = param_1;
    iVar1 = DAT_0063c67c;
  }
  DAT_0063c67c = iVar1;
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

/* 00603310 | Shared GUI/GS/SIF library routine matching updater prepare_texture by body size and mnemonic sequence (500 bytes). */
void prepare_texture(undefined8 param_1,long param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  float fVar3;
  int iVar4;

  puVar2 = (undefined4 *)param_1;
  if (puVar2[0xe] == 0) {
    if (param_2 != 0) {
      upload_texture_to_gs(param_1);
    }
  }
  else {
    fVar3 = (float)format_scale_factor_to_float(*puVar2);
    iVar4 = (int)((float)puVar2[0xb] * (float)puVar2[10] * fVar3);
    uVar1 = DAT_0063c680 + iVar4;
    if ((int)uVar1 < 0x400001) {
      puVar2[8] = DAT_0063c680;
    }
    else {
      reset_texture_cache();
      uVar1 = DAT_0063c680 + iVar4;
      puVar2[8] = DAT_0063c680;
    }
    DAT_0063c680 = uVar1;
    if ((uVar1 & 0xff) == 0) {
      iVar4 = puVar2[7];
    }
    else {
      iVar4 = puVar2[7];
      do {
        DAT_0063c680 = DAT_0063c680 + 1;
      } while ((DAT_0063c680 & 0xff) != 0);
    }
    if (iVar4 != 0) {
      fVar3 = (float)format_scale_factor_to_float(puVar2[5]);
      uVar1 = DAT_0063c680 + (int)(fVar3 * 256.0);
      if ((int)uVar1 < 0x400001) {
        puVar2[0xc] = DAT_0063c680;
        DAT_0063c680 = uVar1;
      }
      else {
        reset_texture_cache();
        puVar2[0xc] = DAT_0063c680;
        DAT_0063c680 = DAT_0063c680 + (int)(fVar3 * 256.0);
      }
      for (; (DAT_0063c680 & 0xff) != 0; DAT_0063c680 = DAT_0063c680 + 1) {
      }
    }
    upload_texture_to_gs(param_1);
    puVar2[0xe] = 0;
  }
  emit_gs_textured_quad_d
            (0x6c2c90,puVar2[8] + DAT_0063c668,puVar2[9],puVar2[10],puVar2[0xb],*puVar2,
             puVar2[0xc] + DAT_0063c668,puVar2[6]);
  return;
}

/* 00603518 | Shared GUI/GS/SIF library routine matching updater reset_texture_cache by body size and mnemonic sequence (40 bytes). */
void reset_texture_cache(void)

{
  find_texture_node(0x603508);
  DAT_0063c680 = 0;
  return;
}

/* 00603540 | Shared GUI/GS/SIF library routine matching updater find_texture_node by body size and mnemonic sequence (96 bytes). */
int find_texture_node(code *param_1)

{
  int iVar1;
  int iVar2;
  long lVar3;

  iVar2 = DAT_0063c67c;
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

/* 006035a0 | Shared GUI/GS/SIF library routine matching updater last_texture_node by body size and mnemonic sequence (76 bytes). */
int last_texture_node(void)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(DAT_0063c67c + 0x3c);
  iVar2 = DAT_0063c67c;
  while (iVar1 = iVar3, iVar1 != -1) {
    iVar2 = iVar1;
    iVar3 = *(int *)(iVar1 + 0x3c);
  }
  return iVar2;
}

/* 006035f0 | Shared GUI/GS/SIF library routine matching updater upload_texture_to_gs by body size and mnemonic sequence (232 bytes). */
void upload_texture_to_gs(undefined4 *param_1)

{
  int iVar1;

  emit_gs_texture_upload_packet
            (0x6c2c90,param_1[8] + DAT_0063c668,param_1[9],0,0,*param_1,param_1[3],param_1[1]);
  iVar1 = param_1[7];
  if (iVar1 != 0) {
    if (param_1[6] == 0) {
      emit_gs_texture_upload_packet
                (0x6c2c90,param_1[0xc] + DAT_0063c668,param_1[0xd],0,0,param_1[5],iVar1,0x10);
    }
    else {
      emit_gs_texture_upload_packet
                (0x6c2c90,param_1[0xc] + DAT_0063c668,param_1[0xd],0,0,param_1[5],iVar1,0x100);
    }
  }
  return;
}

/* 006036d8 | Shared GUI/GS/SIF library routine matching updater map_texture_format by body size and mnemonic sequence (84 bytes). */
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

/* 00603730 | Shared GUI/GS/SIF library routine matching updater texture_format_data_offset by body size and mnemonic sequence (68 bytes). */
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

/* 00603810 | Shared GUI/GS/SIF library routine matching updater bind_texture_to_gs by body size and mnemonic sequence (172 bytes). */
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

/* 00603990 | Shared GUI/GS/SIF library routine matching updater reset_gs_packet_queue by body size and mnemonic sequence (16 bytes). */
void reset_gs_packet_queue(undefined8 *param_1)

{
  param_1[1] = 0;
  *param_1 = 0x70000000;
  return;
}

/* 006039a0 | Shared GUI/GS/SIF library routine matching updater packet_queue_used by body size and mnemonic sequence (28 bytes). */
int packet_queue_used(int param_1)

{
  return (*(int *)(param_1 + 0xc) + (*(uint *)(param_1 + 8) >> 1)) - *(int *)(param_1 + 0x14);
}

/* 006039c0 | Shared GUI/GS/SIF library routine matching updater dump_gs_packet_stats by body size and mnemonic sequence (124 bytes). */
void dump_gs_packet_stats(undefined4 *param_1)

{
  print_diagnostic(0x60ea38,*param_1);
  print_diagnostic(0x60ea50,param_1[1]);
  print_diagnostic(0x60ea68,param_1[2]);
  print_diagnostic(0x60ea78,param_1[3]);
  print_diagnostic(0x60ea88,param_1[4]);
  print_diagnostic(0x60eaa0,param_1[5]);
  return;
}

/* 00603a40 | Version using FlushCache before submitting packet. */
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

/* 00603ab0 | Version using iFlushCache before submitting packet. */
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

/* 00603b20 | Shared GUI/GS/SIF library routine matching updater submit_gs_packet by body size and mnemonic sequence (60 bytes). */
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

/* 00603b60 | Shared GUI/GS/SIF library routine matching updater allocate_gs_packet by body size and mnemonic sequence (112 bytes). */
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

/* 00603ee8 | Shared GUI/GS/SIF library routine matching updater emit_gs_textured_quad_a by body size and mnemonic sequence (240 bytes). */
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

/* 00603fd8 | Shared GUI/GS/SIF library routine matching updater emit_gs_textured_quad_b by body size and mnemonic sequence (184 bytes). */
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

/* 006041c8 | Shared GUI/GS/SIF library routine matching updater emit_gs_texture_upload_packet by body size and mnemonic sequence (680 bytes). */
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
      goto joined_r0x00604358;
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
      goto joined_r0x00604358;
    }
    iVar5 = (int)uVar3 >> 5;
  }
  lVar9 = (long)(int)(iVar5 + (uint)(uVar4 != 0));
joined_r0x00604358:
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

/* 00604470 | Shared GUI/GS/SIF library routine matching updater emit_gs_textured_quad_c by body size and mnemonic sequence (420 bytes). */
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

/* 006047f0 | Shared GUI/GS/SIF library routine matching updater emit_gs_textured_quad_d by body size and mnemonic sequence (556 bytes). */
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

/* 00604a20 | Shared GUI/GS/SIF library routine matching updater emit_textured_sprite by body size and mnemonic sequence (276 bytes). */
void emit_textured_sprite
               (undefined8 param_1,int param_2,int param_3,ulong param_4,long param_5,int param_6,
               int param_7,ulong param_8,int param_9,int param_10,uint param_11,int param_12)

{
  undefined8 *puVar1;
  ulong uVar2;
  int iVar3;

  iVar3 = (int)param_1;
  uVar2 = **(ulong **)(iVar3 + 0x10);
  puVar1 = *(undefined8 **)(iVar3 + 0x14);
  **(ulong **)(iVar3 + 0x10) = uVar2 & 0xffffffffffff0000 | (uVar2 & 0xffff) + 4;
  *(undefined8 **)(iVar3 + 0x14) = puVar1 + 8;
  *puVar1 = 0x6400000000008001;
  puVar1[1] = 0xffffffffff535310;
  puVar1[2] = (ulong)((long)param_12 << 0x20) >> 0x1a | 0x116;
  puVar1[3] = (ulong)param_11 | 0x3f80000000000000;
  puVar1[4] = param_4 & 0xffffffff | (ulong)(param_5 << 0x20) >> 0x10;
  puVar1[5] = (long)(param_2 + 0x4000) | (long)(param_3 + 0x4000) << 0x10 | (long)param_10 << 0x20;
  puVar1[6] = param_8 & 0xffffffff | (ulong)((long)param_9 << 0x20) >> 0x10;
  puVar1[7] = (long)(param_6 + 0x4000) | (long)(param_7 + 0x4000) << 0x10 | (long)param_10 << 0x20;
  submit_gs_packet(param_1);
  return;
}

/* 00604b38 | Shared GUI/GS/SIF library routine matching updater draw_textured_sprite by body size and mnemonic sequence (52 bytes). */
void draw_textured_sprite
               (undefined8 param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
               int param_7,int param_8)

{
  emit_textured_sprite
            (param_1,param_2 << 4,param_3 << 4,param_4 << 4,param_5 << 4,param_6 << 4,param_7 << 4,
             param_8 << 4);
  return;
}

/* 00604df0 | Shared GUI/GS/SIF library routine matching updater emit_background_quad by body size and mnemonic sequence (380 bytes). */
void emit_background_quad
               (undefined8 param_1,int param_2,int param_3,ulong param_4,int param_5,int param_6,
               ulong param_7,int param_8,int param_9,uint param_10,int param_11,int param_12,
               uint param_13,int param_14)

{
  undefined8 *puVar1;
  ulong uVar2;
  ulong uVar3;
  int iVar4;

  iVar4 = (int)param_1;
  uVar3 = **(ulong **)(iVar4 + 0x10);
  puVar1 = *(undefined8 **)(iVar4 + 0x14);
  uVar2 = (long)param_14 << 0x20;
  **(ulong **)(iVar4 + 0x10) = uVar3 & 0xffffffffffff0000 | (uVar3 & 0xffff) + 6;
  *(undefined8 **)(iVar4 + 0x14) = puVar1 + 0xc;
  *puVar1 = 0xa400000000008001;
  puVar1[1] = 0xfffffff5151d1d10;
  puVar1[2] = 0x4c;
  puVar1[3] = param_4 & 0xffffffff | 0x3f80000000000000;
  puVar1[4] = (long)(param_2 * 0x10 + 0x4000) | (long)(param_3 * 0x10 + 0x4000) << 0x10 | uVar2;
  puVar1[5] = param_7 & 0xffffffff | 0x3f80000000000000;
  puVar1[6] = (long)(param_5 * 0x10 + 0x4000) | (long)(param_6 * 0x10 + 0x4000) << 0x10 | uVar2;
  puVar1[7] = (ulong)param_10 | 0x3f80000000000000;
  puVar1[8] = (long)(param_8 * 0x10 + 0x4000) | (long)((param_9 + 0x400) * 0x10) << 0x10 | uVar2;
  puVar1[9] = (ulong)param_13 | 0x3f80000000000000;
  puVar1[10] = (long)((param_11 + 0x400) * 0x10) | (long)((param_12 + 0x400) * 0x10) << 0x10 | uVar2
  ;
  puVar1[0xb] = 0;
  submit_gs_packet(param_1);
  return;
}

/* 00605238 | Shared GUI/GS/SIF library routine matching updater get_gs_frame_buffer by body size and mnemonic sequence (28 bytes). */
undefined8 get_gs_frame_buffer(long param_1)

{
  if (param_1 == 0) {
    return DAT_006c2e60;
  }
  return DAT_006c2d40;
}

/* 00605258 | Shared GUI/GS/SIF library routine matching updater set_gs_display_frame by body size and mnemonic sequence (152 bytes). */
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

/* 00605318 | Shared GUI/GS/SIF library routine matching updater select_frame_packet by body size and mnemonic sequence (72 bytes). */
void select_frame_packet(long param_1)

{
  wait_gif_dma_idle();
  if (param_1 == 0) {
    start_gif_dma_transfer(0x6c2dd0);
    return;
  }
  start_gif_dma_transfer(0x6c2cb0);
  return;
}

/* 00605360 | Shared GUI/GS/SIF library routine matching updater init_gs_display by body size and mnemonic sequence (704 bytes). */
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

  fill_bytes(0x6c2dd0,0,0x110);
  fill_bytes(0x6c2cb0,0,0x110);
  iVar11 = (int)param_1;
  iVar5 = iVar11 + 0x3f;
  if (-1 < param_1) {
    iVar5 = iVar11;
  }
  DAT_006c2eb8 = 5;
  DAT_006c2eb0 = (long)((int)param_2 * 0x10 + 0x4000) << 0x10;
  DAT_006c2ea0 = (ulong)(iVar11 * 0x10 + 0x4000);
  DAT_006c2ec0 = DAT_006c2ea0 | DAT_006c2eb0;
  DAT_006c2ed0 = 0x70000;
  DAT_006c2e58 = 0x47;
  DAT_006c2e98 = 0xd;
  DAT_006c2dd0 = 0x70000010;
  DAT_006c2df0 = param_3 | (long)(iVar5 >> 6) << 0x10 | param_5 << 0x18;
  DAT_006c2e60 = param_1 << 0x10 | param_2 << 0x30;
  DAT_006c2df8 = 0x4c;
  DAT_006c2e10 = param_6 | param_7 << 0x18;
  DAT_006c2de0 = 0x100000000000800f;
  DAT_006c2de8 = 0xe;
  DAT_006c2e00 = 0x400000004000;
  DAT_006c2e08 = 0x18;
  DAT_006c2e18 = 0x4e;
  DAT_006c2e28 = 0x1a;
  DAT_006c2e38 = 0x45;
  DAT_006c2e48 = 0x46;
  DAT_006c2e50 = 0x30000;
  DAT_006c2e68 = 0x40;
  DAT_006c2e70 = 4;
  DAT_006c2e80 = 0x3f80000000000000;
  DAT_006c2e88 = 1;
  DAT_006c2ea8 = 0xd;
  DAT_006c2ec8 = 5;
  DAT_006c2ed8 = 0x47;
  DAT_006c2e20 = 1;
  DAT_006c2e30 = 0;
  DAT_006c2e40 = 1;
  DAT_006c2e78 = 0;
  DAT_006c2e90 = 0;
  puVar1 = &DAT_006c2cb0;
  puVar2 = &DAT_006c2dd0;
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
  } while (puVar10 + 4 != &DAT_006c2ed0);
  lVar4 = (long)(iVar11 + 0x3f);
  if (-1 < param_1) {
    lVar4 = param_1;
  }
  lVar4 = (long)((int)lVar4 >> 6);
  uVar7 = lVar4 << 9;
  uVar3 = puVar10[5];
  puVar9[4] = DAT_006c2ed0;
  puVar9[5] = uVar3;
  DAT_006c2cd8 = 0x4c;
  DAT_006c2dc0 = param_3 | uVar7 | param_5 << 0xf;
  DAT_006c2dc8 = param_4 | uVar7 | param_5 << 0xf;
  DAT_006c2cd0 = param_4 | lVar4 << 0x10 | param_5 << 0x18;
  return;
}

/* 006057a8 | Shared GUI/GS/SIF library routine matching updater emit_gs_textured_quad_e by body size and mnemonic sequence (92 bytes). */
void emit_gs_textured_quad_e
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  emit_gs_textured_quad_a(0x6c2c90,param_1,param_2,param_8,param_3,param_4,param_8,param_5);
  return;
}

/* 00605808 | Shared GUI/GS/SIF library routine matching updater latest_pad_sample by body size and mnemonic sequence (100 bytes). */
uint * latest_pad_sample(int param_1,int param_2)

{
  uint *puVar1;
  uint *puVar2;

  puVar1 = *(uint **)(&DAT_006bffdc + param_2 * 0x14 + param_1 * 0x28);
  flush_cache_range(puVar1,puVar1 + 0x40);
  puVar2 = puVar1 + 0x10;
  if (puVar1[0x10] <= *puVar1) {
    puVar2 = puVar1;
  }
  return puVar2;
}

/* 006059f0 | Shared GUI/GS/SIF library routine matching updater end_pad_rpc by body size and mnemonic sequence (132 bytes). */
int end_pad_rpc(void)

{
  int iVar1;
  long lVar2;

  DAT_006bff50 = 0x8000010e;
  lVar2 = call_sif_rpc(0x6bff00,1,0,0x6bff50,0x80,0x6bff50,0x80,0);
  if (lVar2 < 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = DAT_006bff5c;
    if (DAT_006bff5c == 1) {
      DAT_0063c684 = 0;
    }
  }
  return iVar1;
}

/* 00605d18 | Shared GUI/GS/SIF library routine matching updater get_pad_request_state by body size and mnemonic sequence (32 bytes). */
undefined get_pad_request_state(void)

{
  int iVar1;

  iVar1 = latest_pad_sample();
  return *(undefined *)(iVar1 + 5);
}

/* 00605d38 | Shared GUI/GS/SIF library routine matching updater pad_set_mode_byte by body size and mnemonic sequence (44 bytes). */
undefined4 pad_set_mode_byte(undefined8 param_1,undefined8 param_2,undefined param_3)

{
  int iVar1;

  iVar1 = latest_pad_sample();
  *(undefined *)(iVar1 + 5) = param_3;
  return 1;
}

/* 00605dc8 | Shared GUI/GS/SIF library routine matching updater pad_rpc_command_8000010b by body size and mnemonic sequence (104 bytes). */
undefined4 pad_rpc_command_8000010b(void)

{
  undefined4 uVar1;
  long lVar2;

  DAT_006bff50 = 0x8000010b;
  lVar2 = call_sif_rpc(0x6bff00,1,0,0x6bff50,0x80,0x6bff50,0x80,0);
  uVar1 = DAT_006bff5c;
  if (lVar2 < 0) {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

/* 00605e30 | Shared GUI/GS/SIF library routine matching updater pad_rpc_command_8000010c by body size and mnemonic sequence (108 bytes). */
undefined4 pad_rpc_command_8000010c(undefined4 param_1)

{
  undefined4 uVar1;
  long lVar2;

  DAT_006bff50 = 0x8000010c;
  DAT_006bff54 = param_1;
  lVar2 = call_sif_rpc(0x6bff00,1,0,0x6bff50,0x80,0x6bff50,0x80,0);
  uVar1 = DAT_006bff5c;
  if (lVar2 < 0) {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}

/* 00605ea8 | Send PADMAN command 0x80000104 with four arguments. */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int pad_rpc_command_80000104
              (undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  long lVar2;

  DAT_006bff50 = 0x80000104;
  DAT_006bff54 = (undefined4)param_1;
  DAT_006bff58 = (undefined4)param_2;
  DAT_006bff5c = param_3;
  DAT_006bff60 = param_4;
  lVar2 = call_sif_rpc(0x6bff00,1,0,0x6bff50,0x80,0x6bff50,0x80,0);
  if (lVar2 < 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = _DAT_006bff64;
    if (_DAT_006bff64 == 1) {
      pad_set_mode_byte(param_1,param_2,2);
      iVar1 = _DAT_006bff64;
    }
  }
  return iVar1;
}

/* 00606018 | Shared GUI/GS/SIF library routine matching updater pad_rpc_is_ready by body size and mnemonic sequence (44 bytes). */
bool pad_rpc_is_ready(void)

{
  long lVar1;

  lVar1 = pad_rpc_command_80000108();
  return lVar1 == 0x3ffff;
}

/* 00606048 | Shared GUI/GS/SIF library routine matching updater pad_rpc_set_actuator_fff by body size and mnemonic sequence (28 bytes). */
void pad_rpc_set_actuator_fff(undefined8 param_1,undefined8 param_2)

{
  pad_rpc_command_80000109(param_1,param_2,0xfff);
  return;
}

/* 00606068 | Shared GUI/GS/SIF library routine matching updater pad_rpc_set_actuator_zero by body size and mnemonic sequence (28 bytes). */
void pad_rpc_set_actuator_zero(undefined8 param_1,undefined8 param_2)

{
  pad_rpc_command_80000109(param_1,param_2,0);
  return;
}

/* 00606088 | Shared GUI/GS/SIF library routine matching updater pad_rpc_command_80000108 by body size and mnemonic sequence (112 bytes). */
undefined4 pad_rpc_command_80000108(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  long lVar2;

  DAT_006bff50 = 0x80000108;
  DAT_006bff54 = param_1;
  DAT_006bff58 = param_2;
  lVar2 = call_sif_rpc(0x6bff00,1,0,0x6bff50,0x80,0x6bff50,0x80,0);
  uVar1 = DAT_006bff5c;
  if (lVar2 < 0) {
    uVar1 = 0;
  }
  return uVar1;
}

/* 006060f8 | Shared GUI/GS/SIF library routine matching updater pad_rpc_command_80000109 by body size and mnemonic sequence (180 bytes). */
int pad_rpc_command_80000109(undefined8 param_1,undefined8 param_2,undefined4 param_3)

{
  int iVar1;
  long lVar2;

  DAT_006bff50 = 0x80000109;
  DAT_006bff54 = (undefined4)param_1;
  DAT_006bff58 = (undefined4)param_2;
  DAT_006bff5c = param_3;
  lVar2 = call_sif_rpc(0x6bff00,1,0,0x6bff50,0x80,0x6bff50,0x80,0);
  if (lVar2 < 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = DAT_006bff60;
    if (DAT_006bff60 == 1) {
      pad_set_mode_byte(param_1,param_2,2);
      iVar1 = DAT_006bff60;
    }
  }
  return iVar1;
}

/* 006061b0 | Shared GUI/GS/SIF library routine matching updater pad_rpc_command_80000102 by body size and mnemonic sequence (180 bytes). */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined pad_rpc_command_80000102
                    (undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined uVar1;
  long lVar2;

  DAT_006bff50 = 0x80000102;
  DAT_006bff54 = (undefined4)param_1;
  DAT_006bff58 = (undefined4)param_2;
  DAT_006bff5c = param_3;
  DAT_006bff60 = param_4;
  lVar2 = call_sif_rpc(0x6bff00,1,0,0x6bff50,0x80,0x6bff50,0x80,0);
  if (lVar2 < 0) {
    uVar1 = 0;
  }
  else if (_DAT_006bff64 == 1) {
    pad_set_mode_byte(param_1,param_2,2);
    uVar1 = DAT_006bff64;
  }
  else {
    uVar1 = DAT_006bff64;
  }
  return uVar1;
}

/* 00606268 | Shared GUI/GS/SIF library routine matching updater pad_rpc_command_80000107 by body size and mnemonic sequence (220 bytes). */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int pad_rpc_command_80000107(undefined8 param_1,undefined8 param_2,int param_3)

{
  undefined *puVar1;
  long lVar2;
  undefined *puVar3;
  int iVar4;

  DAT_006bff50 = 0x80000107;
  DAT_006bff54 = (undefined4)param_1;
  DAT_006bff58 = (undefined4)param_2;
  iVar4 = 0;
  do {
    puVar1 = (undefined *)(param_3 + iVar4);
    puVar3 = (undefined *)((int)&DAT_006bff5c + iVar4);
    iVar4 = iVar4 + 1;
    *puVar3 = *puVar1;
  } while (iVar4 < 6);
  lVar2 = call_sif_rpc(0x6bff00,1,0,0x6bff50,0x80,0x6bff50,0x80,0);
  if (lVar2 < 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = _DAT_006bff64;
    if (_DAT_006bff64 == 1) {
      pad_set_mode_byte(param_1,param_2,2);
      iVar4 = _DAT_006bff64;
    }
  }
  return iVar4;
}

/* 00606348 | Shared GUI/GS/SIF library routine matching updater pad_rpc_command_80000106 by body size and mnemonic sequence (156 bytes). */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 pad_rpc_command_80000106(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined *puVar1;
  undefined4 uVar2;
  long lVar3;
  undefined *puVar4;
  int iVar5;

  DAT_006bff50 = 0x80000106;
  iVar5 = 0;
  DAT_006bff54 = param_1;
  DAT_006bff58 = param_2;
  do {
    puVar1 = (undefined *)(param_3 + iVar5);
    puVar4 = (undefined *)((int)&DAT_006bff5c + iVar5);
    iVar5 = iVar5 + 1;
    *puVar4 = *puVar1;
  } while (iVar5 < 6);
  lVar3 = call_sif_rpc(0x6bff00,1,0,0x6bff50,0x80,0x6bff50,0x80,0);
  uVar2 = _DAT_006bff64;
  if (lVar3 < 0) {
    uVar2 = 0;
  }
  return uVar2;
}

/* 006063f0 | Shared GUI/GS/SIF library routine matching updater run_callback_list by body size and mnemonic sequence (84 bytes). */
void run_callback_list(void)

{
  int iVar1;
  code **ppcVar2;

  iVar1 = *(int *)PTR_DAT_0063c688;
  ppcVar2 = (code **)PTR_DAT_0063c688;
  while (iVar1 != 0) {
    PTR_DAT_0063c688 = (undefined *)(ppcVar2 + 1);
    (**ppcVar2)();
    ppcVar2 = (code **)PTR_DAT_0063c688;
    iVar1 = *(int *)PTR_DAT_0063c688;
  }
  PTR_DAT_0063c688 = (undefined *)ppcVar2;
  return;
}

/* 00606448 | Shared GUI/GS/SIF library routine matching updater run_callback_slot by body size and mnemonic sequence (176 bytes). */
void run_callback_slot(void)

{
  int iVar1;
  code *pcVar2;
  code **ppcVar3;
  int iVar4;

  iVar4 = DAT_0063dca0;
  if ((DAT_0063dca0 == -1) && (iVar4 = 0, DAT_0063dca4 != 0)) {
    iVar1 = 1;
    do {
      iVar4 = iVar1;
      iVar1 = iVar4 + 1;
    } while ((&DAT_0063dca0)[iVar4 + 1] != 0);
  }
  if (iVar4 != 0) {
    ppcVar3 = (code **)(&DAT_0063dca0 + iVar4);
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

/* 0060a908 | Shared GUI/GS/SIF library routine matching updater sif_rpc_init_context by body size and mnemonic sequence (308 bytes). */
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

  lVar3 = sif_dma_alloc_descriptor(0x63d9e8);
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

/* 0060aa40 | Shared GUI/GS/SIF library routine matching updater call_sif_rpc by body size and mnemonic sequence (448 bytes). */
undefined4
call_sif_rpc(int *param_1,undefined4 param_2,ulong param_3,undefined8 param_4,long param_5,
            undefined8 param_6,long param_7,long param_8,int param_9)

{
  int iVar1;
  undefined4 uVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  undefined auStack_c0 [4];
  undefined4 local_bc;
  undefined4 local_b8;

  lVar3 = sif_dma_alloc_descriptor(0x63d9e8);
  if (lVar3 == 0) {
    uVar2 = 0xffff29f0;
  }
  else {
    iVar5 = (int)lVar3;
    iVar1 = *(int *)(iVar5 + 0x18);
    param_1[2] = -1;
    param_1[1] = iVar1;
    iVar1 = param_1[9];
    param_1[8] = param_9;
    *param_1 = iVar5;
    *(undefined4 *)(iVar5 + 0x20) = param_2;
    *(undefined4 *)(iVar5 + 0x30) = 1;
    *(int *)(iVar5 + 0x34) = iVar1;
    param_1[7] = (int)param_8;
    *(int *)(iVar5 + 0x24) = (int)param_5;
    *(int *)(iVar5 + 0x28) = (int)param_6;
    *(int *)(iVar5 + 0x2c) = (int)param_7;
    *(int *)(iVar5 + 0x14) = iVar5;
    *(int **)(iVar5 + 0x1c) = param_1;
    if ((param_3 & 2) == 0) {
      if (0 < param_5) {
        cache_writeback_range(param_4,param_5);
      }
      if (0 < param_7) {
        cache_writeback_range(param_6,param_7);
      }
    }
    if ((param_3 & 1) == 0) {
      local_b8 = 0;
      local_bc = 1;
      lVar4 = CreateSema(auStack_c0);
      param_1[2] = (int)lVar4;
      if (lVar4 < 0) {
        uVar2 = 0xffff29fe;
      }
      else {
        lVar3 = sif_rpc_call_sync(0xffffffff8000000a,lVar3,0x40,param_4,param_1[5],param_5);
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
      if (param_8 == 0) {
        *(undefined4 *)(iVar5 + 0x30) = 0;
      }
      lVar3 = sif_rpc_call_sync(0xffffffff8000000a,lVar3,0x40,param_4,param_1[5],param_5);
      uVar2 = 0xffff29ef;
      if (lVar3 != 0) {
        uVar2 = 0;
      }
    }
  }
  return uVar2;
}

/* 0060ac00 | Shared GUI/GS/SIF library routine matching updater sif_dma_clear_busy by body size and mnemonic sequence (24 bytes). */
void sif_dma_clear_busy(int param_1)

{
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) & 0xfffffffe;
  return;
}

/* 0060ac18 | Shared GUI/GS/SIF library routine matching updater sif_dma_complete by body size and mnemonic sequence (148 bytes). */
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

/* 0060acb0 | Shared GUI/GS/SIF library routine matching updater sif_find_rpc_client by body size and mnemonic sequence (84 bytes). */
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

/* 0060ad08 | Shared GUI/GS/SIF library routine matching updater sif_rpc_send_request_a by body size and mnemonic sequence (172 bytes). */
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

/* 0060ae48 | Shared GUI/GS/SIF library routine matching updater sif_rpc_send_request_b by body size and mnemonic sequence (96 bytes). */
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

/* 0060b010 | Clear the SIF RPC active flag without tearing down DMA. */
void shutdown_sif_rpc_lite(void)

{
  clear_sif_rpc_flag();
  DAT_0063da14 = 0;
  return;
}

/* 0060b038 | Shared GUI/GS/SIF library routine matching updater sif_dma_alloc_descriptor by body size and mnemonic sequence (188 bytes). */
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

/* 0060b0f8 | Shared GUI/GS/SIF library routine matching updater sif_dma_next_descriptor by body size and mnemonic sequence (48 bytes). */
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

/* 0060b1d0 | Shared GUI/GS/SIF library routine matching updater cache_writeback_range by body size and mnemonic sequence (172 bytes). */
/* WARNING: Instruction at (ram,0x0060b224) overlaps instruction at (ram,0x0060b220)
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

/* 0060b7b8 | Shared GUI/GS/SIF library routine matching updater sif_rpc_release_transfer by body size and mnemonic sequence (108 bytes). */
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
  iSignalSema(DAT_0063dcc0);
  return;
}

/* 0060b9c0 | Shared GUI/GS/SIF library routine matching updater sif_rpc_file_transaction by body size and mnemonic sequence (864 bytes). */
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
      if (param_3 != 8) goto LAB_0060bb94;
      pcVar3 = *(code **)(iVar8 + 0x14);
    }
    lVar4 = (*pcVar3)(param_1,0x30);
    if (lVar4 != 0) {
      return 1;
    }
  }
LAB_0060bb94:
  if (param_8 == 0) {
    uVar6 = 0x2b;
    if ((param_7 & 2) == 0) {
      if ((param_7 & 4) == 0) goto LAB_0060bbe8;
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
LAB_0060bbe8:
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

/* 0060bd20 | Shared GUI/GS/SIF library routine matching updater format_string_with_precision by body size and mnemonic sequence (348 bytes). */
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
      if (bVar1) goto LAB_0060bdac;
      lVar4 = (**(code **)(iVar3 + 0x14))(param_1,0x20);
    } while (lVar4 == 0);
  }
  else {
LAB_0060bdac:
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

/* 0060be88 | Shared GUI/GS/SIF library routine matching updater format_output_with_retry by body size and mnemonic sequence (180 bytes). */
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

/* 0060bf48 | Shared GUI/GS/SIF library routine matching updater format_core by body size and mnemonic sequence (580 bytes). */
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
LAB_0060c108:
        uVar8 = (uint)bVar1;
        param_2 = param_2 + 1;
      }
      else if (uVar8 == 0x6c) {
        bVar1 = *param_2;
        uVar6 = 1;
        goto LAB_0060c108;
      }
      if (uVar8 < 0x79) {
                    /* WARNING: Could not recover jumptable at 0x0060c128. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar6 = (*(code *)(&PTR_LAB_0060f000)[uVar8])();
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

/* 0060c3a0 | Shared GUI/GS/SIF library routine matching updater buffer_bounds_check by body size and mnemonic sequence (20 bytes). */
bool buffer_bounds_check(int param_1,int param_2)

{
  return *(uint *)(param_1 + 8) < (uint)(*(int *)(param_1 + 4) + param_2);
}

/* 0060c3b8 | Shared GUI/GS/SIF library routine matching updater buffer_put_char by body size and mnemonic sequence (80 bytes). */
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

/* 0060c408 | Shared GUI/GS/SIF library routine matching updater vsnprintf_bounded by body size and mnemonic sequence (136 bytes). */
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

/* 0060c8d8 | Shared GUI/GS/SIF library routine matching updater disable_interrupts by body size and mnemonic sequence (80 bytes). */
bool disable_interrupts(void)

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

/* 0060c928 | Shared GUI/GS/SIF library routine matching updater enable_interrupts by body size and mnemonic sequence (24 bytes). */
bool enable_interrupts(void)

{
  EI();
  return (Status & 0x10000) != 0;
}

/* 0060c940 | Shared GUI/GS/SIF library routine matching updater flush_cache_range by body size and mnemonic sequence (124 bytes). */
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

/* 0060ca70 | Shared GUI/GS/SIF library routine matching updater copy_bounded_string by body size and mnemonic sequence (436 bytes). */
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
  if ((uVar11 & 7) != 0) goto LAB_0060cbd8;
  uVar12 = 8;
  if ((uVar11 & 0xf) == 0) {
    uVar12 = 0x10;
  }
  if ((uVar11 & 0xf) == 0) {
    if (param_3 < uVar12) goto LAB_0060cbd8;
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
    if ((auVar8._0_8_ | auVar7._0_8_) != 0) goto LAB_0060cbd8;
    auVar7 = *param_2;
    param_3 = param_3 - 0x10;
    param_2 = param_2[1];
    *(int *)puVar10 = auVar7._0_4_;
    *(int *)((int)puVar10 + 4) = auVar7._4_4_;
    *(int *)(puVar10 + 1) = auVar7._8_4_;
    *(int *)((int)puVar10 + 0xc) = auVar7._12_4_;
    puVar10 = puVar10 + 2;
    if (param_3 < 0x10) goto LAB_0060cbd8;
    auVar7 = _psubb(*param_2,auVar13);
    auVar7 = _pand(auVar7,~*param_2);
    auVar7 = _pand(auVar7,auVar14);
    auVar2._8_8_ = in_a0_udw;
    auVar2._0_8_ = param_1;
    auVar8 = _pcpyud(auVar7,auVar2);
    if ((auVar7._0_8_ | auVar8._0_8_) != 0) goto LAB_0060cbd8;
    uVar9 = *(undefined8 *)*param_2;
  }
  else {
    if (param_3 < uVar12) goto LAB_0060cbd8;
    auVar13._8_8_ = param_6;
    auVar13._0_8_ = 0x101010101010101;
    auVar14._8_8_ = param_7;
    auVar14._0_8_ = 0x8080808080808080;
    if ((*(ulong *)*param_2 + 0xfefefefefefefeff & ~*(ulong *)*param_2 & 0x8080808080808080) != 0)
    goto LAB_0060cbd8;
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
LAB_0060cbd8:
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

/* 0060cc28 | Shared GUI/GS/SIF library routine matching updater sif_rpc_call by body size and mnemonic sequence (304 bytes). */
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
    local_9c[iVar3 * 4] = DAT_0063da30;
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

/* 0060cd58 | Shared GUI/GS/SIF library routine matching updater sif_rpc_call_sync by body size and mnemonic sequence (60 bytes). */
void sif_rpc_call_sync(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                      undefined8 param_5,undefined8 param_6)

{
  sif_rpc_call(param_1,0,param_2,param_3,param_4,param_5,param_6);
  return;
}

/* 0060cd98 | Shared GUI/GS/SIF library routine matching updater sif_rpc_call_async by body size and mnemonic sequence (60 bytes). */
void sif_rpc_call_async(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                       undefined8 param_5,undefined8 param_6)

{
  sif_rpc_call(param_1,1,param_2,param_3,param_4,param_5,param_6);
  return;
}

/* 0060ce08 | Shared GUI/GS/SIF library routine matching updater sif_dma_init by body size and mnemonic sequence (536 bytes). */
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

  if (DAT_0063da48 == 0) {
    disable_interrupts();
    PTR_DAT_0063da28 = (undefined *)((uint)PTR_DAT_0063da28 | 0x20000000);
    PTR_DAT_0063da2c = (undefined *)((uint)PTR_DAT_0063da2c | 0x20000000);
    iVar7 = 0x1f;
    puVar3 = (undefined4 *)PTR_DAT_0063da34;
    do {
      *puVar3 = 0;
      iVar7 = iVar7 + -1;
      puVar3[1] = 0;
      puVar3 = puVar3 + 2;
    } while (-1 < iVar7);
    iVar7 = 0x1f;
    puVar3 = (undefined4 *)(PTR_DAT_0063da44 + 0x7c);
    do {
      *puVar3 = 0;
      puVar2 = PTR_DAT_0063da34;
      iVar7 = iVar7 + -1;
      puVar3 = puVar3 + -1;
    } while (-1 < iVar7);
    *(undefined **)PTR_DAT_0063da34 = &LAB_0060cdd8;
    *(undefined **)(puVar2 + 8) = &LAB_0060cde8;
    *(undefined ***)(puVar2 + 0xc) = &PTR_DAT_0063da28;
    *(undefined ***)(puVar2 + 4) = &PTR_DAT_0063da28;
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
    DAT_0063da4c = AddDmacHandler(5,0x60d620,0);
    enable_dmac(5);
    DAT_0063da48 = 1;
    lVar4 = sceSifGetReg(0xffffffff80000000);
    DAT_0063da30 = (undefined4)lVar4;
    if (lVar4 == 0) {
      do {
        uVar5 = sceSifGetReg(4);
      } while ((uVar5 & 0x20000) == 0);
      uVar6 = sceSifGetReg(2);
      DAT_0063da30 = (undefined4)uVar6;
      sceSifSetReg(0xffffffff80000000,uVar6);
      sceSifSetReg(0xffffffff80000001,0x63da28);
      local_74 = 0;
      local_70 = PTR_DAT_0063da28;
      sif_rpc_call_sync(0xffffffff80000002,auStack_80,0x14,0,0,0);
    }
    else {
      local_70 = PTR_DAT_0063da28;
      sif_rpc_call_sync(0xffffffff80000000,auStack_80,0x14,0,0,0);
    }
  }
  return;
}

/* 0060d020 | Shared GUI/GS/SIF library routine matching updater sif_dma_shutdown by body size and mnemonic sequence (52 bytes). */
void sif_dma_shutdown(void)

{
  disable_dmac(5);
  RemoveDmacHandler(5,DAT_0063da4c);
  DAT_0063da48 = 0;
  return;
}

/* 0060d058 | Clear the SIF RPC active flag. */
void clear_sif_rpc_flag(void)

{
  DAT_0063da48 = 0;
  return;
}

/* 0060d068 | Shared GUI/GS/SIF library routine matching updater sif_dma_set_handler by body size and mnemonic sequence (56 bytes). */
void sif_dma_set_handler(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined *puVar1;

  puVar1 = PTR_DAT_0063da3c;
  if (param_1 < 0) {
    puVar1 = PTR_DAT_0063da34;
  }
  *(undefined4 *)((int)(puVar1 + param_1 * 8) + 4) = param_3;
  *(undefined4 *)(puVar1 + param_1 * 8) = param_2;
  return;
}

/* 0060d0a0 | Shared GUI/GS/SIF library routine matching updater sif_dma_get_status by body size and mnemonic sequence (24 bytes). */
undefined4 sif_dma_get_status(int param_1)

{
  return *(undefined4 *)(PTR_DAT_0063da44 + param_1 * 4);
}

/* 0060d130 | Shared GUI/GS/SIF library routine matching updater cache_flush_address_range by body size and mnemonic sequence (164 bytes). */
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

/* 0060d1d8 | Shared GUI/GS/SIF library routine matching updater sif_init_rpc_bind_98e00 by body size and mnemonic sequence (248 bytes). */
long sif_init_rpc_bind_98e00(void)

{
  int iVar1;
  long lVar2;
  undefined auStack_60 [4];
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_4c;

  if (DAT_0063da50 == 0) {
    init_sif_rpc(0);
    while (lVar2 = sif_rpc_init_context(0x6c2fc0,0xffffffff80000001,0), -1 < lVar2) {
      if (DAT_006c2fe4 != 0) {
        if (lVar2 < 0) {
          return lVar2;
        }
        local_4c = 0;
        local_58 = 1;
        local_5c = 1;
        lVar2 = CreateSema(auStack_60);
        DAT_0063dcc0 = (undefined4)lVar2;
        if (lVar2 < 0) {
          return -0xd602;
        }
        DAT_0063da50 = 1;
        DAT_0063dcc4 = 0;
        goto LAB_0060d2b4;
      }
      iVar1 = 0xfffff;
      do {
        iVar1 = iVar1 + -1;
      } while (iVar1 != -2);
    }
  }
  else {
LAB_0060d2b4:
    lVar2 = 0;
  }
  return lVar2;
}

/* 0060d4d0 | Shared GUI/GS/SIF library routine matching updater format_debug_line by body size and mnemonic sequence (36 bytes). */
void format_debug_line(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  vsnprintf_bounded(param_1,0x1000,param_2,param_3);
  return;
}

/* 0060d4f8 | Shared GUI/GS/SIF library routine matching updater log_formatted_line by body size and mnemonic sequence (88 bytes). */
undefined8 log_formatted_line(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;

  uVar1 = vsnprintf_bounded(0x6c1c80,0x1000,param_1,param_2);
  file_write(1,0x6c1c80,uVar1);
  return uVar1;
}

/* 0060d550 | Enable EE DMA channel under interrupt mask. */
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

/* 0060d5b8 | Disable EE DMA channel under interrupt mask. */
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

/* 0060d620 | Shared GUI/GS/SIF library routine matching updater sif_dma_process_pending by body size and mnemonic sequence (220 bytes). */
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
  puVar7 = (undefined8 *)PTR_DAT_0063da28;
  if (*PTR_DAT_0063da28 != 0) {
    iVar5 = (int)((byte)*PTR_DAT_0063da28 + 0x1e) >> 4;
    *(undefined4 *)PTR_DAT_0063da28 = 0;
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
      puVar6 = PTR_DAT_0063da34;
      if (-1 < (int)local_98) {
        puVar6 = PTR_DAT_0063da3c;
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

/* 0060d750 | Shared GUI/GS/SIF library routine matching updater bind_rpc_service_6 by body size and mnemonic sequence (208 bytes). */
undefined4 bind_rpc_service_6(void)

{
  int iVar1;
  undefined4 uVar2;
  long lVar3;

  if (DAT_0063da54 == 0) {
    init_sif_rpc(0);
    while (lVar3 = sif_rpc_init_context(0x6c3880,0xffffffff80000006,0), -1 < lVar3) {
      if (DAT_006c38a4 != 0) {
        if (-1 < lVar3) {
          DAT_0063da54 = 1;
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

/* 0060d820 | Shared GUI/GS/SIF library routine matching updater format_floating_point by body size and mnemonic sequence (1484 bytes). */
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
      uVar3 = 0x20 - ((uint)(byte)(&DAT_0060f1e8)[uVar8 >> iVar2] + iVar2);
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
              goto LAB_0060dabc;
            }
            lVar16 = (long)(iVar2 + -2);
            iVar1 = iVar1 + uVar9;
          }
          iVar1 = iVar1 - iVar12;
        }
        else {
          iVar1 = iVar1 - iVar12;
        }
LAB_0060dabc:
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
            goto LAB_0060db9c;
          }
          lVar16 = (long)(iVar2 + -2);
          iVar12 = iVar12 + iVar10;
        }
        iVar12 = iVar12 - iVar1;
      }
      else {
        iVar12 = iVar12 - iVar1;
      }
LAB_0060db9c:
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
      goto LAB_0060dddc;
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
    uVar3 = 0x20 - ((uint)(byte)(&DAT_0060f1e8)[uVar8 >> iVar2] + iVar2);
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
          goto LAB_0060d92c;
        }
        lVar16 = (long)(iVar2 + -2);
        iVar1 = iVar1 + uVar8;
      }
      iVar1 = iVar1 - iVar12;
    }
    else {
      iVar1 = iVar1 - iVar12;
    }
LAB_0060d92c:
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
    uVar4 = 0x20 - ((uint)(byte)(&DAT_0060f1e8)[uVar3 >> iVar2] + iVar2);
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
            goto LAB_0060dd2c;
          }
          lVar16 = (long)(iVar2 + -2);
          iVar1 = iVar1 + uVar3;
        }
        iVar1 = iVar1 - iVar12;
      }
      else {
        iVar1 = iVar1 - iVar12;
      }
LAB_0060dd2c:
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
        if ((uVar3 != uVar6) || ((uint)lVar16 <= uVar14 << (uVar4 & 0x1f))) goto LAB_0060dddc;
        uVar17 = (ulong)((int)uVar17 + -1);
      }
    }
  }
  uVar7 = 0;
LAB_0060dddc:
  return uVar17 & 0xffffffff | uVar7 << 0x20;
}

/* 0060ddf0 | Shared GUI/GS/SIF library routine matching updater format_floating_point_alt by body size and mnemonic sequence (1332 bytes). */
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
      uVar15 = 0x20 - ((uint)(byte)(&DAT_0060f2e8)[uVar7 >> iVar2] + iVar2);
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
      uVar15 = 0x20 - ((uint)(byte)(&DAT_0060f2e8)[uVar7 >> iVar2] + iVar2);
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
  uVar5 = 0x20 - ((uint)(byte)(&DAT_0060f2e8)[uVar15 >> iVar2] + iVar2);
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
        goto LAB_0060e234;
      }
      lVar16 = (long)(iVar2 + -2);
      iVar3 = iVar3 + uVar15;
    }
    iVar3 = iVar3 - iVar1;
  }
  else {
    iVar3 = iVar3 - iVar1;
  }
LAB_0060e234:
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
