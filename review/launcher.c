/* DMS3 2.4b7 | selected Ghidra pseudocode, not buildable C.
 * Names inferred. Confirm types, delay slots and call arguments against the binary. */

/* 01b00008 | Startup code passes arguments to launcher. */
/* WARNING: This function may have set the stack pointer */

void launcher_start(undefined4 *param_1)

{
  bool bVar1;
  undefined4 in_zero_lo;
  undefined4 in_zero_hi;
  undefined4 in_zero_udw;
  undefined4 in_register_0000000c;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;

  puVar2 = &DAT_01b1b080;
  do {
    *puVar2 = in_zero_lo;
    puVar2[1] = in_zero_hi;
    puVar2[2] = in_zero_udw;
    puVar2[3] = in_register_0000000c;
    bVar1 = puVar2 < (undefined4 *)0x1b5b1dc;
    puVar2 = puVar2 + 4;
  } while (bVar1);
  syscall(0);
  puVar4 = (undefined4 *)0xffffffff;
  syscall(0);
  syscall(0);
  EI();
  puVar2 = &DAT_01b1b080;
  if (DAT_01b1b080 == 0) {
    if (param_1 == (undefined4 *)0x0) {
      uVar3 = 0;
      goto LAB_01b000d8;
    }
    puVar2 = param_1 + 1;
  }
  uVar3 = *puVar2;
  puVar4 = puVar2 + 1;
LAB_01b000d8:
  DAT_01b1b1c4 = param_1;
  unpack_modules_and_execute(uVar3,puVar4,0x20000,0x1b1b080,0x1b0010c);
  if (DAT_01b1b1c4 != (undefined4 *)0x0) {
    *(undefined4 *)*DAT_01b1b1c4 = 0;
    syscall(0);
  }
  syscall(0);
  syscall(0);
  syscall(0);
  return;
}

/* 01b00130 | Walk module descriptors and call ExecPS2. */
undefined8 unpack_modules_and_execute(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  uint uVar2;

  uVar2 = 0;
  iVar1 = 8;
  launcher_noop();
  if (module_count != 0) {
    do {
      unpack_module_chunks(*(undefined4 *)((int)&DAT_01b01f0c + iVar1),(int)&DAT_01b01f14 + iVar1);
      if (*(int *)(iVar1 + 0x1b01f08) != 0) {
        fill_bytes(*(int *)((int)&DAT_01b01f0c + iVar1) + *(int *)((int)&module_count + iVar1),0);
      }
      uVar2 = uVar2 + 1;
      iVar1 = iVar1 + 0x14 + *(int *)((int)&DAT_01b01f10 + iVar1);
    } while (uVar2 < module_count);
  }
  ExecPS2(unpacked_entry,0,param_1,param_2);
  return 0;
}

/* 01b00200 | Copy stored chunks or decompress, stop at zero length. */
void unpack_module_chunks(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  uint *puVar4;
  uint local_80 [4];

  lVar3 = check_lzo_abi(0x1080,2,4,8,4,4,4,4);
  if (lVar3 != 0) {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  puVar4 = &chunk_buffer;
  do {
    copy_bytes(puVar4,param_2,0x40008);
    uVar1 = *puVar4;
    uVar2 = puVar4[1];
    puVar4 = puVar4 + 2;
    if (uVar1 == 0) {
      return;
    }
    if (uVar2 < uVar1) {
      local_80[0] = uVar1;
      lVar3 = decompress_lzo1x(puVar4,uVar2,param_1,local_80,0);
      if ((lVar3 != 0) || (local_80[0] != uVar1)) {
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
    }
    else {
      copy_bytes(param_1,puVar4,uVar1);
    }
    param_2 = param_2 + uVar2 + 8;
    param_1 = param_1 + uVar1;
  } while( true );
}

/* 01b00440 | Core LZO1X decode variant without safe-range assertions. */
/* WARNING: Removing unreachable block (ram,0x01b0058c) */
/* WARNING: Removing unreachable block (ram,0x01b00594) */

uint lzo_decompress_fast(uint param_1,byte *param_2,uint param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte bVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  uint uVar25;
  uint uVar26;

  uVar25 = param_1 >> 0x10;
  param_1 = param_1 & 0xffff;
  if (param_2 == (byte *)0x0) {
    param_1 = 1;
  }
  else {
    if (param_3 != 0) {
      do {
        uVar26 = 0x15b0;
        if (param_3 < 0x15b0) {
          uVar26 = param_3;
        }
        param_3 = param_3 - uVar26;
        for (; 0xf < (int)uVar26; uVar26 = uVar26 - 0x10) {
          iVar10 = param_1 + *param_2;
          iVar11 = iVar10 + (uint)param_2[1];
          iVar12 = iVar11 + (uint)param_2[2];
          iVar13 = iVar12 + (uint)param_2[3];
          pbVar1 = param_2 + 8;
          pbVar2 = param_2 + 9;
          iVar14 = iVar13 + (uint)param_2[4];
          pbVar3 = param_2 + 10;
          pbVar4 = param_2 + 0xb;
          iVar15 = iVar14 + (uint)param_2[5];
          pbVar5 = param_2 + 0xc;
          pbVar6 = param_2 + 0xd;
          iVar16 = iVar15 + (uint)param_2[6];
          pbVar7 = param_2 + 0xe;
          pbVar8 = param_2 + 0xf;
          iVar17 = iVar16 + (uint)param_2[7];
          param_2 = param_2 + 0x10;
          iVar18 = iVar17 + (uint)*pbVar1;
          iVar19 = iVar18 + (uint)*pbVar2;
          iVar20 = iVar19 + (uint)*pbVar3;
          iVar21 = iVar20 + (uint)*pbVar4;
          iVar22 = iVar21 + (uint)*pbVar5;
          iVar23 = iVar22 + (uint)*pbVar6;
          iVar24 = iVar23 + (uint)*pbVar7;
          param_1 = iVar24 + (uint)*pbVar8;
          uVar25 = uVar25 + iVar10 + iVar11 + iVar12 + iVar13 + iVar14 + iVar15 + iVar16 + iVar17 +
                   iVar18 + iVar19 + iVar20 + iVar21 + iVar22 + iVar23 + iVar24 + param_1;
        }
        if (uVar26 != 0) {
          do {
            bVar9 = *param_2;
            uVar26 = uVar26 - 1;
            param_2 = param_2 + 1;
            param_1 = param_1 + bVar9;
            uVar25 = uVar25 + param_1;
          } while (0 < (int)uVar26);
        }
        param_1 = (int)param_1 % 0xfff1;
        uVar25 = uVar25 % 0xfff1;
      } while (param_3 != 0);
    }
    param_1 = uVar25 << 0x10 | param_1;
  }
  return param_1;
}

/* 01b00c30 | Range-checked LZO1X decoder used by the safe wrapper. */
int lzo_decompress_safe_core(ulong param_1,int param_2,byte *param_3,int *param_4,int param_5)

{
  bool bVar1;
  char cVar2;
  byte bVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  byte *pbVar11;
  byte *pbVar12;
  byte *pbVar13;
  ulong uVar14;
  ulong uVar15;

  pbVar4 = (byte *)param_1;
  pbVar7 = pbVar4 + param_2;
  uVar14 = (long)(int)(pbVar4 + 4);
  pbVar11 = param_3;
LAB_01b01048:
  bVar3 = *(byte *)((int)uVar14 + 3);
  do {
    pbVar13 = (byte *)uVar14;
    uVar8 = ((((uint)bVar3 << 6 ^ (uint)pbVar13[2]) << 5 ^ (uint)pbVar13[1]) << 5 ^ (uint)*pbVar13)
            * 0x21 >> 5;
    iVar6 = (uVar8 & 0x3fff) * 4;
    pbVar12 = *(byte **)(iVar6 + param_5);
    if (((pbVar4 <= pbVar12) && (uVar10 = (int)pbVar13 - (int)pbVar12, uVar10 != 0)) &&
       (uVar10 < 0xc000)) {
      bVar1 = uVar10 < 0x801;
      if ((bVar1) || (pbVar12[3] == bVar3)) {
LAB_01b01120:
        if (((*pbVar12 == *pbVar13) && (pbVar12[1] == pbVar13[1])) && (pbVar12[2] == pbVar13[2]))
        break;
      }
      else {
        iVar6 = (uVar8 & 0x7ff ^ 0x201f) * 4;
        pbVar12 = *(byte **)(iVar6 + param_5);
        if (pbVar4 <= pbVar12) {
          uVar10 = (int)pbVar13 - (int)pbVar12;
          if (((uVar10 != 0) && (uVar10 < 0xc000)) &&
             ((bVar1 = uVar10 < 0x801, bVar1 || (pbVar12[3] == bVar3)))) goto LAB_01b01120;
        }
      }
    }
    *(byte **)(iVar6 + param_5) = pbVar13;
    uVar14 = (ulong)(int)(pbVar13 + 1);
    if ((ulong)(long)(int)(pbVar7 + -0xd) <= uVar14) goto LAB_01b01170;
    bVar3 = pbVar13[4];
  } while( true );
  *(byte **)(iVar6 + param_5) = pbVar13;
  pbVar5 = (byte *)param_1;
  uVar15 = param_1;
  if (uVar14 != param_1) {
    uVar8 = (int)pbVar13 - (int)pbVar5;
    if (uVar8 < 4) {
      iVar6 = uVar8 - 1;
      lzo_assert_noop(param_3 < pbVar11 + -2);
      pbVar11[-2] = pbVar11[-2] | (byte)uVar8;
      param_1 = param_1 & 0xffffffff;
      uVar15 = (long)(int)(pbVar5 + 1);
    }
    else if (uVar8 < 0x13) {
      iVar6 = uVar8 - 1;
      *pbVar11 = (byte)uVar8 - 3;
      uVar15 = (ulong)(int)(pbVar5 + 1);
      pbVar11 = pbVar11 + 1;
    }
    else {
      *pbVar11 = 0;
      for (uVar9 = uVar8 - 0x12; pbVar11 = pbVar11 + 1, 0xff < uVar9; uVar9 = uVar9 - 0xff) {
        *pbVar11 = 0;
      }
      iVar6 = uVar8 - 1;
      uVar15 = (ulong)(int)(pbVar5 + 1);
      lzo_assert_noop(uVar9 != 0);
      *pbVar11 = (byte)uVar9;
      pbVar11 = pbVar11 + 1;
      param_1 = param_1 & 0xffffffff;
    }
    while( true ) {
      *pbVar11 = *(byte *)param_1;
      pbVar11 = pbVar11 + 1;
      pbVar5 = pbVar13;
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      param_1 = uVar15;
      uVar15 = (long)((int)uVar15 + 1);
    }
  }
  iVar6 = (int)uVar15;
  lzo_assert_noop(uVar15 == uVar14);
  pbVar13 = pbVar5 + 4;
  if (((pbVar12[3] == pbVar5[3]) && (bVar3 = *pbVar13, pbVar13 = pbVar5 + 5, pbVar12[4] == bVar3))
     && ((bVar3 = *pbVar13, pbVar13 = pbVar5 + 6, pbVar12[5] == bVar3 &&
         ((bVar3 = *pbVar13, pbVar13 = pbVar5 + 7, pbVar12[6] == bVar3 &&
          (bVar3 = *pbVar13, pbVar13 = pbVar5 + 8, pbVar12[7] == bVar3)))))) {
    bVar3 = *pbVar13;
    pbVar13 = pbVar5 + 9;
    param_1 = (ulong)(int)pbVar13;
    if (pbVar12[8] != bVar3) goto LAB_01b00e1c;
    pbVar5 = pbVar12 + 9;
    if ((param_1 < (ulong)(long)(int)pbVar7) && (pbVar12[9] == *pbVar13)) {
      do {
        pbVar12 = (byte *)((int)param_1 + 1);
        param_1 = (ulong)(int)pbVar12;
        pbVar5 = pbVar5 + 1;
        if ((ulong)(long)(int)pbVar7 <= param_1) goto LAB_01b00f2c;
        uVar9 = (int)pbVar12 - iVar6;
      } while (*pbVar5 == *pbVar12);
    }
    else {
LAB_01b00f2c:
      uVar9 = (int)param_1 - iVar6;
    }
    pbVar12 = pbVar11 + 1;
    lzo_assert_noop(8 < uVar9);
    if (uVar10 < 0x4001) {
      uVar10 = uVar10 - 1;
      if (uVar9 < 0x22) {
        bVar3 = (byte)(uVar10 >> 6);
        uVar8 = uVar10 & 0x3f;
        *pbVar11 = (char)uVar9 - 2U | 0x20;
        goto LAB_01b01024;
      }
      bVar3 = 0x20;
      uVar9 = uVar9 - 0x21;
LAB_01b00fd0:
      *pbVar11 = bVar3;
      pbVar11 = pbVar12;
      for (; 0xff < uVar9; uVar9 = uVar9 - 0xff) {
        *pbVar11 = 0;
        pbVar11 = pbVar11 + 1;
      }
      bVar3 = (byte)(uVar10 >> 6);
      uVar8 = uVar10 & 0x3f;
      lzo_assert_noop(uVar9 != 0);
      *pbVar11 = (byte)uVar9;
      goto LAB_01b01020;
    }
    uVar10 = uVar10 - 0x4000;
    lzo_assert_noop(uVar10 != 0);
    lzo_assert_noop(uVar10 < 0x8000);
    if (9 < uVar9) {
      uVar9 = uVar9 - 9;
      bVar3 = (byte)((uVar10 & 0x4000) >> 0xb) | 0x10;
      goto LAB_01b00fd0;
    }
    bVar3 = (byte)(uVar10 >> 6);
    *pbVar11 = (byte)((uVar10 & 0x4000) >> 0xb) | (char)uVar9 - 2U | 0x10;
    uVar8 = uVar10 & 0x3f;
  }
  else {
LAB_01b00e1c:
    param_1 = (ulong)(int)(pbVar13 + -1);
    uVar8 = (int)(pbVar13 + -1) - iVar6;
    lzo_assert_noop(2 < uVar8);
    lzo_assert_noop(uVar8 < 9);
    cVar2 = (char)uVar8;
    if (bVar1) {
      *pbVar11 = (cVar2 + -1) * ' ' | (byte)((uVar10 - 1 & 7) << 2);
      pbVar11 = pbVar11 + 1;
      *pbVar11 = (byte)(uVar10 - 1 >> 3);
      goto LAB_01b01034;
    }
    if (uVar10 < 0x4001) {
      bVar3 = (byte)(uVar10 - 1 >> 6);
      *pbVar11 = cVar2 - 2U | 0x20;
      uVar8 = uVar10 - 1 & 0x3f;
    }
    else {
      uVar10 = uVar10 - 0x4000;
      bVar3 = (byte)(uVar10 >> 6);
      lzo_assert_noop(uVar10 != 0);
      uVar8 = uVar10 & 0x3f;
      lzo_assert_noop(uVar10 < 0x8000);
      *pbVar11 = (byte)((uVar10 & 0x4000) >> 0xb) | cVar2 - 2U | 0x10;
    }
LAB_01b01020:
    pbVar12 = pbVar11 + 1;
  }
LAB_01b01024:
  *pbVar12 = (byte)(uVar8 << 2);
  pbVar11 = pbVar12 + 1;
  *pbVar11 = bVar3;
LAB_01b01034:
  pbVar11 = pbVar11 + 1;
  uVar14 = param_1;
  if ((ulong)(long)(int)(pbVar7 + -0xd) <= param_1) {
LAB_01b01170:
    *param_4 = (int)pbVar11 - (int)param_3;
    return (int)pbVar7 - (int)param_1;
  }
  goto LAB_01b01048;
}

/* 01b011b8 | Safe LZO1X decode wrapper with bounds assertions. */
undefined8 lzo_decompress_safe(undefined8 param_1,ulong param_2,char *param_3,undefined8 param_4)

{
  byte bVar1;
  char cVar2;
  ulong uVar3;
  char *pcVar4;
  uint uVar5;
  char *pcVar6;
  int iVar7;
  char *pcVar8;

  uVar3 = param_2;
  pcVar4 = param_3;
  if (0xd < param_2) {
    uVar3 = lzo_decompress_safe_core(param_1,param_2,param_3,param_4);
    pcVar4 = param_3 + (int)*(char **)param_4;
  }
  if (uVar3 == 0) goto LAB_01b01300;
  iVar7 = (int)uVar3;
  pcVar8 = (char *)(((int)param_1 + (int)param_2) - iVar7);
  bVar1 = (byte)uVar3;
  if ((pcVar4 == param_3) && (cVar2 = bVar1 + 0x11, uVar3 < 0xef)) {
LAB_01b0126c:
    iVar7 = iVar7 + -1;
    *pcVar4 = cVar2;
    pcVar6 = pcVar8 + 1;
    pcVar4 = pcVar4 + 1;
  }
  else if (uVar3 < 4) {
    iVar7 = iVar7 + -1;
    pcVar4[-2] = pcVar4[-2] | bVar1;
    pcVar6 = pcVar8 + 1;
  }
  else {
    cVar2 = bVar1 - 3;
    if (uVar3 < 0x13) goto LAB_01b0126c;
    *pcVar4 = '\0';
    for (uVar5 = iVar7 - 0x12; pcVar4 = pcVar4 + 1, 0xff < uVar5; uVar5 = uVar5 - 0xff) {
      *pcVar4 = '\0';
    }
    iVar7 = iVar7 + -1;
    pcVar6 = pcVar8 + 1;
    lzo_assert_noop(uVar5 != 0);
    *pcVar4 = (char)uVar5;
    pcVar4 = pcVar4 + 1;
  }
  while( true ) {
    *pcVar4 = *pcVar8;
    pcVar4 = pcVar4 + 1;
    if (iVar7 == 0) break;
    iVar7 = iVar7 + -1;
    pcVar8 = pcVar6;
    pcVar6 = pcVar6 + 1;
  }
LAB_01b01300:
  *pcVar4 = '\x11';
  pcVar4[1] = '\0';
  pcVar4[2] = '\0';
  *(char **)param_4 = pcVar4 + (3 - (int)param_3);
  return 0;
}

/* 01b01880 | LZO compression routine with internal asserts. */
undefined4 lzo_compress_checked(undefined4 *param_1,int param_2,undefined4 *param_3,byte **param_4)

{
  byte *pbVar1;
  bool bVar2;
  byte bVar3;
  undefined4 uVar4;
  byte *pbVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  byte *pbVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;

  puVar15 = (undefined4 *)((int)param_1 + param_2);
  pbVar1 = *param_4;
  *param_4 = (byte *)0x0;
  puVar14 = param_3;
  if (*(byte *)param_1 < 0x12) {
    bVar2 = param_1 < puVar15;
    goto LAB_01b01dfc;
  }
  bVar3 = *(byte *)param_1;
  pbVar9 = (byte *)(bVar3 - 0x11);
  param_1 = (undefined4 *)((int)param_1 + 1);
  if (pbVar9 < (byte *)0x4) goto LAB_01b01d94;
  lzo_assert_noop(pbVar9 != (byte *)0x0);
  pbVar5 = (byte *)0x0;
  if (pbVar1 < pbVar9) {
LAB_01b01e58:
    uVar4 = 0xfffffffb;
    goto LAB_01b01e68;
  }
  pbVar5 = (byte *)0x0;
  if (bVar3 - 0x10 <= (uint)((int)puVar15 - (int)param_1)) {
    do {
      bVar3 = *(byte *)param_1;
      pbVar9 = pbVar9 + -1;
      param_1 = (undefined4 *)((int)param_1 + 1);
      *(byte *)puVar14 = bVar3;
      puVar14 = (undefined4 *)((int)puVar14 + 1);
    } while (pbVar9 != (byte *)0x0);
    uVar10 = (uint)*(byte *)param_1;
    puVar6 = param_1;
LAB_01b01aa8:
    param_1 = (undefined4 *)((int)puVar6 + 1);
    if (0xf < uVar10) goto LAB_01b01b04;
    puVar7 = (undefined4 *)((int)puVar14 + (uint)*(byte *)param_1 * -4 + (-0x801 - (uVar10 >> 2)));
    puVar13 = (undefined4 *)((int)puVar6 + 2);
    if (param_3 <= puVar7) {
      puVar6 = (undefined4 *)((int)puVar6 + -0x7ffe);
      if ((byte *)0x2 < (byte *)((int)param_3 + ((int)pbVar1 - (int)puVar14))) {
        puVar8 = (undefined4 *)((int)puVar7 + 1);
        *(byte *)puVar14 = *(byte *)puVar7;
        puVar14 = (undefined4 *)((int)puVar14 + 1);
        bVar3 = *(byte *)puVar8;
LAB_01b01c74:
        *(byte *)puVar14 = bVar3;
        *(byte *)((int)puVar14 + 1) = *(byte *)((int)puVar8 + 1);
        puVar14 = (undefined4 *)((int)puVar14 + 2);
        do {
          uVar10 = (uint)*(byte *)((int)puVar6 + 0x7ffe);
          param_1 = puVar13;
LAB_01b01d88:
          pbVar9 = (byte *)(uVar10 & 3);
          bVar2 = param_1 < puVar15;
          if (pbVar9 == (byte *)0x0) {
LAB_01b01dfc:
            if (!bVar2) {
              pbVar5 = (byte *)((int)puVar14 - (int)param_3);
              uVar4 = 0xfffffff9;
              goto LAB_01b01e68;
            }
            uVar10 = (uint)*(byte *)param_1;
            param_1 = (undefined4 *)((int)param_1 + 1);
            if (uVar10 < 0x10) {
              if (uVar10 != 0) goto LAB_01b01988;
              iVar12 = 0;
              goto LAB_01b01964;
            }
          }
          else {
LAB_01b01d94:
            lzo_assert_noop(pbVar9 != (byte *)0x0);
            if ((byte *)((int)param_3 + ((int)pbVar1 - (int)puVar14)) < pbVar9) break;
            pbVar5 = (byte *)((int)puVar14 - (int)param_3);
            if ((byte *)((int)puVar15 - (int)param_1) < pbVar9 + 1) goto LAB_01b01e4c;
            do {
              puVar6 = param_1;
              pbVar9 = pbVar9 + -1;
              *(byte *)puVar14 = *(byte *)puVar6;
              puVar14 = (undefined4 *)((int)puVar14 + 1);
              param_1 = (undefined4 *)((int)puVar6 + 1);
            } while (pbVar9 != (byte *)0x0);
            uVar10 = (uint)*(byte *)(undefined4 *)((int)puVar6 + 1);
            param_1 = (undefined4 *)((int)puVar6 + 2);
            bVar2 = param_1 < puVar15;
            if (!bVar2) goto LAB_01b01dfc;
          }
LAB_01b01b04:
          if (0x3f < uVar10) {
            puVar7 = (undefined4 *)
                     ((int)puVar14 + (uint)*(byte *)param_1 * -8 + (-1 - (uVar10 >> 2 & 7)));
            puVar13 = (undefined4 *)((int)param_1 + 1);
            uVar11 = (uVar10 >> 5) - 1;
            if (puVar7 < param_3) goto LAB_01b01e60;
            lzo_assert_noop(uVar11 != 0);
            pbVar5 = (byte *)((int)puVar14 - (int)param_3);
            if ((byte *)((int)param_3 + ((int)pbVar1 - (int)puVar14)) < (byte *)((uVar10 >> 5) + 1))
            goto LAB_01b01e58;
            bVar3 = *(byte *)puVar7;
            goto LAB_01b01d44;
          }
          if (uVar10 < 0x20) {
            if (uVar10 < 0x10) {
              puVar8 = (undefined4 *)
                       ((int)puVar14 + (uint)*(byte *)param_1 * -4 + (-1 - (uVar10 >> 2)));
              puVar13 = (undefined4 *)((int)param_1 + 1);
              if (puVar8 < param_3) goto LAB_01b01e60;
              puVar6 = (undefined4 *)((int)param_1 + -0x7fff);
              if ((byte *)((int)param_3 + ((int)pbVar1 - (int)puVar14)) < (byte *)0x2) break;
              bVar3 = *(byte *)puVar8;
              goto LAB_01b01c74;
            }
            uVar11 = uVar10 & 7;
            if (uVar11 == 0) {
              iVar12 = 0;
              while( true ) {
                pbVar5 = (byte *)((int)puVar14 - (int)param_3);
                if (puVar15 == param_1) goto LAB_01b01e4c;
                if (*(byte *)param_1 != 0) break;
                iVar12 = iVar12 + 0xff;
                param_1 = (undefined4 *)((int)param_1 + 1);
              }
              bVar3 = *(byte *)param_1;
              param_1 = (undefined4 *)((int)param_1 + 1);
              uVar11 = iVar12 + 7 + (uint)bVar3;
            }
            puVar7 = (undefined4 *)
                     ((int)puVar14 +
                     ((uVar10 & 8) * -0x800 -
                     ((uint)(*(byte *)param_1 >> 2) + (uint)*(byte *)((int)param_1 + 1) * 0x40)));
            puVar13 = (undefined4 *)((int)param_1 + 2);
            if (puVar7 == puVar14) {
              lzo_assert_noop(uVar11 == 1);
              *param_4 = (byte *)((int)puVar14 - (int)param_3);
              if (puVar13 == puVar15) {
                return 0;
              }
              if (puVar15 <= puVar13) {
                return 0xfffffffc;
              }
              return 0xfffffff8;
            }
            puVar7 = puVar7 + -0x1000;
          }
          else {
            uVar11 = uVar10 & 0x1f;
            if (uVar11 == 0) {
              iVar12 = 0;
              while( true ) {
                pbVar5 = (byte *)((int)puVar14 - (int)param_3);
                if (puVar15 == param_1) goto LAB_01b01e4c;
                if (*(byte *)param_1 != 0) break;
                iVar12 = iVar12 + 0xff;
                param_1 = (undefined4 *)((int)param_1 + 1);
              }
              bVar3 = *(byte *)param_1;
              param_1 = (undefined4 *)((int)param_1 + 1);
              uVar11 = iVar12 + 0x1f + (uint)bVar3;
              bVar3 = *(byte *)param_1;
            }
            else {
              bVar3 = *(byte *)param_1;
            }
            puVar13 = (undefined4 *)((int)param_1 + 2);
            puVar7 = (undefined4 *)
                     ((int)puVar14 +
                     (-1 - ((uint)(bVar3 >> 2) + (uint)*(byte *)((int)param_1 + 1) * 0x40)));
          }
          pbVar5 = (byte *)((int)puVar14 - (int)param_3);
          if (puVar7 < param_3) goto LAB_01b01e64;
          lzo_assert_noop(uVar11 != 0);
          if ((byte *)((int)param_3 + ((int)pbVar1 - (int)puVar14)) < (byte *)(uVar11 + 2)) break;
          if (uVar11 < 6) {
            bVar3 = *(byte *)puVar7;
            goto LAB_01b01d44;
          }
          if ((((uint)puVar14 | (uint)puVar7) & 3) == 0) {
            uVar11 = uVar11 - 2;
            lzo_assert_noop(3 < (int)puVar14 - (int)puVar7);
            puVar6 = puVar7 + 1;
            *puVar14 = *puVar7;
            puVar14 = puVar14 + 1;
            do {
              uVar4 = *puVar6;
              uVar11 = uVar11 - 4;
              puVar6 = puVar6 + 1;
              *puVar14 = uVar4;
              puVar14 = puVar14 + 1;
            } while (3 < uVar11);
            param_1 = puVar13;
            if (uVar11 == 0) {
              uVar10 = (uint)*(byte *)((int)puVar13 + -2);
            }
            else {
              do {
                bVar3 = *(byte *)puVar6;
                uVar11 = uVar11 - 1;
                puVar6 = (undefined4 *)((int)puVar6 + 1);
                *(byte *)puVar14 = bVar3;
                puVar14 = (undefined4 *)((int)puVar14 + 1);
              } while (uVar11 != 0);
              uVar10 = (uint)*(byte *)((int)puVar13 + -2);
            }
            goto LAB_01b01d88;
          }
          bVar3 = *(byte *)puVar7;
LAB_01b01d44:
          puVar6 = puVar13 + -0x2000;
          *(byte *)puVar14 = bVar3;
          pbVar9 = (byte *)((int)puVar7 + 2);
          *(byte *)((int)puVar14 + 1) = *(byte *)((int)puVar7 + 1);
          puVar14 = (undefined4 *)((int)puVar14 + 2);
          do {
            bVar3 = *pbVar9;
            uVar11 = uVar11 - 1;
            pbVar9 = pbVar9 + 1;
            *(byte *)puVar14 = bVar3;
            puVar14 = (undefined4 *)((int)puVar14 + 1);
          } while (uVar11 != 0);
        } while( true );
      }
      goto LAB_01b01e54;
    }
LAB_01b01e60:
    pbVar5 = (byte *)((int)puVar14 - (int)param_3);
LAB_01b01e64:
    uVar4 = 0xfffffffa;
    goto LAB_01b01e68;
  }
  goto LAB_01b01e4c;
LAB_01b01964:
  pbVar5 = (byte *)((int)puVar14 - (int)param_3);
  if (puVar15 == param_1) goto LAB_01b01e4c;
  if (*(byte *)param_1 != 0) goto code_r0x01b01978;
  iVar12 = iVar12 + 0xff;
  param_1 = (undefined4 *)((int)param_1 + 1);
  goto LAB_01b01964;
code_r0x01b01978:
  bVar3 = *(byte *)param_1;
  param_1 = (undefined4 *)((int)param_1 + 1);
  uVar10 = iVar12 + 0xf + (uint)bVar3;
LAB_01b01988:
  lzo_assert_noop(uVar10 != 0);
  if ((byte *)((int)param_3 + ((int)pbVar1 - (int)puVar14)) < (byte *)(uVar10 + 3)) {
LAB_01b01e54:
    pbVar5 = (byte *)((int)puVar14 - (int)param_3);
    goto LAB_01b01e58;
  }
  if (uVar10 + 4 <= (uint)((int)puVar15 - (int)param_1)) {
    if ((((uint)puVar14 | (uint)param_1) & 3) == 0) {
      uVar10 = uVar10 - 1;
      puVar6 = param_1 + 1;
      *puVar14 = *param_1;
      puVar14 = puVar14 + 1;
      if (uVar10 != 0) {
        if (uVar10 < 4) {
          bVar3 = *(byte *)puVar6;
          while( true ) {
            uVar10 = uVar10 - 1;
            puVar6 = (undefined4 *)((int)puVar6 + 1);
            *(byte *)puVar14 = bVar3;
            puVar14 = (undefined4 *)((int)puVar14 + 1);
            if (uVar10 == 0) break;
            bVar3 = *(byte *)puVar6;
          }
          uVar10 = (uint)*(byte *)puVar6;
        }
        else {
          do {
            uVar4 = *puVar6;
            uVar10 = uVar10 - 4;
            puVar6 = puVar6 + 1;
            *puVar14 = uVar4;
            puVar14 = puVar14 + 1;
          } while (3 < uVar10);
          if (uVar10 == 0) {
            uVar10 = (uint)*(byte *)puVar6;
          }
          else {
            do {
              bVar3 = *(byte *)puVar6;
              uVar10 = uVar10 - 1;
              puVar6 = (undefined4 *)((int)puVar6 + 1);
              *(byte *)puVar14 = bVar3;
              puVar14 = (undefined4 *)((int)puVar14 + 1);
            } while (uVar10 != 0);
            uVar10 = (uint)*(byte *)puVar6;
          }
        }
        goto LAB_01b01aa8;
      }
    }
    else {
      *(byte *)puVar14 = *(byte *)param_1;
      *(byte *)((int)puVar14 + 1) = *(byte *)((int)param_1 + 1);
      puVar6 = (undefined4 *)((int)param_1 + 3);
      *(byte *)((int)puVar14 + 2) = *(byte *)((int)param_1 + 2);
      puVar14 = (undefined4 *)((int)puVar14 + 3);
      do {
        bVar3 = *(byte *)puVar6;
        uVar10 = uVar10 - 1;
        puVar6 = (undefined4 *)((int)puVar6 + 1);
        *(byte *)puVar14 = bVar3;
        puVar14 = (undefined4 *)((int)puVar14 + 1);
      } while (uVar10 != 0);
    }
    uVar10 = (uint)*(byte *)puVar6;
    goto LAB_01b01aa8;
  }
  pbVar5 = (byte *)((int)puVar14 - (int)param_3);
LAB_01b01e4c:
  uVar4 = 0xfffffffc;
LAB_01b01e68:
  *param_4 = pbVar5;
  return uVar4;
}
