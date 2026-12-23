/* ============================================================
 * entry @ 01b00008  body=268
 * ============================================================ */

/* WARNING: This function may have set the stack pointer */

void entry(undefined4 *param_1)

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
  FUN_01b00130(uVar3,puVar4,0x20000,0x1b1b080,0x1b0010c);
  if (DAT_01b1b1c4 != (undefined4 *)0x0) {
    *(undefined4 *)*DAT_01b1b1c4 = 0;
    syscall(0);
  }
  syscall(0);
  syscall(0);
  syscall(0);
  return;
}



/* ============================================================
 * ExecPS2 @ 01b00114  body=16
 * ============================================================ */

void ExecPS2(void)

{
  syscall(0);
  return;
}



/* ============================================================
 * FUN_01b00128 @ 01b00128  body=8
 * ============================================================ */

void FUN_01b00128(void)

{
  return;
}



/* ============================================================
 * FUN_01b00130 @ 01b00130  body=204
 * ============================================================ */

undefined8 FUN_01b00130(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  iVar1 = 8;
  FUN_01b00128();
  if (DAT_01b01f04 != 0) {
    do {
      FUN_01b00200(*(undefined4 *)((int)&DAT_01b01f0c + iVar1),(int)&DAT_01b01f14 + iVar1);
      if (*(int *)(iVar1 + 0x1b01f08) != 0) {
        FUN_01b006b0(*(int *)((int)&DAT_01b01f0c + iVar1) + *(int *)((int)&DAT_01b01f04 + iVar1),0);
      }
      uVar2 = uVar2 + 1;
      iVar1 = iVar1 + 0x14 + *(int *)((int)&DAT_01b01f10 + iVar1);
    } while (uVar2 < DAT_01b01f04);
  }
  ExecPS2(DAT_01b01f00,0,param_1,param_2);
  return 0;
}



/* ============================================================
 * FUN_01b00200 @ 01b00200  body=328
 * ============================================================ */

void FUN_01b00200(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  uint *puVar4;
  uint local_80 [4];
  
  lVar3 = FUN_01b00b50(0x1080,2,4,8,4,4,4,4);
  if (lVar3 != 0) {
    do {
                    /* WARNING: Do nothing block with infinite loop */
    } while( true );
  }
  puVar4 = &DAT_01b1b1c8;
  do {
    FUN_01b00600(puVar4,param_2,0x40008);
    uVar1 = *puVar4;
    uVar2 = puVar4[1];
    puVar4 = puVar4 + 2;
    if (uVar1 == 0) {
      return;
    }
    if (uVar2 < uVar1) {
      local_80[0] = uVar1;
      lVar3 = FUN_01b01350(puVar4,uVar2,param_1,local_80,0);
      if ((lVar3 != 0) || (local_80[0] != uVar1)) {
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
    }
    else {
      FUN_01b00600(param_1,puVar4,uVar1);
    }
    param_2 = param_2 + uVar2 + 8;
    param_1 = param_1 + uVar1;
  } while( true );
}



/* ============================================================
 * FUN_01b00350 @ 01b00350  body=8
 * ============================================================ */

void FUN_01b00350(void)

{
  return;
}



/* ============================================================
 * FUN_01b00358 @ 01b00358  body=8
 * ============================================================ */

undefined8 FUN_01b00358(undefined8 param_1)

{
  return param_1;
}



/* ============================================================
 * FUN_01b00360 @ 01b00360  body=124
 * ============================================================ */

uint FUN_01b00360(undefined8 param_1,long param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  FUN_01b00350(param_2 != 0);
  iVar3 = (int)param_2;
  iVar1 = FUN_01b00358(param_1);
  if (param_2 == 0) {
    trap(7);
  }
  uVar2 = ((int)(iVar1 + (iVar3 - 1U)) / iVar3) * iVar3 - iVar1;
  FUN_01b00350(1);
  FUN_01b00350(uVar2 <= iVar3 - 1U);
  return uVar2;
}



/* ============================================================
 * FUN_01b00440 @ 01b00440  body=392
 * ============================================================ */

/* WARNING: Removing unreachable block (ram,0x01b0058c) */
/* WARNING: Removing unreachable block (ram,0x01b00594) */

uint FUN_01b00440(uint param_1,byte *param_2,uint param_3)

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



/* ============================================================
 * FUN_01b00600 @ 01b00600  body=60
 * ============================================================ */

undefined * FUN_01b00600(undefined *param_1,undefined *param_2,int param_3)

{
  undefined uVar1;
  undefined *puVar2;
  
  if ((param_3 != 0) && (param_1 != param_2)) {
    uVar1 = *param_2;
    puVar2 = param_1;
    while( true ) {
      param_3 = param_3 + -1;
      param_2 = param_2 + 1;
      *puVar2 = uVar1;
      puVar2 = puVar2 + 1;
      if (param_3 == 0) break;
      uVar1 = *param_2;
    }
    return param_1;
  }
  return param_1;
}



/* ============================================================
 * FUN_01b006b0 @ 01b006b0  body=52
 * ============================================================ */

void FUN_01b006b0(undefined *param_1,undefined param_2,int param_3)

{
  if (param_3 != 0) {
    do {
      *param_1 = param_2;
      param_3 = param_3 + -1;
      param_1 = param_1 + 1;
    } while (param_3 != 0);
  }
  return;
}



/* ============================================================
 * FUN_01b006e8 @ 01b006e8  body=8
 * ============================================================ */

undefined4 FUN_01b006e8(void)

{
  return 1;
}



/* ============================================================
 * FUN_01b006f0 @ 01b006f0  body=8
 * ============================================================ */

undefined4 FUN_01b006f0(void)

{
  return 1;
}



/* ============================================================
 * FUN_01b006f8 @ 01b006f8  body=676
 * ============================================================ */

bool FUN_01b006f8(void)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  int **ppiVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  bool bVar8;
  int *piVar9;
  int iStack_d0;
  int aiStack_cc [8];
  int *apiStack_ac [3];
  int aiStack_9f [7];
  undefined local_81;
  short local_80;
  undefined2 uStack_7e;
  undefined4 uStack_7c;
  
  iVar7 = 0x1f;
  puVar2 = &local_81;
  do {
    *puVar2 = (char)iVar7;
    puVar2 = puVar2 + -1;
    iVar7 = iVar7 + -1;
  } while (-1 < iVar7);
  iVar3 = FUN_01b00360(&iStack_d0,8);
  piVar9 = (int *)((int)&iStack_d0 + iVar3);
  FUN_01b006b0(&local_80,0,8);
  iVar7 = CONCAT22(uStack_7e,local_80);
  FUN_01b006b0(&local_80,0xff,8);
  bVar8 = CONCAT22(uStack_7e,local_80) == -1 &&
          (CONCAT44(uStack_7c,CONCAT22(uStack_7e,local_80)) == -1 &&
          (CONCAT22(uStack_7e,local_80) == -1 &&
          (local_80 == -1 && (iVar7 == 0 && (uint)((int)piVar9 - (int)&iStack_d0) < 8))));
  if (bVar8) {
    iVar7 = 7;
    piVar6 = piVar9;
    piVar5 = piVar9;
    do {
      iVar7 = iVar7 + -1;
      if (piVar6 != piVar5) {
        bVar8 = false;
      }
      piVar5 = piVar5 + 1;
      piVar6 = piVar6 + 1;
    } while (-1 < iVar7);
  }
  FUN_01b006b0(&local_80,0,8);
  if (CONCAT22(uStack_7e,local_80) != 0) {
    bVar8 = false;
  }
  if (bVar8 == true) {
    iVar7 = 9;
    ppiVar4 = (int **)((int)apiStack_ac + iVar3);
    do {
      *ppiVar4 = piVar9;
      iVar7 = iVar7 + -1;
      ppiVar4 = ppiVar4 + -1;
    } while (-1 < iVar7);
    FUN_01b006b0((int)aiStack_cc + iVar3,0,0x20);
    bVar8 = false;
    piVar6 = (int *)((int)aiStack_cc + iVar3);
    iVar7 = 7;
    if ((int *)*piVar9 == piVar9) {
      bVar8 = true;
    }
    do {
      iVar1 = *piVar6;
      iVar7 = iVar7 + -1;
      piVar6 = piVar6 + 1;
      if (iVar1 != 0) {
        bVar8 = false;
      }
    } while (-1 < iVar7);
    if (*(int **)((int)apiStack_ac + iVar3) != piVar9) {
      bVar8 = false;
    }
    if (bVar8 == true) {
      iVar7 = FUN_01b00360(aiStack_9f,4);
      piVar9 = (int *)((int)aiStack_9f + iVar7);
      if (((uint)piVar9 & 3) != 0) {
        bVar8 = false;
      }
      if (iVar7 == -1) {
        bVar8 = false;
      }
      if (piVar9 < aiStack_9f) {
        bVar8 = false;
      }
      if (4 < iVar7 + 1U) {
        bVar8 = false;
      }
      if (aiStack_9f + 1 <= piVar9) {
        bVar8 = false;
      }
      if (bVar8 == true) {
        if (*piVar9 == 0) {
          bVar8 = false;
        }
        if (*(int *)((int)aiStack_9f + iVar7 + 4) == 0) {
          bVar8 = false;
        }
      }
    }
  }
  return bVar8;
}



/* ============================================================
 * FUN_01b009a0 @ 01b009a0  body=308
 * ============================================================ */

/* WARNING: Removing unreachable block (ram,0x01b00a34) */
/* WARNING: Removing unreachable block (ram,0x01b00a3c) */
/* WARNING: Removing unreachable block (ram,0x01b00a40) */
/* WARNING: Removing unreachable block (ram,0x01b00a48) */
/* WARNING: Removing unreachable block (ram,0x01b00a88) */
/* WARNING: Removing unreachable block (ram,0x01b00a54) */
/* WARNING: Removing unreachable block (ram,0x01b00a60) */
/* WARNING: Removing unreachable block (ram,0x01b00a80) */
/* WARNING: Removing unreachable block (ram,0x01b00a90) */
/* WARNING: Removing unreachable block (ram,0x01b00a98) */
/* WARNING: Removing unreachable block (ram,0x01b00a9c) */
/* WARNING: Removing unreachable block (ram,0x01b00aa8) */
/* WARNING: Removing unreachable block (ram,0x01b00abc) */

undefined4 FUN_01b009a0(void)

{
  undefined *puVar1;
  ulong uVar2;
  ulong uVar3;
  int iVar4;
  undefined local_31;
  
  uVar2 = FUN_01b006e8();
  uVar3 = FUN_01b006f0();
  if ((uVar2 & 1 & uVar3) == 1) {
    iVar4 = 0x1f;
    puVar1 = &local_31;
    do {
      *puVar1 = (char)iVar4;
      puVar1 = puVar1 + -1;
      iVar4 = iVar4 + -1;
    } while (-1 < iVar4);
  }
  return 0xffffffff;
}



/* ============================================================
 * FUN_01b00ad8 @ 01b00ad8  body=52
 * ============================================================ */

undefined FUN_01b00ad8(void)

{
  uint uVar1;
  ulong *puVar2;
  ulong uStack_9;
  
  uVar1 = (uint)&uStack_9 & 7;
  puVar2 = (ulong *)((int)&uStack_9 - uVar1);
  *puVar2 = *puVar2 & -1L << (uVar1 + 1) * 8 | 0x200000001U >> (7 - uVar1) * 8;
  return 0;
}



/* ============================================================
 * FUN_01b00b10 @ 01b00b10  body=60
 * ============================================================ */

undefined4 FUN_01b00b10(int *param_1)

{
  if (*param_1 == -3) {
    if (param_1[1] != -2) {
      return 1;
    }
    if (param_1[2] == -1) {
      return 0;
    }
  }
  return 1;
}



/* ============================================================
 * FUN_01b00b50 @ 01b00b50  body=220
 * ============================================================ */

undefined8
FUN_01b00b50(long param_1,long param_2,long param_3,long param_4,long param_5,long param_6,
            long param_7,long param_8,int param_9,int param_10)

{
  undefined8 uVar1;
  bool bVar2;
  
  if (param_1 != 0) {
    bVar2 = false;
    if ((((((param_2 == -1) || (param_2 == 2)) && ((param_3 == -1 || (param_3 == 4)))) &&
         ((param_4 == -1 || (param_4 == 8)))) && ((param_5 == -1 || (param_5 == 4)))) &&
       (((((param_6 == -1 || (param_6 == 4)) && ((param_7 == -1 || (param_7 == 4)))) &&
         ((param_8 == -1 || (param_8 == 4)))) &&
        (((param_9 == -1 || (param_9 == 4)) && ((param_10 == -1 || (param_10 == 4)))))))) {
      bVar2 = true;
    }
    if (bVar2) {
      DAT_01b1b014 = 1;
      uVar1 = FUN_01b009a0();
      return uVar1;
    }
  }
  DAT_01b1b014 = 1;
  return 0xffffffffffffffff;
}



/* ============================================================
 * FUN_01b00c30 @ 01b00c30  body=1408
 * ============================================================ */

int FUN_01b00c30(ulong param_1,int param_2,byte *param_3,int *param_4,int param_5)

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
      FUN_01b00350(param_3 < pbVar11 + -2);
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
      FUN_01b00350(uVar9 != 0);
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
  FUN_01b00350(uVar15 == uVar14);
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
    FUN_01b00350(8 < uVar9);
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
      FUN_01b00350(uVar9 != 0);
      *pbVar11 = (byte)uVar9;
      goto LAB_01b01020;
    }
    uVar10 = uVar10 - 0x4000;
    FUN_01b00350(uVar10 != 0);
    FUN_01b00350(uVar10 < 0x8000);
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
    FUN_01b00350(2 < uVar8);
    FUN_01b00350(uVar8 < 9);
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
      FUN_01b00350(uVar10 != 0);
      uVar8 = uVar10 & 0x3f;
      FUN_01b00350(uVar10 < 0x8000);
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



/* ============================================================
 * FUN_01b011b8 @ 01b011b8  body=408
 * ============================================================ */

undefined8 FUN_01b011b8(undefined8 param_1,ulong param_2,char *param_3,undefined8 param_4)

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
    uVar3 = FUN_01b00c30(param_1,param_2,param_3,param_4);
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
    FUN_01b00350(uVar5 != 0);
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



/* ============================================================
 * FUN_01b01350 @ 01b01350  body=1320
 * ============================================================ */

undefined4 FUN_01b01350(byte *param_1,int param_2,undefined4 *param_3,int *param_4)

{
  byte bVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  byte *pbVar4;
  byte *pbVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  
  *param_4 = 0;
  puVar12 = param_3;
  if (*param_1 < 0x12) {
    puVar11 = (undefined4 *)(param_1 + 1);
    bVar1 = *param_1;
    goto LAB_01b013e8;
  }
  uVar7 = *param_1 - 0x11;
  puVar10 = (undefined4 *)(param_1 + 1);
  if (uVar7 < 4) {
    puVar11 = (undefined4 *)(param_1 + 2);
    goto LAB_01b017e0;
  }
  FUN_01b00350(uVar7 != 0);
  do {
    bVar1 = *(byte *)puVar10;
    uVar7 = uVar7 - 1;
    puVar10 = (undefined4 *)((int)puVar10 + 1);
    *(byte *)puVar12 = bVar1;
    puVar12 = (undefined4 *)((int)puVar12 + 1);
  } while (uVar7 != 0);
  uVar7 = (uint)*(byte *)puVar10;
  puVar2 = puVar10;
LAB_01b01530:
  puVar11 = (undefined4 *)((int)puVar2 + 1);
  if (0xf < uVar7) goto LAB_01b01578;
  puVar10 = (undefined4 *)((int)puVar2 + 2);
  pbVar4 = (byte *)((int)puVar12 + (uint)*(byte *)puVar11 * -4 + (-0x801 - (uVar7 >> 2)));
  puVar13 = (undefined4 *)((int)puVar2 + 3);
  puVar2 = (undefined4 *)((int)puVar2 + -0x7ffe);
  pbVar5 = pbVar4 + 1;
  *(byte *)puVar12 = *pbVar4;
  puVar12 = (undefined4 *)((int)puVar12 + 1);
  bVar1 = *pbVar5;
LAB_01b016d0:
  *(byte *)puVar12 = bVar1;
  *(byte *)((int)puVar12 + 1) = pbVar5[1];
  puVar12 = (undefined4 *)((int)puVar12 + 2);
LAB_01b017c4:
  uVar7 = (uint)*(byte *)((int)puVar2 + 0x7ffe);
  puVar11 = puVar13;
LAB_01b017c8:
  uVar7 = uVar7 & 3;
  if (uVar7 == 0) {
    bVar1 = *(byte *)puVar10;
LAB_01b013e8:
    uVar7 = (uint)bVar1;
    if (uVar7 < 0x10) goto code_r0x01b013f4;
  }
  else {
LAB_01b017e0:
    FUN_01b00350(uVar7 != 0);
    bVar1 = *(byte *)puVar10;
    while( true ) {
      uVar7 = uVar7 - 1;
      *(byte *)puVar12 = bVar1;
      puVar12 = (undefined4 *)((int)puVar12 + 1);
      if (uVar7 == 0) break;
      bVar1 = *(byte *)puVar11;
      puVar11 = (undefined4 *)((int)puVar11 + 1);
    }
    uVar7 = (uint)*(byte *)puVar11;
    puVar11 = (undefined4 *)((int)puVar11 + 1);
  }
LAB_01b01578:
  if (0x3f < uVar7) {
    uVar9 = (uVar7 >> 5) - 1;
    puVar6 = (undefined4 *)((int)puVar12 + (uint)*(byte *)puVar11 * -8 + (-1 - (uVar7 >> 2 & 7)));
    puVar10 = (undefined4 *)((int)puVar11 + 1);
    FUN_01b00350(uVar9 != 0);
    bVar1 = *(byte *)puVar6;
    goto LAB_01b01784;
  }
  if (uVar7 < 0x20) {
    if (uVar7 < 0x10) {
      puVar10 = (undefined4 *)((int)puVar11 + 1);
      pbVar5 = (byte *)((int)puVar12 + (uint)*(byte *)puVar11 * -4 + (-1 - (uVar7 >> 2)));
      puVar13 = (undefined4 *)((int)puVar11 + 2);
      bVar1 = *pbVar5;
      puVar2 = (undefined4 *)((int)puVar11 + -0x7fff);
      goto LAB_01b016d0;
    }
    uVar9 = uVar7 & 7;
    if (uVar9 == 0) {
      iVar8 = 0;
      if (*(byte *)puVar11 == 0) {
        do {
          puVar11 = (undefined4 *)((int)puVar11 + 1);
          iVar8 = iVar8 + 0xff;
        } while (*(byte *)puVar11 == 0);
        bVar1 = *(byte *)puVar11;
      }
      else {
        bVar1 = *(byte *)puVar11;
        iVar8 = 0;
      }
      puVar11 = (undefined4 *)((int)puVar11 + 1);
      uVar9 = iVar8 + 7 + (uint)bVar1;
    }
    puVar6 = (undefined4 *)
             ((int)puVar12 +
             ((uVar7 & 8) * -0x800 -
             ((uint)(*(byte *)puVar11 >> 2) + (uint)*(byte *)((int)puVar11 + 1) * 0x40)));
    puVar10 = (undefined4 *)((int)puVar11 + 2);
    if (puVar6 == puVar12) {
      FUN_01b00350(uVar9 == 1);
      *param_4 = (int)puVar12 - (int)param_3;
      if (puVar10 == (undefined4 *)(param_1 + param_2)) {
        uVar3 = 0;
      }
      else {
        uVar3 = 0xfffffffc;
        if (puVar10 < param_1 + param_2) {
          uVar3 = 0xfffffff8;
        }
      }
      return uVar3;
    }
    puVar6 = puVar6 + -0x1000;
  }
  else {
    uVar9 = uVar7 & 0x1f;
    if (uVar9 == 0) {
      if (*(byte *)puVar11 == 0) {
        iVar8 = 0;
        do {
          puVar11 = (undefined4 *)((int)puVar11 + 1);
          iVar8 = iVar8 + 0xff;
        } while (*(byte *)puVar11 == 0);
        bVar1 = *(byte *)puVar11;
      }
      else {
        bVar1 = *(byte *)puVar11;
        iVar8 = 0;
      }
      puVar11 = (undefined4 *)((int)puVar11 + 1);
      uVar9 = iVar8 + 0x1f + (uint)bVar1;
    }
    puVar10 = (undefined4 *)((int)puVar11 + 2);
    puVar6 = (undefined4 *)
             ((int)puVar12 +
             (-1 - ((uint)(*(byte *)puVar11 >> 2) + (uint)*(byte *)((int)puVar11 + 1) * 0x40)));
  }
  FUN_01b00350(uVar9 != 0);
  if (uVar9 < 6) {
    bVar1 = *(byte *)puVar6;
    goto LAB_01b01784;
  }
  if ((((uint)puVar12 | (uint)puVar6) & 3) == 0) {
    uVar9 = uVar9 - 2;
    puVar11 = (undefined4 *)((int)puVar10 + 1);
    FUN_01b00350(3 < (int)puVar12 - (int)puVar6);
    puVar2 = puVar6 + 1;
    *puVar12 = *puVar6;
    puVar12 = puVar12 + 1;
    do {
      uVar3 = *puVar2;
      uVar9 = uVar9 - 4;
      puVar2 = puVar2 + 1;
      *puVar12 = uVar3;
      puVar12 = puVar12 + 1;
    } while (3 < uVar9);
    if (uVar9 == 0) {
      uVar7 = (uint)*(byte *)((int)puVar10 + -2);
    }
    else {
      do {
        bVar1 = *(byte *)puVar2;
        uVar9 = uVar9 - 1;
        puVar2 = (undefined4 *)((int)puVar2 + 1);
        *(byte *)puVar12 = bVar1;
        puVar12 = (undefined4 *)((int)puVar12 + 1);
      } while (uVar9 != 0);
      uVar7 = (uint)*(byte *)((int)puVar10 + -2);
    }
    goto LAB_01b017c8;
  }
  bVar1 = *(byte *)puVar6;
LAB_01b01784:
  puVar13 = (undefined4 *)((int)puVar10 + 1);
  puVar2 = puVar10 + -0x2000;
  *(byte *)puVar12 = bVar1;
  pbVar4 = (byte *)((int)puVar6 + 2);
  *(byte *)((int)puVar12 + 1) = *(byte *)((int)puVar6 + 1);
  puVar12 = (undefined4 *)((int)puVar12 + 2);
  do {
    bVar1 = *pbVar4;
    uVar9 = uVar9 - 1;
    pbVar4 = pbVar4 + 1;
    *(byte *)puVar12 = bVar1;
    puVar12 = (undefined4 *)((int)puVar12 + 1);
  } while (uVar9 != 0);
  goto LAB_01b017c4;
code_r0x01b013f4:
  if (uVar7 == 0) {
    iVar8 = 0;
    if (*(byte *)puVar11 == 0) {
      do {
        puVar11 = (undefined4 *)((int)puVar11 + 1);
        iVar8 = iVar8 + 0xff;
      } while (*(byte *)puVar11 == 0);
      bVar1 = *(byte *)puVar11;
    }
    else {
      bVar1 = *(byte *)puVar11;
      iVar8 = 0;
    }
    puVar11 = (undefined4 *)((int)puVar11 + 1);
    uVar7 = iVar8 + 0xf + (uint)bVar1;
  }
  FUN_01b00350(uVar7 != 0);
  if ((((uint)puVar12 | (uint)puVar11) & 3) == 0) {
    uVar7 = uVar7 - 1;
    puVar2 = puVar11 + 1;
    *puVar12 = *puVar11;
    puVar12 = puVar12 + 1;
    if (uVar7 != 0) {
      if (uVar7 < 4) {
        bVar1 = *(byte *)puVar2;
        while( true ) {
          uVar7 = uVar7 - 1;
          puVar2 = (undefined4 *)((int)puVar2 + 1);
          *(byte *)puVar12 = bVar1;
          puVar12 = (undefined4 *)((int)puVar12 + 1);
          if (uVar7 == 0) break;
          bVar1 = *(byte *)puVar2;
        }
        uVar7 = (uint)*(byte *)puVar2;
      }
      else {
        do {
          uVar3 = *puVar2;
          uVar7 = uVar7 - 4;
          puVar2 = puVar2 + 1;
          *puVar12 = uVar3;
          puVar12 = puVar12 + 1;
        } while (3 < uVar7);
        if (uVar7 == 0) {
          uVar7 = (uint)*(byte *)puVar2;
        }
        else {
          do {
            bVar1 = *(byte *)puVar2;
            uVar7 = uVar7 - 1;
            puVar2 = (undefined4 *)((int)puVar2 + 1);
            *(byte *)puVar12 = bVar1;
            puVar12 = (undefined4 *)((int)puVar12 + 1);
          } while (uVar7 != 0);
          uVar7 = (uint)*(byte *)puVar2;
        }
      }
      goto LAB_01b01530;
    }
  }
  else {
    *(byte *)puVar12 = *(byte *)puVar11;
    *(byte *)((int)puVar12 + 1) = *(byte *)((int)puVar11 + 1);
    puVar2 = (undefined4 *)((int)puVar11 + 3);
    *(byte *)((int)puVar12 + 2) = *(byte *)((int)puVar11 + 2);
    puVar12 = (undefined4 *)((int)puVar12 + 3);
    do {
      bVar1 = *(byte *)puVar2;
      uVar7 = uVar7 - 1;
      puVar2 = (undefined4 *)((int)puVar2 + 1);
      *(byte *)puVar12 = bVar1;
      puVar12 = (undefined4 *)((int)puVar12 + 1);
    } while (uVar7 != 0);
  }
  uVar7 = (uint)*(byte *)puVar2;
  goto LAB_01b01530;
}



/* ============================================================
 * FUN_01b01880 @ 01b01880  body=1548
 * ============================================================ */

undefined4 FUN_01b01880(undefined4 *param_1,int param_2,undefined4 *param_3,byte **param_4)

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
  FUN_01b00350(pbVar9 != (byte *)0x0);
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
            FUN_01b00350(pbVar9 != (byte *)0x0);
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
            FUN_01b00350(uVar11 != 0);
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
              FUN_01b00350(uVar11 == 1);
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
          FUN_01b00350(uVar11 != 0);
          if ((byte *)((int)param_3 + ((int)pbVar1 - (int)puVar14)) < (byte *)(uVar11 + 2)) break;
          if (uVar11 < 6) {
            bVar3 = *(byte *)puVar7;
            goto LAB_01b01d44;
          }
          if ((((uint)puVar14 | (uint)puVar7) & 3) == 0) {
            uVar11 = uVar11 - 2;
            FUN_01b00350(3 < (int)puVar14 - (int)puVar7);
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
  FUN_01b00350(uVar10 != 0);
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



