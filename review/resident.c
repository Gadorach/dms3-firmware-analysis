/* DMS3 2.4b7 | selected Ghidra pseudocode, not buildable C.
 * Names inferred. Confirm types, delay slots and call arguments against the binary. */

/* a0050040 | Bare jr ra used as a hook landing pad. */
void resident_return_stub(void)

{
  return;
}

/* a0050048 | Save original callbacks, install video/boot hooks and syscall 8 trampoline. */
undefined8 install_resident_hooks(void)

{
  uint uVar1;
  int iVar2;

  resident_return_stub();
  iVar2 = find_kernel_object();
  uRam8005201c = *(undefined4 *)(iVar2 + 0x1e4);
  uRam80052020 = *(undefined4 *)(iVar2 + 0x13c);
  iRam80050010 = iVar2;
  *(undefined4 *)(iVar2 + 0x1e4) = 0x80050a20;
  *(undefined4 *)(iVar2 + 0x3ec) = 0x800501f0;
  *(undefined4 *)(iVar2 + 0x13c) = 0x80050248;
  if (*(int *)(iRam80051e10 + 0x10) == 1) {
    uRam80052024 = *(undefined4 *)(iVar2 + 0x1dc);
    *(undefined4 *)(iVar2 + 0x1dc) = 0x800505e8;
  }
  if ((cRam1fc7ff52 == 'E') || (cRam1fc7ff52 == 'R')) {
    iRam80052018 = 1;
  }
  else {
    iRam80052018 = 0;
  }
  uVar1 = *(uint *)(iRam80051e10 + 0x18);
  if (uVar1 == 2) {
    patch_kernel_video_mode_bytes(3);
    iRam80052018 = 1;
    install_video_fix_hook();
  }
  else if (uVar1 < 3) {
    if (uVar1 == 1) {
      patch_kernel_video_mode_bytes(iRam80052018 + 2);
    }
  }
  else if (uVar1 == 3) {
    patch_kernel_video_mode_bytes(2);
    iRam80052018 = 0;
    install_video_fix_hook();
  }
  else if (uVar1 == 4) {
    patch_kernel_video_mode_bytes(3);
    iRam80052018 = 0;
    install_video_fix_hook();
  }
  (**(code **)(iRam80050010 + 0x38))(8,0xffffffff80051900);
  patch_osd_callback_word();
  flush_kernel_cache_hook(0);
  flush_kernel_cache_hook(2);
  return 0;
}

/* a0050248 | Latch first argument if unset, forward to original callback. */
void hook_osd_config_set(int param_1)

{
  if (iRam80051e18 == -1) {
    iRam80051e18 = param_1;
  }
  (*pcRam80052020)(iRam80051e18);
  return;
}

/* a0050288 | Rewrite moduleload arguments for a path beginning with mc. */
undefined8 hook_moduleload_memcard(undefined8 param_1,int param_2,undefined8 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;

  pcVar5 = (char *)param_1;
  if ((*pcVar5 == 'm') && (pcVar5[1] == 'c')) {
    iVar4 = 0xf;
    if (param_2 < 0x10) {
      iVar4 = param_2;
    }
    uRam80052030 = 0x800531f0;
    iVar3 = 0;
    uRam80052034 = 0x80053200;
    pcRam80052038 = pcVar5;
    if (0 < iVar4) {
      do {
        iVar1 = iVar3 * 4;
        iVar2 = iVar3 + 3;
        iVar3 = iVar3 + 1;
        *(undefined4 *)(iVar2 * 4 + -0x7ffadfd0) = *(undefined4 *)(iVar1 + (int)param_3);
      } while (iVar3 < iVar4);
    }
    (*pcRam80051e2c)(0xffffffff80053210,iVar4 + 3,0xffffffff80052030);
  }
  else {
    (*pcRam80051e2c)(param_1,param_2,param_3);
  }
  return 0;
}

/* a0050388 | Save original function pointer at callback+8; patch code and display offsets. */
undefined8 install_video_fix_hook(void)

{
  int iVar1;

  uRam80052028 = *(undefined4 *)(iRam80050010 + 8);
  *(undefined4 *)(iRam80050010 + 8) = 0x80050460;
  iVar1 = iRam80051e10;
  uRama0000100 = 0x3c1a8005;
  uRama0000104 = 0x375a19e4;
  uRama0000108 = 0x3400008;
  uRama000010c = 0;
  if (iRam80052018 == 1) {
    *(undefined4 *)(iRam80051e10 + 0x20) = 0x34;
    *(undefined4 *)(iVar1 + 0x1c) = 0x1c;
  }
  else {
    *(undefined4 *)(iRam80051e10 + 0x20) = 0xffffffce;
    *(undefined4 *)(iVar1 + 0x1c) = 0xfffffff6;
  }
  set_debug_breakpoint(0x12000080,0xffffffffffffffdf);
  return 0;
}

/* a0050460 | Record mismatch between requested and region mode bits; forward. */
undefined8 hook_video_setting_query(undefined8 param_1,uint param_2)

{
  uRam80051e28 = (uint)((param_2 & 3) != iRam80052018 + 2U);
  (*pcRam80052028)(param_1,iRam80052018 + 2);
  return 0;
}

/* a00504b8 | Search kernel text and store (mode<<5)|0x45 at matched code +5. */
undefined8 patch_kernel_video_mode_bytes(int param_1)

{
  int iVar1;
  long lVar2;

  iVar1 = -0x80000000;
  while (lVar2 = find_masked_pattern(iVar1,0xffffffff80080000,2,0xffffffff80051fd8,
                                     0xffffffff80051fe0), lVar2 != 0) {
    *(byte *)((int)lVar2 + 5) = (byte)(param_1 << 5) | 0x45;
    iVar1 = (int)lVar2 + 8;
  }
  return 0;
}

/* a0050538 | Scan 0xA0000000 for value 0x80002F80 and return seven words before it. */
int * find_kernel_object(void)

{
  int *piVar1;

  piVar1 = (int *)0xa0000000;
  if (iRama0000000 != -0x7fffd080) {
    do {
      piVar1 = piVar1 + 1;
    } while (*piVar1 != -0x7fffd080);
  }
  return piVar1 + -7;
}

/* a0050580 | Generic masked DWORD search used for RAM/ROM patches. */
uint find_masked_pattern(uint param_1,uint param_2,int param_3,int param_4,int param_5)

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

/* a00505e8 | Inspect load arguments for ATAD IRX, save nested callback, delegate. */
undefined8 hook_module_loader(undefined8 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  int **ppiVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;

  piVar9 = (int *)param_1;
  if (piVar9[param_2 * 4 + -1] == 0x44) {
    uVar8 = piVar9[param_2 * 4 + -4];
    iVar6 = *(int *)(uVar8 + 8);
    if (iVar6 == -0x7ffffff7) {
      if (*(int *)(uVar8 + 0x20) == -0x7ffffffa) {
        iRam80051e24 = *(int *)(uVar8 + 0x1c);
      }
    }
    else if (iVar6 < -0x7ffffff6) {
      if (iVar6 == -0x7ffffffd) {
        iRam80051e24 = -1;
      }
    }
    else if (iVar6 == -0x7ffffff6) {
      uVar8 = uVar8 | 0x20000000;
      if ((((*(int *)(uVar8 + 0x1c) == iRam80051e24) && (*(int *)(uVar8 + 0x1c) != -1)) &&
          (*(int *)(uVar8 + 0x20) == 0)) &&
         (((uVar7 = *piVar9 + 8U | 0x20000000, *(int *)(iRam80051e10 + 0x10) == 1 &&
           (lVar3 = find_substring_ci(uVar7,0xffffffff80053220), lVar3 != 0)) &&
          (lVar3 = find_substring_ci(uVar7,0xffffffff80053228), lVar3 != 0)))) {
        uRam80051e1c = *(undefined4 *)(*(int *)(uVar8 + 0x1c) + 8);
        uRam80051e20 = 0x80050848;
      }
    }
  }
  else if (((iRam80051e24 != -1) && (*(int *)(iRam80051e10 + 0x10) == 1)) &&
          (iVar6 = 0, 0 < param_2)) {
    iVar2 = 0;
    do {
      ppiVar5 = (int **)(iVar2 + (int)piVar9);
      if ((((ppiVar5[3] == (int *)0x0) && (0x91 < (int)ppiVar5[2])) &&
          (piVar1 = *ppiVar5, *piVar1 == 0x464c457f)) &&
         ((*(short *)((int)piVar1 + 0x8e) == 0x7461 && (*(short *)(piVar1 + 0x24) == 0x6461)))) {
        uVar4 = (*pcRam80052024)(param_1,param_2);
        patch_iop_security_routines(1);
        return uVar4;
      }
      iVar6 = iVar6 + 1;
      iVar2 = iVar6 * 0x10;
    } while (iVar6 < param_2);
  }
  uVar4 = (*pcRam80052024)(param_1,param_2);
  return uVar4;
}

/* a0050848 | Replace matched IOP routine prologues with jr ra; li v0,0. */
undefined8 patch_iop_security_routines(long param_1)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  undefined *puVar4;
  uint *puVar5;
  undefined *puVar6;

  puVar6 = (undefined *)0xbc000000;
  while( true ) {
    lVar2 = find_masked_pattern(puVar6,0xffffffffbc200000,4,0xffffffff80051fe8,0xffffffff80051f00);
    if (lVar2 == 0) {
      return 0;
    }
    puVar4 = (undefined *)lVar2;
    if ((param_1 != 0) || ((*(uint *)(puVar4 + 0x28) >> 0xc & 0xfff) != 0)) break;
    puVar6 = puVar4 + 0x20;
  }
  puVar4[0x10] = 0;
  iVar3 = 0;
  *puVar4 = 0xec;
  do {
    lVar2 = find_masked_pattern(puVar6,0xffffffffbc200000,4,0xffffffff80051ff8,0xffffffff80051f00);
    puVar6 = (undefined *)((int)lVar2 + 0x10);
    if (lVar2 == 0) {
      return 0;
    }
    puVar5 = (uint *)((int)lVar2 + -0xc0);
    iVar3 = iVar3 + 1;
    uVar1 = *puVar5;
    while ((uVar1 & 0xffffff00) != 0x27bdff00) {
      puVar5 = puVar5 + -1;
      uVar1 = *puVar5;
    }
    puVar5[1] = 0x34020000;
    *puVar5 = 0x3e00008;
  } while (iVar3 < 2);
  lVar2 = find_masked_pattern(puVar6,0xffffffffbc200000,4,0xffffffff80052008,0xffffffff80051f00);
  puVar5 = (uint *)((int)lVar2 + -0x40);
  if (lVar2 != 0) {
    uVar1 = *puVar5;
    while ((uVar1 & 0xffffff00) != 0x27bdff00) {
      puVar5 = puVar5 + -1;
      uVar1 = *puVar5;
    }
    puVar5[1] = 0x34020000;
    *puVar5 = 0x3e00008;
  }
  return 0;
}

/* a0050a20 | Track pairs (4,0x10000), (-0x80000000,0), (-0x80000002,1); apply patches. */
void hook_syscall_transition(long param_1,long param_2)

{
  (*pcRam8005201c)();
  if ((param_1 == 4) && (param_2 == 0x10000)) {
    iRam80051e14 = 0;
  }
  else if ((param_1 == -0x80000000) && (param_2 == 0)) {
    iRam80051e14 = 1;
  }
  else if (((param_1 == -0x7ffffffe) && (param_2 == 1)) && (iRam80051e14 != 0)) {
    apply_iop_patches();
    return;
  }
  return;
}

/* a0050ad0 | Apply game-loader flag-based IOP/AUTO patches found at runtime. */
undefined8 apply_iop_patches(void)

{
  uint uVar1;
  uint *puVar2;
  long lVar3;

  if (piRam80051e10[2] != 0) {
    lVar3 = find_masked_pattern(0xffffffffbc000000,0xffffffffbc1ffff0,4,0xffffffff80051e30,
                                0xffffffff80051f00);
    if ((lVar3 != 0) && (*(int *)((int)lVar3 + -0x2bac) != 0xc000605)) {
      *(undefined4 *)((int)lVar3 + -0x2ba0) = 0x24020001;
    }
  }
  if ((piRam80051e10[3] != 0) &&
     (lVar3 = find_masked_pattern(0xffffffffbc000000,0xffffffffbc1ffff0,4,0xffffffff80051e40,
                                  0xffffffff80051f00), lVar3 != 0)) {
    *(undefined4 *)lVar3 = 0x3e00008;
    ((undefined4 *)lVar3)[1] = 0x34020000;
  }
  if ((*piRam80051e10 != 0) &&
     (puVar2 = (uint *)find_masked_pattern(0xffffffffbc000000,0xffffffffbc1ffff0,4,
                                           0xffffffff80051e50,0xffffffff80051f00),
     puVar2 != (uint *)0x0)) {
    uVar1 = *puVar2;
    while ((uVar1 & 0xfffff000) != 0x27bdf000) {
      puVar2 = puVar2 + -1;
      uVar1 = *puVar2;
    }
    copy_bytes(puVar2,0xffffffff80051db4,0x70);
  }
  return 0;
}

/* a0050c38 | Dispatch per boot image name: SCUS_973.95, PBPX_952.16, PS1DRV, PS2LOGO. */
undefined8
hook_platform_boot_path(uint param_1,undefined8 param_2,undefined8 param_3,undefined4 *param_4)

{
  long lVar1;

  param_1 = param_1 & 0xffffff00;
  lVar1 = find_substring_ci(*param_4,0xffffffff80053230);
  if ((lVar1 == 0) && (lVar1 = find_substring_ci(*param_4,0xffffffff80053240), lVar1 == 0)) {
    *(undefined4 *)(iRam80051e10 + 8) = 1;
  }
  else {
    *(undefined4 *)(iRam80051e10 + 8) = 0;
  }
  if (param_1 == 0x200000) {
    lVar1 = find_substring_ci(*param_4,0xffffffff80053250);
    if (lVar1 == 0) {
      lVar1 = find_substring_ci(*param_4,0xffffffff80053258);
      if (lVar1 == 0) {
        lVar1 = find_substring_ci(*param_4,0xffffffff80053260);
        if (lVar1 != 0) {
          patch_psx_boot_ntsc();
        }
      }
      else {
        patch_psx_boot_pal();
      }
    }
    else {
      patch_psx_boot_osd();
    }
  }
  else if (param_1 == 0x100000) {
    lVar1 = find_substring_ci(*param_4,0xffffffff80053268);
    if (lVar1 != 0) {
      patch_ps2logo();
    }
  }
  else if ((param_1 == 0x1080000) &&
          (lVar1 = find_substring_ci(*param_4,0xffffffff80053260), lVar1 != 0)) {
    if (iRam01080500 == 0x3c010020) {
      *(undefined4 *)(iRam80050010 + 0x380) = 0x80051d00;
      uRam8005202c = 0x80051328;
      copy_bytes(0x1080500,0xffffffff80050528,8);
    }
    else if (iRam01080058 == 0x3c010020) {
      *(undefined4 *)(iRam80050010 + 0x380) = 0x80051d00;
      uRam8005202c = 0x800514e0;
      copy_bytes(0x1080058,0xffffffff80050528,8);
    }
  }
  return 0;
}

/* a0050e28 | Find kernel OSD-callback pattern and set halfword at +10 to 0x18e0. */
undefined8 patch_osd_callback_word(void)

{
  long lVar1;
  int iVar2;

  iVar2 = -0x80000000;
  while (lVar1 = find_masked_pattern(iVar2,0xffffffff80008000,4,0xffffffff80051f18,
                                     0xffffffff80051f28), lVar1 != 0) {
    iVar2 = (int)lVar1 + 0x10;
    *(undefined2 *)((int)lVar1 + 10) = 0x18e0;
  }
  return 0;
}

/* a0050e90 | Patch PSX loader path for SCUS_973.95. */
undefined8 patch_psx_boot_osd(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  long lVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;

  iVar10 = 1;
  lVar6 = find_masked_pattern(0x200000,0x300000,4,0xffffffff80051ef0,0xffffffff80051f00);
  if (lVar6 != 0) {
    *(undefined4 *)lVar6 = 0x3e00008;
    ((undefined4 *)lVar6)[1] = 0x34020001;
  }
  lVar6 = find_masked_pattern(0x200000,0x300000,5,0xffffffff80051e60,0xffffffff80051e78);
  if (lVar6 != 0) {
    *(undefined4 *)lVar6 = 0;
    ((undefined4 *)lVar6)[4] = 0;
  }
  copy_bytes(0xe0000,0xffffffff800525e0,uRam8005327c);
  puVar4 = (uint *)find_masked_pattern(0x200000,0x300000,4,0xffffffff80051ea0,0xffffffff80051eb0);
  if ((puVar4 != (uint *)0x0) ||
     (puVar4 = (uint *)find_masked_pattern(0x200000,0x300000,4,0xffffffff80051ec0,0xffffffff80051eb0
                                          ), puVar4 != (uint *)0x0)) {
    do {
      if ((*puVar4 & 0xfc000000) == 0xc000000) {
        iVar5 = (*puVar4 & 0x3ffffff) << 2;
        iVar2 = iVar5;
        iVar7 = iRam000e0038;
        iVar3 = iRam000e003c;
        if ((((iVar10 != 1) && (iVar2 = iRam000e0034, iVar7 = iVar5, iVar10 != 4)) &&
            (iVar7 = iRam000e0038, iVar3 = iVar5, iVar10 != 6)) &&
           (iVar3 = iRam000e003c, iVar10 == 9)) {
          iRam000e0040 = iVar5;
        }
        iRam000e003c = iVar3;
        iRam000e0038 = iVar7;
        iRam000e0034 = iVar2;
        iVar10 = iVar10 + 1;
      }
      puVar4 = puVar4 + 1;
    } while (iVar10 < 10);
    lVar6 = find_masked_pattern(0x200000,0x300000,4,0xffffffff80051ed0,0xffffffff80051ee0);
    if ((lVar6 != 0) && (piVar8 = (int *)0x200000, iVar10 == 10)) {
      iVar7 = (int)lVar6 + 0xc;
      iVar10 = iRam00200000;
      iVar2 = iRam00200004;
      if (iRam00200000 != iVar7) goto LAB_a0051088;
      while (iVar2 != iVar7) {
LAB_a0051088:
        do {
          piVar9 = piVar8;
          piVar8 = piVar9 + 1;
          if ((int *)0x3fffff < piVar8) goto LAB_a00510fc;
        } while (*piVar8 != iVar7);
        iVar10 = *piVar8;
        iVar2 = piVar9[2];
      }
      if (piVar8 < (int *)0x400000) {
        iRam000e0048 = piVar8[1];
        iRam000e0050 = piVar8[3];
        iRam000e0044 = iVar10;
        *piVar8 = 0xe0000;
        piVar8[1] = 0xe0000;
      }
LAB_a00510fc:
      puVar4 = (uint *)find_masked_pattern(0x200000,0x300000,2,0xffffffff80051e90,0xffffffff80051e98
                                          );
      if (puVar4 != (uint *)0x0) {
        uVar1 = *puVar4;
        while ((uVar1 & 0xfc000000) != 0x10000000) {
          puVar4 = puVar4 + 1;
          uVar1 = *puVar4;
        }
        *(undefined *)((int)puVar4 + 2) = 0;
        puVar4 = puVar4 + 2;
        uVar1 = *puVar4;
        while (uVar1 != 0x240400fe) {
          puVar4 = puVar4 + 1;
          uVar1 = *puVar4;
        }
        uVar1 = *puVar4;
        while ((uVar1 & 0xfc000000) != 0x10000000) {
          puVar4 = puVar4 + 1;
          uVar1 = *puVar4;
        }
        *(undefined *)((int)puVar4 + 2) = 0;
      }
    }
  }
  flush_kernel_cache_hook(0);
  flush_kernel_cache_hook(2);
  return 0;
}

/* a00511f8 | Patch PSX loader path for PAL region. */
undefined8 patch_psx_boot_pal(void)

{
  int iVar1;
  int *piVar2;

  BPC = 0;
  SYNC(0x10);
  if (*(int *)(iRam80051e10 + 0x14) != 0) {
    if ((cRam1fc7ff52 == 'E') || (cRam1fc7ff52 == 'R')) {
      copy_bytes(0x2095cc,0xffffffff800524d0,uRam80053274);
      uRam002024ec = 0x8082573;
      uRam002024f0 = 0;
      uRam002095c4 = 0x3e00008;
      uRam002095c8 = 0;
    }
    else {
      copy_bytes(0x2095cc,0xffffffff80052590,uRam80053278);
      uRam002095c4 = 0x3e00008;
      uRam002095c8 = 0;
      piVar2 = (int *)0x200000;
      iVar1 = iRam00200000;
      while (iVar1 != 0x2022e0) {
        piVar2 = piVar2 + 1;
        iVar1 = *piVar2;
      }
      *piVar2 = 0x2095cc;
      copy_bytes(0x2024ec,0xffffffff80051de4,0x1c);
    }
  }
  return 0;
}

/* a0051328 | Patch PSX loader path for NTSC region / PS1DRV. */
undefined8 patch_psx_boot_ntsc(void)

{
  undefined4 uVar1;
  long lVar2;
  undefined4 *puVar3;

  lVar2 = find_masked_pattern(0x200000,0x300000,4,0xffffffff80051f78,0xffffffff80051f00);
  uVar1 = 0x34030000;
  if (lVar2 == 0) {
    lVar2 = find_masked_pattern(0x200000,0x300000,4,0xffffffff80051f88,0xffffffff80051f00);
    uVar1 = 0x34020000;
    if (lVar2 == 0) goto LAB_a0051394;
  }
  *(undefined4 *)lVar2 = uVar1;
LAB_a0051394:
  lVar2 = find_masked_pattern(0x200000,0x300000,4,0xffffffff80051fb8,0xffffffff80051fc8);
  if (lVar2 != 0) {
    *(undefined4 *)((int)lVar2 + 8) = 0x34040001;
  }
  lVar2 = find_masked_pattern(0xffffffffbc000000,0xffffffffbc1ffff0,4,0xffffffff80051f38,
                              0xffffffff80051f48);
  if (lVar2 != 0) {
    *(undefined *)((int)lVar2 + 0xe) = 0;
  }
  lVar2 = find_masked_pattern(0x200000,0x300000,4,0xffffffff80051f98,0xffffffff80051fa8);
  if (lVar2 == 0) {
    lVar2 = find_masked_pattern(0x200000,0x300000,4,0xffffffff80051f58,0xffffffff80051f68);
    if (lVar2 != 0) {
      *(undefined4 *)lVar2 = 0x3e00008;
      ((undefined4 *)lVar2)[1] = 0x24020000;
    }
  }
  else {
    *(undefined4 *)((int)lVar2 + 0x18) = 0x34020000;
    lVar2 = find_masked_pattern(0x200000,0x300000,4,0xffffffff80051f58,0xffffffff80051f00);
    if (lVar2 != 0) {
      puVar3 = (undefined4 *)lVar2;
      *puVar3 = 0x27ff0014;
      puVar3[1] = 0x3e00008;
      puVar3[2] = 0x34050001;
    }
  }
  flush_kernel_cache_hook(0);
  flush_kernel_cache_hook(2);
  return 0;
}

/* a00514e0 | Alternative PS1DRV compatibility patch. */
undefined8 patch_psx_boot_alt(void)

{
  if (((iRam00205a78 == 0xc081636) && (iRam0020f360 == 0x40036000)) && (iRam0020f3b8 == 0x40026000))
  {
    copy_bytes(0xfc000,0xffffffff80051d38,0x400);
    iRam00205a78 = 0xc03f000;
  }
  flush_kernel_cache_hook(0);
  flush_kernel_cache_hook(2);
  return 0;
}

/* a0051570 | Patch PS2LOGO path. */
undefined8 patch_ps2logo(void)

{
  int iVar1;
  undefined2 uVar2;

  if (iRam00101650 == 0) {
    uVar2 = 0x80cc;
    iVar1 = 0x10164c;
  }
  else if (iRam00101650 == 0x24a50004) {
    uVar2 = 0x814c;
    iVar1 = 0x101614;
  }
  else {
    uVar2 = 0x8090;
    iVar1 = 0x106a84;
  }
  copy_bytes(iVar1,0xffffffff80052480,uRam80053270);
  *(undefined2 *)(iVar1 + 0x48) = uVar2;
  flush_kernel_cache_hook(0);
  flush_kernel_cache_hook(2);
  return 0;
}

/* a0051608 | Call kernel anchor+0x190 (cache sync/flush). */
void flush_kernel_cache_hook(void)

{
  (**(code **)(iRam80050010 + 400))();
  return;
}

/* a0051630 | Case-insensitive substring search. */
char * find_substring_ci(char *param_1,undefined8 param_2)

{
  char cVar1;
  long lVar2;
  undefined8 uVar3;

  if (param_1 != (char *)0x0) {
    lVar2 = string_length(param_2);
    if (lVar2 == 0) {
      return param_1;
    }
    cVar1 = *param_1;
    while (cVar1 != '\0') {
      uVar3 = string_length(param_2);
      lVar2 = compare_strings_ci_bounded(param_1,param_2,uVar3);
      if (lVar2 == 0) {
        return param_1;
      }
      param_1 = param_1 + 1;
      cVar1 = *param_1;
    }
  }
  return (char *)0x0;
}

/* a00516b0 | Case-insensitive bounded string compare. */
int compare_strings_ci_bounded(char *param_1,char *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;

  if (param_3 == 0) {
    iVar1 = 0;
  }
  else {
    while (param_3 = param_3 + -1, param_3 != -1) {
      lVar3 = ascii_tolower(*param_1);
      lVar4 = ascii_tolower(*param_2);
      if ((((lVar3 != lVar4) || (param_3 == 0)) || (*param_1 == '\0')) || (*param_2 == '\0')) break;
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
    }
    iVar1 = ascii_tolower(*param_1);
    iVar2 = ascii_tolower(*param_2);
    iVar1 = iVar1 - iVar2;
  }
  return iVar1;
}

/* a0051778 | Convert ASCII A-Z to a-z. */
int ascii_tolower(int param_1)

{
  long lVar1;
  int iVar2;

  lVar1 = is_ascii_upper();
  iVar2 = param_1 + 0x20;
  if (lVar1 == 0) {
    iVar2 = param_1;
  }
  return iVar2;
}

/* a00517a8 | Convert ASCII a-z to A-Z. */
int ascii_toupper(int param_1)

{
  long lVar1;
  int iVar2;

  lVar1 = is_ascii_lower();
  iVar2 = param_1 + -0x20;
  if (lVar1 == 0) {
    iVar2 = param_1;
  }
  return iVar2;
}

/* a00517d8 | Test 'A'..'Z'. */
bool is_ascii_upper(long param_1)

{
  if (0x40 < param_1) {
    return param_1 < 0x5b;
  }
  return false;
}

/* a00517f8 | Test 'a'..'z'. */
bool is_ascii_lower(long param_1)

{
  if (0x60 < param_1) {
    return param_1 < 0x7b;
  }
  return false;
}

/* a0051818 | NUL-terminated byte string length. */
int string_length(char *param_1)

{
  char cVar1;
  int iVar2;

  iVar2 = 0;
  cVar1 = *param_1;
  while (cVar1 != '\0') {
    param_1 = param_1 + 1;
    iVar2 = iVar2 + 1;
    cVar1 = *param_1;
  }
  return iVar2;
}

/* a0051850 | Forward byte copy loop. */
void copy_bytes(int param_1,int param_2,int param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;

  iVar3 = 0;
  if (0 < param_3) {
    do {
      puVar1 = (undefined *)(param_2 + iVar3);
      puVar2 = (undefined *)(param_1 + iVar3);
      iVar3 = iVar3 + 1;
      *puVar2 = *puVar1;
    } while (iVar3 < param_3);
  }
  return;
}

/* a0051900 | Exception/syscall handler installed at vector 8; patches for v1=7 and resets on v1=0x41. */
void syscall_8_trampoline(int param_1,undefined4 param_2,long param_3,undefined4 param_4)

{
  bool bVar1;
  code *pcVar2;
  uint uVar3;
  undefined4 uVar4;
  int in_v1_lo;

  uVar4 = EPC;
  uVar3 = Status;
  pcVar2 = pcRam80051e20;
  Status = Status & 0xffffffe4;
  SYNC(0x10);
  if (in_v1_lo == 7) {
    if (0 < param_3) {
      hook_platform_boot_path();
    }
  }
  else if (((in_v1_lo == 0x41) && (param_1 == iRam80051e1c)) && (iRam80051e1c = -1, param_1 != -1))
  {
    bVar1 = pcRam80051e20 != (code *)0x0;
    pcRam80051e20 = (code *)0x0;
    if (bVar1) {
      (*pcVar2)(0);
    }
  }
  SYNC(0x10);
  SYNC(0x10);
  Status = uVar3;
  EPC = uVar4;
                    /* WARNING: Treating indirect jump as call */
  (*(code *)&LAB_80000280)(param_1,param_2,(int)param_3,param_4);
  return;
}

/* a0051cb8 | Program COP0 DAB, DABM and BPC. */
void set_debug_breakpoint(undefined4 param_1,undefined4 param_2)

{
  DI();
  SYNC(0);
  SYNC(0x10);
  DAB = param_1;
  DABM = param_2;
  SYNC(0x10);
  SYNC(0x10);
  BPC = 0x20200000;
  SYNC(0x10);
  EI();
  return;
}

/* a00526f0 | Check expansion-bay byte and poll a helper three times. */
undefined4 probe_console_feature(void)

{
  undefined4 uVar1;
  long lVar2;
  int iVar3;

  uVar1 = 0;
  if (cRam1f40200f == '\x14') {
    iVar3 = 0;
    do {
      lVar2 = func_0xa00e0190();
      if (lVar2 != 1) {
        return 0;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < 3);
    uVar1 = 3;
  }
  return uVar1;
}

/* a0052770 | Read boot configuration and validate BOOT2 entry syntax. */
undefined4 validate_boot2_entry(void)

{
  undefined4 uVar1;
  char *pcVar2;
  long lVar3;
  int iVar4;
  int iVar5;

  func_0xa00e03a8(0xe03f0,0,0x800);
  lVar3 = (*pcRam000e0034)(0xe0bf0,4);
  uVar1 = 1;
  if (-1 < lVar3) {
    (*pcRam000e003c)(lVar3,0xe03f0,0x800);
    (*pcRam000e0040)(lVar3);
    pcVar2 = (char *)0xe03f0;
    iVar4 = 0;
    do {
      if ((((*pcVar2 == 'B') && (*(char *)(iVar4 + 0xe03f1) == 'O')) &&
          (*(char *)(iVar4 + 0xe03f2) == 'O')) &&
         ((*(char *)(iVar4 + 0xe03f3) == 'T' && (iVar5 = iVar4, *(char *)(iVar4 + 0xe03f4) == '2')))
         ) break;
      iVar5 = iVar4 + 1;
      pcVar2 = (char *)(iVar4 + 0xe03f1);
      iVar4 = iVar5;
    } while (iVar5 < 0x800);
    iVar4 = iVar5 + 5;
    if (iVar5 < 0x800) {
      if ((iVar4 < 0x800) && (*(char *)(iVar5 + 0xe03f5) != '=')) {
        for (iVar4 = iVar5 + 6; (iVar4 < 0x800 && (*(char *)(iVar4 + 0xe03f0) != '='));
            iVar4 = iVar4 + 1) {
        }
      }
      iVar5 = iVar4 + 1;
      if (iVar4 < 0x800) {
        if ((iVar5 < 0x800) && (*(char *)(iVar4 + 0xe03f1) == ' ')) {
          for (iVar5 = iVar4 + 2; (iVar5 < 0x800 && (*(char *)(iVar5 + 0xe03f0) == ' '));
              iVar5 = iVar5 + 1) {
          }
        }
        uVar1 = 3;
        if (iVar5 < 0x800) {
          uVar1 = 0;
        }
      }
      else {
        uVar1 = 3;
      }
    }
    else {
      uVar1 = 2;
    }
  }
  return uVar1;
}
