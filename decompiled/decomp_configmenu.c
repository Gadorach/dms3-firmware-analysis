/* ============================================================
 * entry @ 00600008  body=216
 * ============================================================ */

/* WARNING: This function may have set the stack pointer */

undefined8 entry(undefined4 *param_1)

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
  uVar3 = FUN_00600118(uVar4,puVar5,0x4000,0x63dd00,0x60010c);
  if (DAT_0063de44 != (undefined4 *)0x0) {
    *(undefined4 *)*DAT_0063de44 = 0;
    syscall(0);
  }
  syscall(0);
  syscall(0);
  DAT_0063de34 = uVar6;
  FUN_006064f8(uVar3);
  FUN_00600160();
  FUN_006002c0();
  FUN_00605bb8(0,0);
  SleepThread();
  return 0;
}



/* ============================================================
 * FUN_006000e0 @ 006000e0  body=56
 * ============================================================ */

undefined8 FUN_006000e0(void)

{
  if (DAT_0063de44 != (undefined4 *)0x0) {
    *(undefined4 *)*DAT_0063de44 = 0;
    syscall(0);
  }
  syscall(0);
  syscall(0);
  FUN_006064f8();
  FUN_00600160();
  FUN_006002c0();
  FUN_00605bb8(0,0);
  SleepThread();
  return 0;
}



/* ============================================================
 * FUN_00600118 @ 00600118  body=68
 * ============================================================ */

undefined8 FUN_00600118(void)

{
  FUN_006064f8();
  FUN_00600160();
  FUN_006002c0();
  FUN_00605bb8(0,0);
  SleepThread();
  return 0;
}



/* ============================================================
 * FUN_00600160 @ 00600160  body=176
 * ============================================================ */

void FUN_00600160(void)

{
  long lVar1;
  
  FUN_00602028();
  FUN_0060aea8(0);
  FUN_0060afe8();
  FUN_0060b878(0x60e410,0);
  do {
    lVar1 = FUN_0060b980();
  } while (lVar1 == 0);
  FUN_0060aea8(0);
  FUN_0060b828(0x60e430,0,0);
  FUN_0060b828(0x60e440,0,0);
  FUN_0060b828(0x60e450,0,0);
  FUN_00600400();
  FUN_00600210();
  FUN_00600360();
  FUN_00600a68();
  return;
}



/* ============================================================
 * FUN_00600210 @ 00600210  body=172
 * ============================================================ */

void FUN_00600210(void)

{
  long lVar1;
  
  lVar1 = FUN_00602b60();
  if (lVar1 != 3) {
    DAT_0060f410 = 0x2d;
    DAT_0060f40c = 0x82;
  }
  else {
    DAT_0060f410 = 100;
    DAT_0060f40c = 0x87;
  }
  DAT_0060f400 = (uint)(lVar1 != 3);
  DAT_0060f408 = 0x1c0;
  DAT_0060f414 = 1;
  DAT_0060f404 = 0x200;
  DAT_0060f41c = 10;
  DAT_0060f418 = 0;
  FUN_006024e0(0x60f400,0);
  FUN_006024d0(1);
  FUN_006024b0();
  FUN_00602478();
  return;
}



/* ============================================================
 * FUN_006002c0 @ 006002c0  body=156
 * ============================================================ */

void FUN_006002c0(void)

{
  int iVar1;
  undefined4 local_50;
  undefined4 local_4c [3];
  
  local_50 = 0;
  local_4c[0] = 0;
  do {
    FUN_00600488();
    (**(code **)(DAT_0063dc10[5] + 0xc))((int)DAT_0063dc10 + (int)*(short *)(DAT_0063dc10[5] + 8));
    FUN_00600820(&local_50,local_4c);
    (**(code **)(DAT_0063dc10[5] + 0x14))
              ((int)DAT_0063dc10 + (int)*(short *)(DAT_0063dc10[5] + 0x10),local_50,local_4c[0]);
    iVar1 = *DAT_0063dc10;
    FUN_00600458();
  } while (iVar1 == 1);
  return;
}



/* ============================================================
 * FUN_00600360 @ 00600360  body=156
 * ============================================================ */

void FUN_00600360(void)

{
  FUN_00603778(0x6101b0,0x60f4b8);
  DAT_0060f4c8 = 0x60;
  FUN_006038c0(0x6141c0,0x60f4f8,0x6341d0);
  DAT_0060f550 = &DAT_0060f4f8;
  DAT_0060f560 = 0x80;
  DAT_0060f554 = 0x3f800000;
  DAT_0060f55c = 0xffffff;
  DAT_0063dc10 = DAT_0063dc0c;
  DAT_0060f558 = 0;
  return;
}



/* ============================================================
 * FUN_00600400 @ 00600400  body=56
 * ============================================================ */

void FUN_00600400(void)

{
  undefined8 uVar1;
  
  uVar1 = FUN_00608ca8(0x264);
  DAT_0063dc0c = FUN_00600f38(uVar1);
  return;
}



/* ============================================================
 * FUN_00600458 @ 00600458  body=44
 * ============================================================ */

void FUN_00600458(void)

{
  FUN_006027d0();
  FUN_006027f0();
  FUN_00602838();
  return;
}



/* ============================================================
 * FUN_00600488 @ 00600488  body=248
 * ============================================================ */

void FUN_00600488(void)

{
  FUN_00603310(0x60f4b8,0);
  FUN_00604a20(0x6c2c90,DAT_0063dc00,DAT_0063dc04,0,0,DAT_0063dc00 + 0x2400,DAT_0063dc04 + 0x2000,
               0x2400);
  FUN_00604df0(0x6c2c90,0,0,0x6e3c04,0x200,0,0x6e3c04,0);
  DAT_0063dc00 = DAT_0063dc00 + 8;
  DAT_0063dc04 = DAT_0063dc04 + 8;
  if (-1 < DAT_0063dc00) {
    DAT_0063dc00 = -0x400;
  }
  if (-1 < DAT_0063dc04) {
    DAT_0063dc04 = -0x400;
  }
  return;
}



/* ============================================================
 * FUN_00600580 @ 00600580  body=336
 * ============================================================ */

void FUN_00600580(undefined8 param_1,undefined8 param_2,undefined8 param_3,int param_4)

{
  int in_t3_lo;
  int iVar1;
  
  iVar1 = (int)param_1 + in_t3_lo;
  FUN_00604df0(0x6c2c90,iVar1,param_2,param_3,param_4 - in_t3_lo,param_2,param_3,iVar1);
  FUN_00604df0(0x6c2c90,param_1,param_2,param_3,iVar1,param_2,param_3,param_1);
  FUN_00604df0(0x6c2c90);
  return;
}



/* ============================================================
 * FUN_006006d0 @ 006006d0  body=332
 * ============================================================ */

void FUN_006006d0(undefined8 param_1,int param_2,undefined8 param_3,undefined8 param_4)

{
  int in_t3_lo;
  
  param_2 = param_2 + in_t3_lo;
  in_t3_lo = (int)param_1 + in_t3_lo;
  FUN_00604df0(0x6c2c90,in_t3_lo,param_2,param_3,param_4,param_2,param_3,in_t3_lo);
  FUN_00604df0(0x6c2c90,param_1,param_2,param_3,in_t3_lo,param_2,param_3,param_1);
  FUN_00604df0(0x6c2c90);
  return;
}



/* ============================================================
 * FUN_00600820 @ 00600820  body=88
 * ============================================================ */

void FUN_00600820(long param_1,long param_2)

{
  uint uVar1;
  
  uVar1 = FUN_00600958(DAT_0063dc14);
  if (param_1 != 0) {
    *(uint *)param_1 = uVar1;
  }
  if (param_2 != 0) {
    *(uint *)param_2 = uVar1 & ~DAT_0063dc08;
  }
  DAT_0063dc08 = uVar1;
  return;
}



/* ============================================================
 * FUN_00600878 @ 00600878  body=220
 * ============================================================ */

undefined8 FUN_00600878(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)param_1;
  puVar2[1] = (int)param_2;
  puVar2[2] = (int)param_3;
  puVar2[3] = 0;
  lVar1 = FUN_0060c710(0x40,0x100);
  *puVar2 = (int)lVar1;
  if (lVar1 == 0) {
    FUN_0060c490(0x60e490);
    SleepThread();
  }
  FUN_0060a37c(*puVar2,0,0x100);
  lVar1 = FUN_00605a78(param_2,param_3,*puVar2);
  if (lVar1 == 0) {
    FUN_0060c490(0x60e4b8);
    SleepThread();
  }
  FUN_006027f0();
  lVar1 = FUN_00605cb0(param_2,param_3);
  if (lVar1 == 6) {
    FUN_00605f60(param_2,param_3,1,0);
  }
  return param_1;
}



/* ============================================================
 * FUN_00600958 @ 00600958  body=272
 * ============================================================ */

ushort FUN_00600958(int param_1)

{
  long lVar1;
  ushort uVar2;
  undefined uStack_50;
  byte local_4f;
  undefined local_4e;
  undefined local_4d;
  byte local_4a;
  byte local_49;
  
  lVar1 = FUN_00605cb0(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8));
  if ((lVar1 == 6) || (lVar1 == 2)) {
    if (*(int *)(param_1 + 0xc) == 0) {
      FUN_00605f60(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),1,0);
    }
    *(undefined4 *)(param_1 + 0xc) = 1;
  }
  else if (lVar1 == 0) {
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  uVar2 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    lVar1 = FUN_00605c68(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),&uStack_50);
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



/* ============================================================
 * FUN_00600a68 @ 00600a68  body=72
 * ============================================================ */

void FUN_00600a68(void)

{
  undefined8 uVar1;
  
  FUN_00605870(0);
  uVar1 = FUN_00608ca8(0x10);
  DAT_0063dc14 = FUN_00600878(uVar1,0,0);
  return;
}



/* ============================================================
 * FUN_00600ad0 @ 00600ad0  body=64
 * ============================================================ */

undefined8 FUN_00600ad0(undefined8 param_1)

{
  FUN_0060a37c(param_1,0,0x80);
  FUN_0060a37c((int)param_1 + 0x80,0,0x88);
  return param_1;
}



/* ============================================================
 * FUN_00600b10 @ 00600b10  body=52
 * ============================================================ */

void FUN_00600b10(undefined8 param_1)

{
  FUN_0060a37c(param_1,0,0x80);
  *(undefined *)((int)param_1 + 1) = 1;
  return;
}



/* ============================================================
 * FUN_00600b48 @ 00600b48  body=284
 * ============================================================ */

undefined8 FUN_00600b48(undefined8 param_1)

{
  long lVar1;
  long lVar2;
  int iVar3;
  
  lVar1 = FUN_0060b280(0x60f9b0,1);
  if (lVar1 < 0) {
    FUN_00600b10(param_1);
    FUN_00600e68(param_1);
  }
  else {
    lVar2 = FUN_0060b678(lVar1,0,2);
    FUN_0060b678(lVar1,0,0);
    if (lVar2 == 0x88) {
      iVar3 = (int)param_1;
      FUN_0060b3d0(lVar1,iVar3 + 0x80,0x88);
      FUN_0060b348(lVar1);
      if (((*(int *)(iVar3 + 0x80) == -0x4ff40532) && (*(short *)(iVar3 + 0x84) == 0)) &&
         (*(ushort *)(iVar3 + 0x86) < 2)) {
        FUN_0060a2d0(param_1,iVar3 + 0x88,0x80);
      }
      else {
        FUN_00600b10(param_1);
        FUN_00600e68(param_1);
      }
    }
    else {
      FUN_0060b348(lVar1);
      FUN_00600b10(param_1);
      FUN_00600e68(param_1);
    }
  }
  return 0;
}



/* ============================================================
 * FUN_00600c68 @ 00600c68  body=152
 * ============================================================ */

int FUN_00600c68(ushort *param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  ushort *puVar5;
  
  iVar2 = FUN_0060a688(param_2);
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



/* ============================================================
 * FUN_00600d00 @ 00600d00  body=356
 * ============================================================ */

undefined4 FUN_00600d00(void)

{
  long lVar1;
  
  FUN_0060b720(0x60e4f0);
  FUN_0060a37c(0x60fa30,0,0x3c4);
  FUN_0060a554(0x60fa30,0x63dc18);
  FUN_00600c68(0x60faf0,0x60e500);
  DAT_0060fa36 = 0xd;
  DAT_0060fa3c = 0x60;
  FUN_0060a2d0(0x60fa40,0x60f900,0x40);
  FUN_0060a2d0(0x60fa80,0x60f940,0x30);
  FUN_0060a2d0(0x60fab0,0x60f970,0x30);
  FUN_0060a2d0(0x60fae0,0x60f9a0,0x10);
  FUN_0060a554(0x60fb34,0x60e510);
  FUN_0060a554(0x60fb74,0x60e510);
  FUN_0060a554(0x60fbb4,0x60e510);
  lVar1 = FUN_0060b280(0x60e520,0x603);
  if (-1 < lVar1) {
    FUN_0060b570(lVar1,0x6342d0,DAT_0063dc6c);
    FUN_0060b348(lVar1);
    lVar1 = FUN_0060b280(0x60e538,0x603);
    if (-1 < lVar1) {
      FUN_0060b570(lVar1,0x60fa30,0x3c4);
      FUN_0060b348(lVar1);
      return 0;
    }
  }
  return 0xffffffff;
}



/* ============================================================
 * FUN_00600e68 @ 00600e68  body=208
 * ============================================================ */

undefined4 FUN_00600e68(undefined8 param_1)

{
  undefined4 uVar1;
  long lVar2;
  int iVar3;
  
  lVar2 = FUN_0060b280(0x60f9b0,0x603);
  iVar3 = (int)param_1;
  if ((lVar2 < 0) &&
     ((lVar2 = FUN_00600d00(param_1), lVar2 < 0 || (lVar2 = FUN_0060b280(0x60f9b0,0x603), lVar2 < 0)
      ))) {
    uVar1 = 1;
  }
  else {
    FUN_0060a37c(iVar3 + 0x80,0,0x88);
    *(undefined2 *)(iVar3 + 0x84) = 0;
    *(undefined4 *)(iVar3 + 0x80) = 0xb00bface;
    *(undefined2 *)(iVar3 + 0x86) = 1;
    FUN_0060a2d0(iVar3 + 0x88,param_1,0x80);
    FUN_0060b570(lVar2,iVar3 + 0x80,0x88);
    FUN_0060b348(lVar2);
    uVar1 = 0;
  }
  return uVar1;
}



/* ============================================================
 * FUN_00600f38 @ 00600f38  body=728
 * ============================================================ */

undefined8 FUN_00600f38(undefined8 param_1)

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
  FUN_006022c0();
  puVar9[6] = 0;
  puVar9[7] = 0;
  puVar9[8] = 0;
  FUN_0060a554(0x60f9b0,0x60e550);
  uVar2 = FUN_0060b280(0x60e568,1);
  lVar3 = FUN_0060b3d0(uVar2,local_d0,0x10);
  FUN_0060b348(uVar2);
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
    FUN_0060a428(puVar9 + 0x59);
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
    FUN_0060c4d8(auStack_80,0x60e578);
    FUN_0060a428(puVar9 + 0x59,auStack_80);
  }
  else {
    FUN_0060a554(puVar9 + 0x59,0x60e588);
  }
  if (DAT_0063dc64 < 0x33) {
    uVar2 = 0x63dc20;
  }
  else if (DAT_0063dc64 < 0x39) {
    uVar2 = 0x63dc28;
  }
  else if (DAT_0063dc64 == 0x39) {
    uVar2 = 0x63dc30;
  }
  else if (DAT_0063dc64 == 0x40) {
    uVar2 = 0x63dc38;
  }
  else {
    uVar2 = 0x63dc40;
  }
  FUN_0060a554(puVar9 + 0x79,uVar2);
  uVar4 = FUN_006021a0(0x10000);
  uVar8 = (uint)uVar4;
  if (uVar4 == 0xff) {
    uVar4 = FUN_006021a0(0);
    uVar8 = (uint)uVar4;
  }
  FUN_0060c4d8(puVar9 + 0x69,0x63dc48,uVar8 >> 4 & 0xf,uVar4 & 0xf);
  FUN_0060c4d8(puVar9 + 0x89,0x63dc50,1,1);
  lVar3 = FUN_00601228(param_1);
  if (lVar3 != 0) {
    puVar9[1] = 7;
    puVar9[8] = 2;
  }
  FUN_00600b48(0x60f7f8);
  FUN_00601260(param_1);
  return param_1;
}



/* ============================================================
 * FUN_00601228 @ 00601228  body=56
 * ============================================================ */

bool FUN_00601228(void)

{
  long lVar1;
  
  lVar1 = FUN_0060b280(0x60f9b0,1);
  if (-1 < lVar1) {
    FUN_0060b348(lVar1);
  }
  return -1 >= lVar1;
}



/* ============================================================
 * FUN_00601260 @ 00601260  body=464
 * ============================================================ */

void FUN_00601260(int param_1)

{
  int iVar1;
  
  iVar1 = param_1 + 0x24;
  FUN_0060a554(iVar1,0x60e5a0);
  if (DAT_0060f7fa == 2) {
    FUN_0060a428(iVar1,0x60e5c8);
  }
  else {
    if (DAT_0060f7fa < 3) {
      if (DAT_0060f7fa == 1) {
        FUN_0060a428(iVar1,0x60e5b8);
        goto LAB_00601320;
      }
    }
    else if (DAT_0060f7fa == 3) {
      FUN_0060a428(iVar1,0x60e5d8);
      goto LAB_00601320;
    }
    FUN_0060a428(iVar1,0x63dc58);
  }
LAB_00601320:
  if (DAT_0060f7f8 == '\x01') {
    FUN_0060a554(param_1 + 100,0x60e5e8);
  }
  else if (DAT_0060f7f8 == '\x02') {
    FUN_0060a554(param_1 + 100,0x60e608);
  }
  else if (DAT_0060f7f8 == '\x03') {
    FUN_0060a554(param_1 + 100,0x60e628);
  }
  else if (DAT_0060f7f8 == '\x04') {
    FUN_0060a554(param_1 + 100,0x60e648);
  }
  else {
    FUN_0060a554(param_1 + 100,0x60e660);
  }
  if (DAT_0060f7f9 == '\0') {
    FUN_0060a554(param_1 + 0xa4,0x60e698);
  }
  else {
    FUN_0060a554(param_1 + 0xa4,0x60e678);
  }
  if (DAT_0060f7fb == '\x01') {
    FUN_0060a554(param_1 + 0xe4,0x60e6b8);
  }
  else {
    FUN_0060a554(param_1 + 0xe4,0x60e6d8);
  }
  return;
}



/* ============================================================
 * FUN_00601430 @ 00601430  body=1060
 * ============================================================ */

void FUN_00601430(undefined8 param_1)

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
    FUN_006019c0(fVar5,param_1);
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
    FUN_006019c0(fVar5,param_1);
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
    FUN_00601bf0(fVar5,param_1);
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
    FUN_00601bf0(fVar5,param_1);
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
    FUN_00601bf0(0x3f800000,param_1);
    *(undefined4 *)(iVar4 + 4) = 6;
    break;
  case 6:
    lVar3 = FUN_00600e68(0x60f7f8);
    if (lVar3 == 0) {
      *(undefined4 *)(iVar4 + 0x1c) = 0;
      *(undefined4 *)(iVar4 + 0x20) = 0;
    }
    else {
      *(undefined4 *)(iVar4 + 0x20) = 1;
    }
    *(undefined4 *)(iVar4 + 4) = 4;
    FUN_00601bf0(0x3f800000,param_1);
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
    FUN_00601d70(fVar5,param_1);
    if (1.0 <= fVar5) {
      *(undefined4 *)(iVar4 + 4) = 8;
    }
    break;
  case 8:
    FUN_00601d70(0x3f800000,param_1);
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
    FUN_00601d70(fVar5,param_1);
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
    FUN_00601cb0(fVar5,param_1);
    if (1.0 <= fVar5) {
      *(undefined4 *)(iVar4 + 4) = 0xb;
    }
    break;
  case 0xb:
    FUN_00601cb0(0x3f800000,param_1);
    break;
  default:
    FUN_006019c0(0x3f800000,param_1);
  }
  return;
}



/* ============================================================
 * FUN_00601858 @ 00601858  body=360
 * ============================================================ */

void FUN_00601858(undefined8 param_1,undefined8 param_2,ulong param_3)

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
              DAT_0060f7f8 = DAT_0060f7f8 + 1;
              if (4 < DAT_0060f7f8) {
                DAT_0060f7f8 = 0;
              }
            }
            else if (iVar1 < 2) {
              if ((iVar1 == 0) && (DAT_0060f7fa = DAT_0060f7fa + 1, 3 < DAT_0060f7fa)) {
                DAT_0060f7fa = 0;
              }
            }
            else if (iVar1 == 2) {
              DAT_0060f7f9 = DAT_0060f7f9 ^ 1;
            }
            else if (iVar1 == 3) {
              DAT_0060f7fb = DAT_0060f7fb ^ 1;
            }
            *(undefined4 *)(iVar2 + 0x1c) = 1;
            FUN_00601260(param_1);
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



/* ============================================================
 * FUN_006019c0 @ 006019c0  body=560
 * ============================================================ */

void FUN_006019c0(float param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  uVar1 = (uint)((long)(int)(param_1 * 80.0) << 0x18);
  uVar2 = uVar1 | 0x321802;
  FUN_006006d0(0x5a,0x82,uVar2,0x1a4,0x158,uVar2,0x23,0x14);
  DAT_0060f560 = (undefined)(int)(param_1 * 128.0);
  FUN_00602bd8(0x6e,0x1c2,0x83,0x24,1,0x60f550,0x60e730);
  iVar4 = 0xa5;
  iVar5 = 0;
  iVar3 = param_2 + 0x24;
  do {
    FUN_00602bd8(0x6e,0x1c2,iVar4,0x24,1,0x60f550,iVar3);
    if (iVar5 == *(int *)(param_2 + 0x18)) {
      FUN_00605658(0x6e,iVar4,400,iVar4 + 0x11,0x25,uVar1 | 0xd6c299);
    }
    iVar5 = iVar5 + 1;
    iVar4 = iVar4 + 0x10;
    iVar3 = iVar3 + 0x40;
  } while (iVar5 < 4);
  FUN_00605658(0x6e,0x100,400,0x102,0x24,(uint)((long)(int)(param_1 * 128.0) << 0x18) | 0xffffff);
  FUN_00602bd8(0x6e,0x1c2,0x104,0x24,1,0x60f550,0x60e740,param_2 + 0x164);
  FUN_00602bd8(0,0x200,0x181,0x29,3,0x60f550,0x60e798);
  DAT_0060f560 = 0x80;
  return;
}



/* ============================================================
 * FUN_00601bf0 @ 00601bf0  body=188
 * ============================================================ */

void FUN_00601bf0(float param_1)

{
  uint uVar1;
  
  uVar1 = (uint)((long)(int)(param_1 * 80.0) << 0x18) | 0x321802;
  FUN_00600580(0x96,200,uVar1,0x168,0x112,uVar1,0x23,0x14);
  DAT_0060f560 = (undefined)(int)(param_1 * 128.0);
  FUN_00602bd8(0x96,0x168,0xe4,0x24,3,0x60f550,0x60e7c8);
  DAT_0060f560 = 0x80;
  return;
}



/* ============================================================
 * FUN_00601cb0 @ 00601cb0  body=188
 * ============================================================ */

void FUN_00601cb0(float param_1)

{
  uint uVar1;
  
  uVar1 = (uint)((long)(int)(param_1 * 80.0) << 0x18) | 0x321802;
  FUN_00600580(0x96,200,uVar1,0x168,0x112,uVar1,0x23,0x14);
  DAT_0060f560 = (undefined)(int)(param_1 * 128.0);
  FUN_00602bd8(0x96,0x168,0xe4,0x24,3,0x60f550,0x60e7e0);
  DAT_0060f560 = 0x80;
  return;
}



/* ============================================================
 * FUN_00601d70 @ 00601d70  body=252
 * ============================================================ */

void FUN_00601d70(float param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = (uint)((long)(int)(param_1 * 80.0) << 0x18) | 0x321802;
  FUN_00600580(100,0xb4,uVar1,0x19a,0x126,uVar1,0x23,0x14);
  DAT_0060f560 = (undefined)(int)(param_1 * 128.0);
  if (*(int *)(param_2 + 0x20) == 1) {
    FUN_00602bd8(100,0x19a,0xc3,0x24,3,0x60f550,0x60e7f8);
  }
  else {
    FUN_00602bd8(100,0x19a,0xcd,0x24,3,0x60f550,0x60e878);
  }
  DAT_0060f560 = 0x80;
  return;
}



/* ============================================================
 * FUN_00601e70 @ 00601e70  body=32
 * ============================================================ */

void FUN_00601e70(void)

{
  FUN_00600ad0(0x60f7f8);
  return;
}



/* ============================================================
 * FUN_00601e90 @ 00601e90  body=76
 * ============================================================ */

undefined8 FUN_00601e90(void)

{
  if (DAT_006c2c80 == 0) {
    FUN_00601f40();
    FUN_00608e68(0x6c2c80,0x60e918,0x63dc80);
  }
  return 0x6c2c80;
}



/* ============================================================
 * FUN_00601ee0 @ 00601ee0  body=48
 * ============================================================ */

void FUN_00601ee0(int param_1,ulong param_2)

{
  *(undefined **)(param_1 + 0x14) = &DAT_0060e8f8;
  if ((param_2 & 1) != 0) {
    FUN_00608c30();
  }
  return;
}



/* ============================================================
 * FUN_00601f10 @ 00601f10  body=48
 * ============================================================ */

void FUN_00601f10(int param_1,ulong param_2)

{
  *(undefined **)(param_1 + 0x14) = &DAT_0060e8f8;
  if ((param_2 & 1) != 0) {
    FUN_00608c30();
  }
  return;
}



/* ============================================================
 * FUN_00601f40 @ 00601f40  body=60
 * ============================================================ */

undefined8 FUN_00601f40(void)

{
  if (DAT_0063dc80 == 0) {
    FUN_00608e88(0x63dc80,0x60e928);
  }
  return 0x63dc80;
}



/* ============================================================
 * FUN_00601f80 @ 00601f80  body=44
 * ============================================================ */

void FUN_00601f80(int param_1)

{
  int local_10;
  
  local_10 = param_1;
  do {
    local_10 = local_10 + -1;
  } while (local_10 != 0);
  return;
}



/* ============================================================
 * FUN_00601fb0 @ 00601fb0  body=12
 * ============================================================ */

undefined4 FUN_00601fb0(void)

{
  return Status;
}



/* ============================================================
 * FUN_00601fc0 @ 00601fc0  body=12
 * ============================================================ */

void FUN_00601fc0(undefined4 param_1)

{
  Status = param_1;
  return;
}



/* ============================================================
 * FUN_00601fd0 @ 00601fd0  body=40
 * ============================================================ */

void FUN_00601fd0(void)

{
  ulong uVar1;
  
  uVar1 = FUN_00601fb0();
  FUN_00601fc0(uVar1 & 0xffffffffffffffe7);
  return;
}



/* ============================================================
 * FUN_00601ff8 @ 00601ff8  body=44
 * ============================================================ */

void FUN_00601ff8(void)

{
  ulong uVar1;
  
  uVar1 = FUN_00601fb0();
  FUN_00601fc0(uVar1 & 0xffffffffffffffe7 | 0x10);
  return;
}



/* ============================================================
 * FUN_00602028 @ 00602028  body=176
 * ============================================================ */

void FUN_00602028(void)

{
  ulong uVar1;
  ulong uVar2;
  
  FUN_00602318();
  FUN_006020d8(0xbe,0xa7);
  while( true ) {
    uVar1 = FUN_00602138(10);
    uVar2 = FUN_00602138(10);
    if (uVar1 == uVar2) break;
    FUN_00601f80(0xfffff);
  }
  DAT_0063dc64 = (char)uVar1;
  if ((uVar1 & 0xff) < 0x3a) {
    DAT_0063dc94 = 0x10000;
    DAT_0063dc88 = 0x1000;
    DAT_0063dc90 = 0x10000;
  }
  else if ((uVar1 & 0xff) == 0x40) {
    DAT_0063dc88 = 0x1000;
    DAT_0063dc90 = 0x18000;
    DAT_0063dc94 = 0;
  }
  else {
    DAT_0063dc94 = 0xffffffff;
  }
  return;
}



/* ============================================================
 * FUN_006020d8 @ 006020d8  body=96
 * ============================================================ */

void FUN_006020d8(undefined param_1,undefined param_2)

{
  FUN_00601fd0();
  SYNC(0);
  uRam1fc001ad = param_1;
  FUN_00601f80(0x32);
  SYNC(0);
  uRam1fc001ad = param_2;
  FUN_00601f80(0x32);
  FUN_00601ff8();
  return;
}



/* ============================================================
 * FUN_00602138 @ 00602138  body=100
 * ============================================================ */

undefined FUN_00602138(undefined param_1)

{
  undefined uVar1;
  
  FUN_00601fd0();
  SYNC(0);
  uRam1fc001ad = param_1;
  FUN_00601f80(0x32);
  uVar1 = uRam1fc001ad;
  SYNC(0);
  FUN_00601f80(0x32);
  FUN_00601ff8();
  return uVar1;
}



/* ============================================================
 * FUN_006021a0 @ 006021a0  body=288
 * ============================================================ */

ulong FUN_006021a0(uint param_1)

{
  uint uVar1;
  ulong uVar2;
  
  if ((DAT_0063dc64 == '8') || (DAT_0063dc64 == '@')) {
    uVar1 = param_1 & 0xff;
    if (DAT_0063dc64 == '@') {
      param_1 = param_1 ^ 0x18000;
      uVar1 = param_1 & 0xff;
    }
    FUN_006020d8(0,uVar1);
    FUN_006020d8(1,param_1 >> 8 & 0xff);
    FUN_006020d8(2,param_1 >> 0x10 & 0xff);
    FUN_006020d8(6,0);
    SYNC(0);
    FUN_00601f80(0x32);
    uVar2 = (ulong)bRam1fc001ad;
    SYNC(0);
    FUN_00601f80(0x32);
  }
  else {
    FUN_006020d8(0,param_1 & 0xff);
    FUN_006020d8(1,param_1 >> 8 & 0xff);
    FUN_006020d8(2,param_1 >> 0x10 & 0xff);
    FUN_006020d8(3,param_1 >> 0x18);
    FUN_006020d8(6,0);
    do {
      uVar2 = FUN_00602138(7);
    } while ((uVar2 & 1) != 0);
    uVar2 = FUN_00602138(5);
  }
  return uVar2;
}



/* ============================================================
 * FUN_006022c0 @ 006022c0  body=84
 * ============================================================ */

void FUN_006022c0(void)

{
  do {
    DI();
    SYNC(0x10);
  } while ((Status & 0x10000) != 0);
  FUN_006020d8(0xc,0x1e);
  FUN_006020d8(0xd,0x47);
  EI();
  return;
}



/* ============================================================
 * FUN_00602318 @ 00602318  body=184
 * ============================================================ */

void FUN_00602318(void)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  
  FUN_00601fd0();
  uVar5 = 0;
  piVar3 = (int *)0xbc00000c;
  piVar2 = (int *)0xbc000008;
  piVar1 = (int *)0xbc000004;
  piVar4 = (int *)0xbc000000;
  do {
    if ((((*piVar4 == 0x3c01bfc0) && (*piVar1 == -0x73e00000)) && (*piVar2 == 0x601021)) &&
       (*piVar3 == 0x1c40fffc)) {
      *piVar4 = 0;
      *piVar1 = 0;
    }
    uVar5 = uVar5 + 1;
    piVar3 = piVar3 + 1;
    piVar2 = piVar2 + 1;
    piVar1 = piVar1 + 1;
    piVar4 = piVar4 + 1;
  } while (uVar5 < 0x7fffc);
  FUN_00601ff8();
  return;
}



/* ============================================================
 * FUN_006023d0 @ 006023d0  body=108
 * ============================================================ */

void FUN_006023d0(undefined8 param_1)

{
  undefined uVar1;
  undefined *puVar2;
  uint uVar3;
  undefined local_440 [1024];
  
  uVar3 = 0;
  do {
    uVar1 = FUN_006021a0(uVar3 + 0x1fc00);
    puVar2 = local_440 + uVar3;
    uVar3 = uVar3 + 1;
    *puVar2 = uVar1;
  } while (uVar3 < 0x80);
  FUN_0060a2d0(param_1,local_440,0x80);
  return;
}



/* ============================================================
 * FUN_00602478 @ 00602478  body=56
 * ============================================================ */

void FUN_00602478(void)

{
  undefined8 uVar1;
  
  DI();
  uVar1 = 0xff23;
  if (DAT_0063c678 != 0) {
    uVar1 = 0x7f23;
  }
  REG_GS_PMODE = uVar1;
  DAT_0063c674 = 1;
  EI();
  return;
}



/* ============================================================
 * FUN_006024b0 @ 006024b0  body=28
 * ============================================================ */

void FUN_006024b0(void)

{
  FUN_00602838();
  FUN_00602838();
  return;
}



/* ============================================================
 * FUN_006024d0 @ 006024d0  body=12
 * ============================================================ */

void FUN_006024d0(undefined4 param_1)

{
  DAT_0063c678 = param_1;
  return;
}



/* ============================================================
 * FUN_006024e0 @ 006024e0  body=356
 * ============================================================ */

void FUN_006024e0(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  
  FUN_00602a78();
  uVar3 = 2;
  if (*param_1 == 0) {
    uVar3 = 3;
  }
  FUN_00602b98(uVar3,param_1[5] != 0);
  FUN_00605258(param_1[3],param_1[4],param_1[1],param_1[2]);
  fVar7 = (float)FUN_00602870(param_1[6]);
  fVar8 = (float)FUN_00602870(param_1[7]);
  iVar1 = param_1[1];
  iVar5 = iVar1 * param_1[2];
  DAT_0067de80 = param_1;
  param_1[8] = 0;
  iVar4 = iVar5 * (int)fVar7;
  iVar6 = iVar1 + 0x3f;
  if (-1 < iVar1) {
    iVar6 = iVar1;
  }
  iVar2 = iVar4 * 2;
  param_1[9] = iVar4;
  DAT_0063c668 = iVar5 * (int)fVar8 + iVar2 + 0x8000;
  param_1[10] = iVar2;
  DAT_0063c66c = 0x400000 - DAT_0063c668;
  iVar5 = iVar4 + 0x1fff;
  if (-1 < iVar4) {
    iVar5 = iVar4;
  }
  iVar4 = iVar2 + 0x1fff;
  if (-1 < iVar2) {
    iVar4 = iVar2;
  }
  param_1[8] = 0;
  param_1[0xb] = iVar6 >> 6;
  param_1[9] = iVar5 >> 0xd;
  param_1[10] = iVar4 >> 0xd;
  FUN_00605360(iVar1,param_1[2],0,iVar5 >> 0xd,param_1[6],iVar4 >> 0xd,param_1[7]);
  FUN_00603b60(0x6c2c90,0x63de80,0x40000);
  DAT_0063dc98 = param_2;
  return;
}



/* ============================================================
 * FUN_00602648 @ 00602648  body=372
 * ============================================================ */

void FUN_00602648(long param_1)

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



/* ============================================================
 * FUN_006027d0 @ 006027d0  body=12
 * ============================================================ */

void FUN_006027d0(void)

{
  FUN_00603a40(0x6c2c90);
  return;
}



/* ============================================================
 * FUN_006027f0 @ 006027f0  body=68
 * ============================================================ */

void FUN_006027f0(void)

{
  ulong uVar1;
  
  uVar1 = REG_GS_CSR;
  REG_GS_CSR = uVar1 & 8;
  do {
    uVar1 = REG_GS_CSR;
  } while ((uVar1 & 8) == 0);
  return;
}



/* ============================================================
 * FUN_00602838 @ 00602838  body=52
 * ============================================================ */

void FUN_00602838(void)

{
  FUN_00602648(DAT_0063c670);
  DAT_0063c670 = DAT_0063c670 ^ 1;
  FUN_00605318();
  return;
}



/* ============================================================
 * FUN_00602870 @ 00602870  body=112
 * ============================================================ */

undefined4 FUN_00602870(undefined8 param_1)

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



/* ============================================================
 * FUN_00602980 @ 00602980  body=36
 * ============================================================ */

void FUN_00602980(void)

{
  FUN_00605238(DAT_0063c670);
  return;
}



/* ============================================================
 * FUN_006029b0 @ 006029b0  body=92
 * ============================================================ */

undefined4 FUN_006029b0(undefined4 param_1)

{
  undefined4 in_v0_lo;
  
  DI();
  syscall(0);
  syscall(0);
  EI();
  FUN_00602a38(2,param_1,0);
  return in_v0_lo;
}



/* ============================================================
 * FUN_00602a38 @ 00602a38  body=32
 * ============================================================ */

void FUN_00602a38(void)

{
  DI();
  syscall(0);
  EI();
  return;
}



/* ============================================================
 * FUN_00602a78 @ 00602a78  body=132
 * ============================================================ */

void FUN_00602a78(void)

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



/* ============================================================
 * FUN_00602b00 @ 00602b00  body=36
 * ============================================================ */

void FUN_00602b00(undefined4 param_1)

{
  uint uVar1;
  
  REG_DMAC_2_GIF_TADR = param_1;
  REG_DMAC_2_GIF_QWC = 0;
  uVar1 = REG_DMAC_2_GIF_CHCR;
  REG_DMAC_2_GIF_CHCR = uVar1 | 0x105;
  return;
}



/* ============================================================
 * FUN_00602b28 @ 00602b28  body=52
 * ============================================================ */

void FUN_00602b28(void)

{
  uint uVar1;
  
  do {
    uVar1 = REG_DMAC_2_GIF_CHCR;
  } while ((uVar1 & 0x100) != 0);
  return;
}



/* ============================================================
 * FUN_00602b60 @ 00602b60  body=28
 * ============================================================ */

undefined4 FUN_00602b60(void)

{
  undefined4 uVar1;
  
  uVar1 = 3;
  if (cRam1fc7ff52 != 'E') {
    uVar1 = 2;
  }
  return uVar1;
}



/* ============================================================
 * FUN_00602b80 @ 00602b80  body=20
 * ============================================================ */

void FUN_00602b80(void)

{
  syscall(0);
  return;
}



/* ============================================================
 * FUN_00602b98 @ 00602b98  body=60
 * ============================================================ */

void FUN_00602b98(undefined8 param_1,undefined8 param_2)

{
  REG_GS_CSR = 0x200;
  SYNC(0x10);
  REG_GS_CSR = 0;
  syscall(0);
  FUN_00602b80(param_2,param_1,0);
  return;
}



/* ============================================================
 * FUN_00602bd8 @ 00602bd8  body=1300
 * ============================================================ */

void FUN_00602bd8(int param_1,int param_2,int param_3,undefined4 param_4,int param_5,int *param_6,
                 undefined8 param_7,undefined8 param_8)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  long lVar6;
  uint uVar7;
  undefined1 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  char *pcVar13;
  int iVar14;
  float fVar15;
  int iVar16;
  int local_10c;
  int local_100;
  undefined8 local_8;
  
  iVar9 = 0;
  local_100 = 0;
  local_8 = param_8;
  lVar6 = FUN_0060c408(0x6bded0,0x1000,param_7,&local_8);
  if (-1 < lVar6) {
    FUN_00603310(*param_6,0);
    if ((param_6[2] & 1U) == 0) {
      uVar7 = param_6[3];
      uVar3 = (uint)*(byte *)(param_6 + 4) << 0x18;
    }
    else {
      uVar3 = 0xff000000;
      uVar7 = param_6[3];
    }
    uVar12 = 0;
LAB_00602d08:
    iVar4 = FUN_0060a688(0x6bded0);
    if (uVar12 < iVar4 + 1U) {
      uVar5 = uVar12 + 1;
      if (((&DAT_006bded0)[uVar12] != '\r') || ((&DAT_006bded1)[uVar12] != '\n')) goto LAB_00602ce4;
      uVar5 = uVar12 + 2;
      goto LAB_00602d04;
    }
    iVar14 = 0;
    iVar4 = param_1;
    local_10c = param_3;
    if (0 < local_100) {
      do {
        iVar11 = 0;
        cVar1 = (&DAT_006bded0)[iVar9];
        iVar10 = iVar9;
        while (cVar1 != '\n') {
          if (cVar1 == '\r') goto LAB_00602de4;
          if (cVar1 == '\0') break;
          puVar8 = &DAT_006beed0 + iVar11;
          cVar1 = (&DAT_006bded1)[iVar10];
          iVar11 = iVar11 + 1;
          *puVar8 = (&DAT_006bded0)[iVar10];
          iVar10 = iVar10 + 1;
        }
        iVar9 = iVar10 + 1;
        if ((&DAT_006bded0)[iVar10] == '\r') {
LAB_00602de4:
          iVar9 = iVar10 + 1;
          if ((&DAT_006bded0)[iVar9] == '\n') {
            iVar9 = iVar10 + 2;
          }
        }
        iVar14 = iVar14 + 1;
        iVar10 = 0;
        (&DAT_006beed0)[iVar11] = 0;
        uVar12 = 0;
        while( true ) {
          uVar5 = FUN_0060a688(0x6beed0);
          if (uVar5 <= uVar12) break;
          bVar2 = (&DAT_006beed0)[uVar12];
          if (bVar2 - 7 < 3) {
            iVar11 = *param_6;
LAB_00602e58:
            iVar11 = *(int *)(iVar11 + 0x40);
          }
          else {
            if ((char)bVar2 == 0xc) {
              iVar11 = *param_6;
              goto LAB_00602e58;
            }
            iVar11 = (int)((float)(uint)*(byte *)(*(int *)(*param_6 + 0x54) + (int)(char)bVar2) *
                          (float)param_6[1]) + *(int *)(*param_6 + 0x4c);
          }
          iVar10 = iVar10 + iVar11;
          uVar12 = uVar12 + 1;
        }
        if (param_5 == 2) {
          iVar11 = param_2 - iVar10;
LAB_00602f38:
          uVar12 = param_6[2];
          iVar4 = iVar11;
        }
        else {
          iVar11 = param_1;
          if (param_5 < 3) {
            if (param_5 == 1) goto LAB_00602f38;
            uVar12 = param_6[2];
          }
          else {
            if (param_5 == 3) {
              if (iVar10 <= param_2 - param_1) {
                iVar11 = (param_1 + (param_2 - param_1) / 2) - iVar10 / 2;
              }
              goto LAB_00602f38;
            }
            uVar12 = param_6[2];
          }
        }
        if ((uVar12 & 2) != 0) {
          iVar11 = local_10c + (int)((float)*(int *)(*param_6 + 0x44) * (float)param_6[1]);
          FUN_00603fd8(0x6c2c90,iVar4,iVar11,iVar4 + iVar10,iVar11 + 2,param_4,uVar7 | uVar3);
        }
        fVar15 = (float)param_6[1];
        pcVar13 = &DAT_006beed0;
        iVar10 = *(int *)(*param_6 + 0x44);
        for (uVar12 = 0; uVar5 = FUN_0060a688(0x6beed0), uVar12 < uVar5; uVar12 = uVar12 + 1) {
          iVar11 = *param_6;
          if (*(int *)(iVar11 + 0x48) == 0) {
            trap(7);
          }
          iVar16 = (int)((float)(uint)*(byte *)(*(int *)(iVar11 + 0x54) + (int)*pcVar13) *
                        (float)param_6[1]);
          if (iVar16 + iVar4 <= param_2) {
            FUN_00604b38(0x6c2c90,iVar4);
            iVar11 = *param_6;
          }
          pcVar13 = pcVar13 + 1;
          iVar4 = iVar4 + iVar16 + *(int *)(iVar11 + 0x4c);
        }
        local_10c = local_10c + (int)((float)iVar10 * fVar15) + *(int *)(*param_6 + 0x50);
      } while (iVar14 < local_100);
    }
  }
  return;
LAB_00602ce4:
  pcVar13 = &DAT_006bded0 + uVar12;
  if ((*pcVar13 == '\n') || (uVar12 = uVar5, *pcVar13 == '\0')) {
LAB_00602d04:
    local_100 = local_100 + 1;
    uVar12 = uVar5;
  }
  goto LAB_00602d08;
}



/* ============================================================
 * FUN_006031e0 @ 006031e0  body=128
 * ============================================================ */

uint FUN_006031e0(uint param_1)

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



/* ============================================================
 * FUN_00603260 @ 00603260  body=176
 * ============================================================ */

void FUN_00603260(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = param_1;
  if (DAT_0063c67c != -1) {
    iVar1 = FUN_006035a0();
    *(int *)(iVar1 + 0x3c) = param_1;
    iVar1 = DAT_0063c67c;
  }
  DAT_0063c67c = iVar1;
  *(undefined4 *)(param_1 + 0x3c) = 0xffffffff;
  uVar2 = FUN_006031e0(*(undefined4 *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0x2c) = uVar2;
  uVar2 = FUN_006031e0(*(undefined4 *)(param_1 + 4));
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



/* ============================================================
 * FUN_00603310 @ 00603310  body=500
 * ============================================================ */

void FUN_00603310(undefined8 param_1,long param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  float fVar3;
  int iVar4;
  
  puVar2 = (undefined4 *)param_1;
  if (puVar2[0xe] == 0) {
    if (param_2 != 0) {
      FUN_006035f0(param_1);
    }
  }
  else {
    fVar3 = (float)FUN_00602870(*puVar2);
    iVar4 = (int)((float)puVar2[0xb] * (float)puVar2[10] * fVar3);
    uVar1 = DAT_0063c680 + iVar4;
    if ((int)uVar1 < 0x400001) {
      puVar2[8] = DAT_0063c680;
    }
    else {
      FUN_00603518();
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
      fVar3 = (float)FUN_00602870(puVar2[5]);
      uVar1 = DAT_0063c680 + (int)(fVar3 * 256.0);
      if ((int)uVar1 < 0x400001) {
        puVar2[0xc] = DAT_0063c680;
        DAT_0063c680 = uVar1;
      }
      else {
        FUN_00603518();
        puVar2[0xc] = DAT_0063c680;
        DAT_0063c680 = DAT_0063c680 + (int)(fVar3 * 256.0);
      }
      for (; (DAT_0063c680 & 0xff) != 0; DAT_0063c680 = DAT_0063c680 + 1) {
      }
    }
    FUN_006035f0(param_1);
    puVar2[0xe] = 0;
  }
  FUN_006047f0(0x6c2c90,puVar2[8] + DAT_0063c668,puVar2[9],puVar2[10],puVar2[0xb],*puVar2,
               puVar2[0xc] + DAT_0063c668,puVar2[6]);
  return;
}



/* ============================================================
 * FUN_00603518 @ 00603518  body=40
 * ============================================================ */

void FUN_00603518(void)

{
  FUN_00603540(0x603508);
  DAT_0063c680 = 0;
  return;
}



/* ============================================================
 * FUN_00603540 @ 00603540  body=96
 * ============================================================ */

int FUN_00603540(code *param_1)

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



/* ============================================================
 * FUN_006035a0 @ 006035a0  body=76
 * ============================================================ */

int FUN_006035a0(void)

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



/* ============================================================
 * FUN_006035f0 @ 006035f0  body=232
 * ============================================================ */

void FUN_006035f0(undefined4 *param_1)

{
  int iVar1;
  
  FUN_006041c8(0x6c2c90,param_1[8] + DAT_0063c668,param_1[9],0,0,*param_1,param_1[3],param_1[1]);
  iVar1 = param_1[7];
  if (iVar1 != 0) {
    if (param_1[6] == 0) {
      FUN_006041c8(0x6c2c90,param_1[0xc] + DAT_0063c668,param_1[0xd],0,0,param_1[5],iVar1,0x10);
    }
    else {
      FUN_006041c8(0x6c2c90,param_1[0xc] + DAT_0063c668,param_1[0xd],0,0,param_1[5],iVar1,0x100);
    }
  }
  return;
}



/* ============================================================
 * FUN_006036d8 @ 006036d8  body=84
 * ============================================================ */

undefined4 FUN_006036d8(undefined8 param_1)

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



/* ============================================================
 * FUN_00603730 @ 00603730  body=68
 * ============================================================ */

undefined4 FUN_00603730(undefined8 param_1)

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



/* ============================================================
 * FUN_00603778 @ 00603778  body=152
 * ============================================================ */

void FUN_00603778(int param_1,undefined8 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)param_2;
  puVar4[1] = *(undefined4 *)(param_1 + 4);
  puVar4[2] = *(undefined4 *)(param_1 + 8);
  uVar2 = FUN_006036d8(*(undefined4 *)(param_1 + 0xc));
  *puVar4 = uVar2;
  iVar3 = FUN_00603730(*(undefined4 *)(param_1 + 0xc));
  puVar4[4] = 0;
  iVar1 = *(int *)(param_1 + 0xc);
  puVar4[3] = param_1 + iVar3 + 0x10;
  if ((iVar1 == 3) || (iVar1 == 5)) {
    puVar4[5] = 0;
    puVar4[7] = param_1 + 0x10;
    puVar4[6] = 0;
  }
  else {
    puVar4[5] = 0;
    puVar4[6] = 0;
    puVar4[7] = 0;
  }
  FUN_00603260(param_2);
  return;
}



/* ============================================================
 * FUN_00603810 @ 00603810  body=172
 * ============================================================ */

void FUN_00603810(int param_1,undefined8 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)param_2;
  puVar3[1] = *(undefined4 *)(param_1 + 4);
  puVar3[2] = *(undefined4 *)(param_1 + 8);
  uVar1 = FUN_006036d8(*(undefined4 *)(param_1 + 0xc));
  *puVar3 = uVar1;
  iVar2 = FUN_00603730(*(undefined4 *)(param_1 + 0xc));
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
  FUN_00603260(param_2);
  puVar3[0x10] = 0;
  puVar3[0x11] = 0x80;
  return;
}



/* ============================================================
 * FUN_006038c0 @ 006038c0  body=204
 * ============================================================ */

void FUN_006038c0(int param_1,undefined8 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)param_2;
  puVar3[1] = *(undefined4 *)(param_1 + 4);
  puVar3[2] = *(undefined4 *)(param_1 + 8);
  uVar1 = FUN_006036d8(*(undefined4 *)(param_1 + 0xc));
  *puVar3 = uVar1;
  iVar2 = FUN_00603730(*(undefined4 *)(param_1 + 0xc));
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
  FUN_00603260(param_2);
  puVar3[0x15] = param_3;
  puVar3[0x12] = 0x10;
  puVar3[0x14] = 1;
  puVar3[0x10] = 0x10;
  puVar3[0x11] = 0x10;
  puVar3[0x13] = 1;
  return;
}



/* ============================================================
 * FUN_00603990 @ 00603990  body=16
 * ============================================================ */

void FUN_00603990(undefined8 *param_1)

{
  param_1[1] = 0;
  *param_1 = 0x70000000;
  return;
}



/* ============================================================
 * FUN_006039a0 @ 006039a0  body=28
 * ============================================================ */

int FUN_006039a0(int param_1)

{
  return (*(int *)(param_1 + 0xc) + (*(uint *)(param_1 + 8) >> 1)) - *(int *)(param_1 + 0x14);
}



/* ============================================================
 * FUN_006039c0 @ 006039c0  body=124
 * ============================================================ */

void FUN_006039c0(undefined4 *param_1)

{
  FUN_0060c490(0x60ea38,*param_1);
  FUN_0060c490(0x60ea50,param_1[1]);
  FUN_0060c490(0x60ea68,param_1[2]);
  FUN_0060c490(0x60ea78,param_1[3]);
  FUN_0060c490(0x60ea88,param_1[4]);
  FUN_0060c490(0x60eaa0,param_1[5]);
  return;
}



/* ============================================================
 * FUN_00603a40 @ 00603a40  body=112
 * ============================================================ */

void FUN_00603a40(int *param_1)

{
  int iVar1;
  
  FUN_00602b28();
  FlushCache(0);
  FUN_00602b00(param_1[3]);
  if (param_1[3] == *param_1) {
    FUN_00603990(param_1[1]);
    iVar1 = param_1[1];
  }
  else {
    FUN_00603990();
    iVar1 = *param_1;
  }
  param_1[4] = iVar1;
  param_1[5] = iVar1 + 0x10;
  param_1[3] = iVar1;
  return;
}



/* ============================================================
 * FUN_00603ab0 @ 00603ab0  body=112
 * ============================================================ */

void FUN_00603ab0(int *param_1)

{
  int iVar1;
  
  FUN_00602b28();
  iFlushCache(0);
  FUN_00602b00(param_1[3]);
  if (param_1[3] == *param_1) {
    FUN_00603990(param_1[1]);
    iVar1 = param_1[1];
  }
  else {
    FUN_00603990();
    iVar1 = *param_1;
  }
  param_1[4] = iVar1;
  param_1[5] = iVar1 + 0x10;
  param_1[3] = iVar1;
  return;
}



/* ============================================================
 * FUN_00603b20 @ 00603b20  body=60
 * ============================================================ */

void FUN_00603b20(undefined8 param_1)

{
  ulong uVar1;
  
  uVar1 = FUN_006039a0();
  if (uVar1 < 0x90) {
    FUN_00603a40(param_1);
    return;
  }
  return;
}



/* ============================================================
 * FUN_00603b60 @ 00603b60  body=112
 * ============================================================ */

undefined4 FUN_00603b60(int *param_1,ulong param_2,long param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (((param_2 & 0xf) == 0) && (0xfff < param_3)) {
    param_1[2] = (int)param_3;
    *param_1 = (int)param_2;
    param_1[1] = (int)param_2 + ((int)param_3 >> 4) * 8;
    FUN_00603990(param_2);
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



/* ============================================================
 * FUN_00603ee8 @ 00603ee8  body=240
 * ============================================================ */

void FUN_00603ee8(undefined8 param_1,int param_2,int param_3,long param_4,int param_5,int param_6,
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
  FUN_00603b20(param_1);
  return;
}



/* ============================================================
 * FUN_00603fd8 @ 00603fd8  body=184
 * ============================================================ */

void FUN_00603fd8(undefined8 param_1,int param_2,int param_3,int param_4,int param_5,long param_6,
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
  FUN_00603b20(param_1);
  return;
}



/* ============================================================
 * FUN_006041c8 @ 006041c8  body=680
 * ============================================================ */

void FUN_006041c8(undefined8 param_1,int param_2,int param_3,ulong param_4,int param_5,uint param_6,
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
  FUN_00603b20(param_1);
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
    FUN_00603b20(param_1);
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
  FUN_00603b20(param_1);
  return;
}



/* ============================================================
 * FUN_00604470 @ 00604470  body=420
 * ============================================================ */

void FUN_00604470(undefined8 param_1,int param_2,int param_3,long param_4,int param_5,int param_6,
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
  FUN_00603b20(param_1);
  return;
}



/* ============================================================
 * FUN_006047f0 @ 006047f0  body=556
 * ============================================================ */

void FUN_006047f0(undefined8 param_1,uint param_2,uint param_3,ulong param_4,ulong param_5,
                 long param_6,uint param_7,long param_8,undefined8 param_9,int param_10,
                 uint param_11)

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
  FUN_00603b20(param_1);
  return;
}



/* ============================================================
 * FUN_00604a20 @ 00604a20  body=276
 * ============================================================ */

void FUN_00604a20(undefined8 param_1,int param_2,int param_3,ulong param_4,long param_5,int param_6,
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
  FUN_00603b20(param_1);
  return;
}



/* ============================================================
 * FUN_00604b38 @ 00604b38  body=52
 * ============================================================ */

void FUN_00604b38(undefined8 param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8)

{
  FUN_00604a20(param_1,param_2 << 4,param_3 << 4,param_4 << 4,param_5 << 4,param_6 << 4,param_7 << 4
               ,param_8 << 4);
  return;
}



/* ============================================================
 * FUN_00604df0 @ 00604df0  body=380
 * ============================================================ */

void FUN_00604df0(undefined8 param_1,int param_2,int param_3,ulong param_4,int param_5,int param_6,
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
  FUN_00603b20(param_1);
  return;
}



/* ============================================================
 * FUN_00605238 @ 00605238  body=28
 * ============================================================ */

undefined8 FUN_00605238(long param_1)

{
  if (param_1 == 0) {
    return DAT_006c2e60;
  }
  return DAT_006c2d40;
}



/* ============================================================
 * FUN_00605258 @ 00605258  body=152
 * ============================================================ */

void FUN_00605258(int param_1,int param_2,long param_3,int param_4)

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



/* ============================================================
 * FUN_00605318 @ 00605318  body=72
 * ============================================================ */

void FUN_00605318(long param_1)

{
  FUN_00602b28();
  if (param_1 == 0) {
    FUN_00602b00(0x6c2dd0);
    return;
  }
  FUN_00602b00(0x6c2cb0);
  return;
}



/* ============================================================
 * FUN_00605360 @ 00605360  body=704
 * ============================================================ */

/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_00605360(long param_1,long param_2,ulong param_3,ulong param_4,long param_5,ulong param_6,
                 long param_7)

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
  
  FUN_0060a37c(0x6c2dd0,0,0x110);
  FUN_0060a37c(0x6c2cb0,0,0x110);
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



/* ============================================================
 * FUN_00605658 @ 00605658  body=52
 * ============================================================ */

void FUN_00605658(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  FUN_00603fd8(0x6c2c90,param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}



/* ============================================================
 * FUN_006057a8 @ 006057a8  body=92
 * ============================================================ */

void FUN_006057a8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  FUN_00603ee8(0x6c2c90,param_1,param_2,param_8,param_3,param_4,param_8,param_5);
  return;
}



/* ============================================================
 * FUN_00605808 @ 00605808  body=100
 * ============================================================ */

uint * FUN_00605808(int param_1,int param_2)

{
  uint *puVar1;
  uint *puVar2;
  
  puVar1 = *(uint **)(&DAT_006bffdc + param_2 * 0x14 + param_1 * 0x28);
  FUN_0060c940(puVar1,puVar1 + 0x40);
  puVar2 = puVar1 + 0x10;
  if (puVar1[0x10] <= *puVar1) {
    puVar2 = puVar1;
  }
  return puVar2;
}



/* ============================================================
 * FUN_00605870 @ 00605870  body=384
 * ============================================================ */

undefined4 FUN_00605870(void)

{
  int iVar1;
  long lVar2;
  undefined4 *puVar3;
  
  if (DAT_0063c684 == 0) {
    DAT_006bff24 = 0;
    DAT_006bff4c = 0;
    do {
      lVar2 = FUN_0060a908(0x6bff00,0xffffffff8000010f,0);
      if (lVar2 < 0) {
        return 0xffffffff;
      }
      iVar1 = 0xfffff;
      do {
        iVar1 = iVar1 + -1;
      } while (iVar1 != -2);
    } while (DAT_006bff24 == 0);
    do {
      lVar2 = FUN_0060a908(0x6bff28,0xffffffff8000011f,0);
      if (lVar2 < 0) {
        return 0xfffffffd;
      }
      iVar1 = 0xfffff;
      do {
        iVar1 = iVar1 + -1;
      } while (iVar1 != -2);
    } while (DAT_006bff4c == 0);
    FUN_00605ea0();
    puVar3 = &DAT_006bffd0;
    DAT_006bffd0 = 0;
    while( true ) {
      puVar3[1] = 0;
      puVar3[2] = 0;
      puVar3[5] = 0;
      puVar3[6] = 0;
      puVar3[7] = 0;
      puVar3 = puVar3 + 10;
      if (0x6c010f < (int)puVar3) break;
      *puVar3 = 0;
    }
    DAT_0063c684 = 1;
  }
  return 0;
}



/* ============================================================
 * FUN_006059f0 @ 006059f0  body=132
 * ============================================================ */

int FUN_006059f0(void)

{
  int iVar1;
  long lVar2;
  
  DAT_006bff50 = 0x8000010e;
  lVar2 = FUN_0060aa40(0x6bff00,1,0,0x6bff50,0x80,0x6bff50,0x80,0);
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



/* ============================================================
 * FUN_00605a78 @ 00605a78  body=320
 * ============================================================ */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00605a78(int param_1,int param_2,uint param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  
  if ((param_3 & 0x3f) == 0) {
    iVar4 = param_3 + 8;
    iVar5 = 1;
    do {
      iVar5 = iVar5 + -1;
      FUN_0060a37c(iVar4,0xff,0x20);
      *(undefined4 *)(iVar4 + -8) = 0;
      *(undefined *)(iVar4 + -4) = 5;
      *(undefined *)(iVar4 + -3) = 2;
      *(undefined *)(iVar4 + -2) = 0;
      *(undefined4 *)(iVar4 + 0x20) = 0;
      iVar4 = iVar4 + 0x40;
    } while (-1 < iVar5);
    DAT_006bff50 = 0x80000100;
    DAT_006bff54 = param_1;
    DAT_006bff58 = param_2;
    DAT_006bff60 = param_3;
    lVar3 = FUN_0060aa40(0x6bff00,1,0,0x6bff50,0x80,0x6bff50,0x80,0);
    uVar2 = _DAT_006bff64;
    uVar1 = DAT_006bff5c;
    if (-1 < lVar3) {
      iVar4 = param_2 * 0x14 + param_1 * 0x28;
      (&DAT_006bffd0)[param_1 * 10 + param_2 * 5] = 1;
      *(uint *)(&DAT_006bffdc + iVar4) = param_3;
      *(undefined4 *)(&DAT_006bffe0 + iVar4) = uVar2;
      return uVar1;
    }
  }
  return 0;
}



/* ============================================================
 * FUN_00605bb8 @ 00605bb8  body=176
 * ============================================================ */

int FUN_00605bb8(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  DAT_006bff50 = 0x8000010d;
  DAT_006bff60 = 1;
  DAT_006bff54 = param_1;
  DAT_006bff58 = param_2;
  iVar2 = FUN_0060aa40(0x6bff00,1,0,0x6bff50,0x80,0x6bff50,0x80,0);
  iVar1 = DAT_006bff5c;
  if (-1 < iVar2) {
    (&DAT_006bffd0)[param_1 * 10 + param_2 * 5] = 0;
    iVar2 = iVar1;
  }
  return iVar2;
}



/* ============================================================
 * FUN_00605c68 @ 00605c68  body=68
 * ============================================================ */

undefined FUN_00605c68(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  
  iVar1 = FUN_00605808();
  FUN_0060a2d0(param_3,iVar1 + 8,*(undefined4 *)(iVar1 + 0x28));
  return *(undefined *)(iVar1 + 0x28);
}



/* ============================================================
 * FUN_00605cb0 @ 00605cb0  body=104
 * ============================================================ */

char FUN_00605cb0(undefined8 param_1,undefined8 param_2)

{
  char cVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  
  iVar3 = FUN_00605808();
  cVar1 = *(char *)(iVar3 + 4);
  cVar2 = cVar1;
  if (cVar1 == '\x06') {
    lVar4 = FUN_00605d18(param_1,param_2);
    cVar2 = '\x05';
    if (lVar4 != 2) {
      cVar2 = cVar1;
    }
  }
  return cVar2;
}



/* ============================================================
 * FUN_00605d18 @ 00605d18  body=32
 * ============================================================ */

undefined FUN_00605d18(void)

{
  int iVar1;
  
  iVar1 = FUN_00605808();
  return *(undefined *)(iVar1 + 5);
}



/* ============================================================
 * FUN_00605d38 @ 00605d38  body=44
 * ============================================================ */

undefined4 FUN_00605d38(undefined8 param_1,undefined8 param_2,undefined param_3)

{
  int iVar1;
  
  iVar1 = FUN_00605808();
  *(undefined *)(iVar1 + 5) = param_3;
  return 1;
}



/* ============================================================
 * FUN_00605dc8 @ 00605dc8  body=104
 * ============================================================ */

undefined4 FUN_00605dc8(void)

{
  undefined4 uVar1;
  long lVar2;
  
  DAT_006bff50 = 0x8000010b;
  lVar2 = FUN_0060aa40(0x6bff00,1,0,0x6bff50,0x80,0x6bff50,0x80,0);
  uVar1 = DAT_006bff5c;
  if (lVar2 < 0) {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}



/* ============================================================
 * FUN_00605e30 @ 00605e30  body=108
 * ============================================================ */

undefined4 FUN_00605e30(undefined4 param_1)

{
  undefined4 uVar1;
  long lVar2;
  
  DAT_006bff50 = 0x8000010c;
  DAT_006bff54 = param_1;
  lVar2 = FUN_0060aa40(0x6bff00,1,0,0x6bff50,0x80,0x6bff50,0x80,0);
  uVar1 = DAT_006bff5c;
  if (lVar2 < 0) {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}



/* ============================================================
 * FUN_00605ea0 @ 00605ea0  body=8
 * ============================================================ */

undefined4 FUN_00605ea0(void)

{
  return 1;
}



/* ============================================================
 * FUN_00605ea8 @ 00605ea8  body=184
 * ============================================================ */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00605ea8(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  long lVar2;
  
  DAT_006bff50 = 0x80000104;
  DAT_006bff54 = (undefined4)param_1;
  DAT_006bff58 = (undefined4)param_2;
  DAT_006bff5c = param_3;
  DAT_006bff60 = param_4;
  lVar2 = FUN_0060aa40(0x6bff00,1,0,0x6bff50,0x80,0x6bff50,0x80,0);
  if (lVar2 < 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = _DAT_006bff64;
    if (_DAT_006bff64 == 1) {
      FUN_00605d38(param_1,param_2,2);
      iVar1 = _DAT_006bff64;
    }
  }
  return iVar1;
}



/* ============================================================
 * FUN_00605f60 @ 00605f60  body=184
 * ============================================================ */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00605f60(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  long lVar2;
  
  DAT_006bff50 = 0x80000105;
  DAT_006bff54 = (undefined4)param_1;
  DAT_006bff58 = (undefined4)param_2;
  DAT_006bff5c = param_3;
  DAT_006bff60 = param_4;
  lVar2 = FUN_0060aa40(0x6bff00,1,0,0x6bff50,0x80,0x6bff50,0x80,0);
  if (lVar2 < 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = _DAT_006bff64;
    if (_DAT_006bff64 == 1) {
      FUN_00605d38(param_1,param_2,2);
      iVar1 = _DAT_006bff64;
    }
  }
  return iVar1;
}



/* ============================================================
 * FUN_00606018 @ 00606018  body=44
 * ============================================================ */

bool FUN_00606018(void)

{
  long lVar1;
  
  lVar1 = FUN_00606088();
  return lVar1 == 0x3ffff;
}



/* ============================================================
 * FUN_00606048 @ 00606048  body=28
 * ============================================================ */

void FUN_00606048(undefined8 param_1,undefined8 param_2)

{
  FUN_006060f8(param_1,param_2,0xfff);
  return;
}



/* ============================================================
 * FUN_00606068 @ 00606068  body=28
 * ============================================================ */

void FUN_00606068(undefined8 param_1,undefined8 param_2)

{
  FUN_006060f8(param_1,param_2,0);
  return;
}



/* ============================================================
 * FUN_00606088 @ 00606088  body=112
 * ============================================================ */

undefined4 FUN_00606088(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  long lVar2;
  
  DAT_006bff50 = 0x80000108;
  DAT_006bff54 = param_1;
  DAT_006bff58 = param_2;
  lVar2 = FUN_0060aa40(0x6bff00,1,0,0x6bff50,0x80,0x6bff50,0x80,0);
  uVar1 = DAT_006bff5c;
  if (lVar2 < 0) {
    uVar1 = 0;
  }
  return uVar1;
}



/* ============================================================
 * FUN_006060f8 @ 006060f8  body=180
 * ============================================================ */

int FUN_006060f8(undefined8 param_1,undefined8 param_2,undefined4 param_3)

{
  int iVar1;
  long lVar2;
  
  DAT_006bff50 = 0x80000109;
  DAT_006bff54 = (undefined4)param_1;
  DAT_006bff58 = (undefined4)param_2;
  DAT_006bff5c = param_3;
  lVar2 = FUN_0060aa40(0x6bff00,1,0,0x6bff50,0x80,0x6bff50,0x80,0);
  if (lVar2 < 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = DAT_006bff60;
    if (DAT_006bff60 == 1) {
      FUN_00605d38(param_1,param_2,2);
      iVar1 = DAT_006bff60;
    }
  }
  return iVar1;
}



/* ============================================================
 * FUN_006061b0 @ 006061b0  body=180
 * ============================================================ */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined FUN_006061b0(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined uVar1;
  long lVar2;
  
  DAT_006bff50 = 0x80000102;
  DAT_006bff54 = (undefined4)param_1;
  DAT_006bff58 = (undefined4)param_2;
  DAT_006bff5c = param_3;
  DAT_006bff60 = param_4;
  lVar2 = FUN_0060aa40(0x6bff00,1,0,0x6bff50,0x80,0x6bff50,0x80,0);
  if (lVar2 < 0) {
    uVar1 = 0;
  }
  else if (_DAT_006bff64 == 1) {
    FUN_00605d38(param_1,param_2,2);
    uVar1 = DAT_006bff64;
  }
  else {
    uVar1 = DAT_006bff64;
  }
  return uVar1;
}



/* ============================================================
 * FUN_00606268 @ 00606268  body=220
 * ============================================================ */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00606268(undefined8 param_1,undefined8 param_2,int param_3)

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
  lVar2 = FUN_0060aa40(0x6bff00,1,0,0x6bff50,0x80,0x6bff50,0x80,0);
  if (lVar2 < 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = _DAT_006bff64;
    if (_DAT_006bff64 == 1) {
      FUN_00605d38(param_1,param_2,2);
      iVar4 = _DAT_006bff64;
    }
  }
  return iVar4;
}



/* ============================================================
 * FUN_00606348 @ 00606348  body=156
 * ============================================================ */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00606348(undefined4 param_1,undefined4 param_2,int param_3)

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
  lVar3 = FUN_0060aa40(0x6bff00,1,0,0x6bff50,0x80,0x6bff50,0x80,0);
  uVar2 = _DAT_006bff64;
  if (lVar3 < 0) {
    uVar2 = 0;
  }
  return uVar2;
}



/* ============================================================
 * FUN_006063f0 @ 006063f0  body=84
 * ============================================================ */

void FUN_006063f0(void)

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



/* ============================================================
 * FUN_00606448 @ 00606448  body=176
 * ============================================================ */

void FUN_00606448(void)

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



/* ============================================================
 * FUN_006064f8 @ 006064f8  body=32
 * ============================================================ */

void FUN_006064f8(void)

{
  if (DAT_006c0110 == 0) {
    DAT_006c0110 = 1;
    FUN_00606448();
    return;
  }
  return;
}



/* ============================================================
 * FUN_00606518 @ 00606518  body=16
 * ============================================================ */

void FUN_00606518(void)

{
  FUN_0060a668();
  (*(code *)PTR_FUN_0063c68c)();
  return;
}



/* ============================================================
 * FUN_00606528 @ 00606528  body=36
 * ============================================================ */

void FUN_00606528(void)

{
  (*(code *)PTR_FUN_0063c68c)();
  return;
}



/* ============================================================
 * FUN_00606550 @ 00606550  body=44
 * ============================================================ */

undefined8 FUN_00606550(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  long lVar1;
  
  lVar1 = FUN_0060a7c0();
  if (lVar1 != 0) {
    param_3 = 0;
  }
  return param_3;
}



/* ============================================================
 * FUN_00606588 @ 00606588  body=84
 * ============================================================ */

long FUN_00606588(void)

{
  long lVar1;
  
  lVar1 = FUN_0060c570(0x18);
  if (lVar1 == 0) {
    FUN_00606528(0);
  }
  FUN_0060a37c(lVar1,0,0x18);
  *(int *)((int)lVar1 + 4) = (int)lVar1 + 0x10;
  return lVar1;
}



/* ============================================================
 * FUN_006065e0 @ 006065e0  body=36
 * ============================================================ */

void FUN_006065e0(void)

{
  (*(code *)PTR_FUN_0063c690)();
  return;
}



/* ============================================================
 * FUN_00606608 @ 00606608  body=40
 * ============================================================ */

int FUN_00606608(void)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_FUN_0063c690)();
  return iVar1 + 8;
}



/* ============================================================
 * FUN_00606630 @ 00606630  body=40
 * ============================================================ */

void FUN_00606630(void)

{
  PTR_FUN_0063c690 = FUN_00606658;
  FUN_00606658();
  return;
}



/* ============================================================
 * FUN_00606658 @ 00606658  body=104
 * ============================================================ */

undefined * FUN_00606658(void)

{
  if (DAT_006c0128 == 0) {
    DAT_006c0128 = 1;
    FUN_0060a37c(0x6c0118,0,0x10);
    DAT_006c011c = &DAT_006c0130;
  }
  return &DAT_006c0118;
}



/* ============================================================
 * FUN_006066c0 @ 006066c0  body=40
 * ============================================================ */

int FUN_006066c0(void)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_FUN_0063c690)();
  return iVar1 + 4;
}



/* ============================================================
 * FUN_006066e8 @ 006066e8  body=372
 * ============================================================ */

/* WARNING: Removing unreachable block (ram,0x00606808) */

void FUN_006066e8(void)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  int **ppiVar4;
  int *piVar5;
  int *local_750;
  undefined4 local_74c;
  int **local_748;
  undefined *local_744;
  int **local_740;
  int local_110;
  int **local_10c;
  int **local_108;
  int **local_104;
  
  local_110 = (*(code *)PTR_FUN_0063c690)();
  piVar5 = *(int **)(local_110 + 4);
  local_10c = (int **)(local_110 + 4);
  local_108 = (int **)(piVar5 + 1);
  if (piVar5[1] != 0) {
    local_74c = 0;
    local_744 = &DAT_006067a0;
    *local_10c = (int *)&local_750;
    piVar1 = *local_108;
    local_750 = piVar5;
    local_748 = &local_750;
    local_104 = &local_750;
    local_740 = &local_750;
    while (piVar1 != (int *)0x0) {
      iVar2 = piVar1[2];
      pcVar3 = (code *)piVar1[1];
      *local_108 = (int *)*piVar1;
      (*pcVar3)(iVar2,2);
      piVar1 = *local_108;
    }
    *local_10c = *local_104;
  }
  if (*(int *)(local_110 + 8) != 0) {
    ppiVar4 = (int **)*local_10c;
    piVar5 = *ppiVar4;
    if (piVar5 != (int *)0x0) goto LAB_0060684c;
  }
  FUN_00606528();
  ppiVar4 = (int **)*local_10c;
  piVar5 = *ppiVar4;
LAB_0060684c:
  *local_10c = piVar5;
                    /* WARNING: Could not recover jumptable at 0x00606858. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)ppiVar4[3])();
  return;
}



/* ============================================================
 * FUN_006069d0 @ 006069d0  body=216
 * ============================================================ */

uint FUN_006069d0(uint param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  
  if (param_2 != (uint *)0x0) {
    iVar5 = 0;
    uVar1 = *param_2;
    iVar2 = -1;
    puVar3 = param_2;
    while (uVar1 != 0xffffffff) {
      iVar4 = iVar2;
      if ((param_1 < *puVar3) || (puVar3[1] <= param_1)) {
        if ((-1 < iVar2) && (param_1 < *puVar3)) break;
      }
      else {
        iVar4 = iVar5;
        if (((iVar2 != -1) && (iVar4 = iVar2, puVar3[1] <= (param_2 + iVar2 * 3)[1])) &&
           (iVar4 = iVar5, *puVar3 < param_2[iVar2 * 3])) {
          iVar4 = iVar2;
        }
      }
      puVar3 = puVar3 + 3;
      iVar5 = iVar5 + 1;
      iVar2 = iVar4;
      uVar1 = *puVar3;
    }
    if (iVar2 != -1) {
      return param_2[iVar2 * 3 + 2];
    }
  }
  return 0;
}



/* ============================================================
 * FUN_00606aa8 @ 00606aa8  body=324
 * ============================================================ */

uint FUN_00606aa8(int param_1,long param_2,undefined8 param_3,long param_4,undefined4 *param_5)

{
  uint uVar1;
  long lVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  
  uVar7 = 0;
  *param_5 = 1;
  if (param_2 != 0) {
    iVar5 = (int)param_2 + 8;
    if (param_4 == 0) {
      uVar6 = param_1 - 1;
      iVar4 = 0;
    }
    else {
      iVar4 = param_1 - iVar5 >> 4;
      uVar6 = *(int *)(param_1 + 4) - 1;
      if (*(int *)(iVar4 * 0x10 + iVar5) != -1) {
        iVar4 = iVar4 + 1;
      }
    }
    puVar3 = (uint *)(iVar4 * 0x10 + iVar5);
    if (*puVar3 != 0xffffffff) {
      uVar1 = *puVar3;
      do {
        if ((uVar1 <= uVar6) && (uVar6 < puVar3[1])) {
          if (puVar3[3] == 0) {
            if (uVar7 == 0) {
              uVar7 = puVar3[2];
            }
          }
          else if ((*(code **)param_3 != (code *)0x0) &&
                  (lVar2 = (**(code **)param_3)(param_3,puVar3[3],param_2), lVar2 != 0)) {
            if (uVar7 == 0) {
              uVar7 = puVar3[2];
            }
            *param_5 = 0;
            return uVar7;
          }
        }
        puVar3 = puVar3 + 4;
        uVar1 = *puVar3;
      } while (uVar1 != 0xffffffff);
    }
  }
  return uVar7;
}



/* ============================================================
 * FUN_00606bf0 @ 00606bf0  body=136
 * ============================================================ */

int FUN_00606bf0(int param_1,int *param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  
  pcVar2 = (char *)((int)param_2 + param_1 + 0x29c);
  cVar1 = *(char *)((int)param_2 + param_1 + 0x29c);
  while (cVar1 == '\x02') {
    param_1 = (int)*(undefined8 *)(param_2 + param_1 * 2 + 6);
    pcVar2 = (char *)((int)param_2 + param_1 + 0x29c);
    cVar1 = *pcVar2;
  }
  if (*pcVar2 == '\x01') {
    iVar3 = *param_2 + param_2[param_1 * 2 + 6];
  }
  else {
    iVar3 = FUN_0060a668();
  }
  return iVar3;
}



/* ============================================================
 * FUN_00606c78 @ 00606c78  body=124
 * ============================================================ */

void FUN_00606c78(long param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  uVar1 = FUN_00606bf0(param_1,param_2,0);
  uVar2 = FUN_00606bf0(param_1,param_3,0);
  if (param_1 < 0x1f) {
    uVar3 = 0x10;
  }
  else {
    uVar3 = 8;
    if (param_1 < 0x40) {
      uVar3 = 4;
    }
  }
  FUN_0060a2d0(uVar2,uVar1,uVar3);
  return;
}



/* ============================================================
 * FUN_00606cf8 @ 00606cf8  body=140
 * ============================================================ */

long FUN_00606cf8(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  long lVar2;
  int *piVar3;
  
  lVar2 = FUN_006088e0(param_1,param_3);
  if (lVar2 == 0) {
    lVar2 = 0;
  }
  else {
    piVar3 = (int *)lVar2;
    if (*(char *)((int)(int *)param_2 + *(ushort *)(piVar3 + 0xa6) + 0x29c) == '\0') {
      *piVar3 = *(int *)param_2;
    }
    else {
      puVar1 = (undefined8 *)FUN_00606bf0(*(ushort *)(piVar3 + 0xa6),param_2,0);
      *piVar3 = (int)*puVar1;
    }
    *piVar3 = *piVar3 + piVar3[2];
  }
  return lVar2;
}



/* ============================================================
 * FUN_00606d88 @ 00606d88  body=8
 * ============================================================ */

void FUN_00606d88(void)

{
  return;
}



/* ============================================================
 * FUN_00606d90 @ 00606d90  body=816
 * ============================================================ */

int FUN_00606d90(int *param_1,int param_2,undefined8 *param_3,int *param_4)

{
  undefined2 uVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  uint uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  uint uVar15;
  int iVar16;
  undefined8 auStack_6a0 [94];
  undefined8 local_3b0 [94];
  int local_c0;
  int *local_bc;
  int local_b8;
  int local_b4;
  int local_b0;
  int local_ac;
  int local_a8;
  
  iVar4 = 0;
  iVar16 = param_1[2];
  bVar3 = param_1[3] != 0;
  local_ac = 0;
  local_a8 = 0;
  local_c0 = 0;
  local_bc = param_4;
  local_b8 = param_2;
  puVar8 = auStack_6a0;
  puVar9 = (undefined8 *)*param_4;
  do {
    puVar6 = (undefined8 *)FUN_00606cf8(param_2,puVar9,puVar8);
    if (puVar6 == (undefined8 *)0x0) {
LAB_00606f48:
      if ((local_a8 != 0) &&
         (puVar6 = local_3b0, param_2 = local_b0, iVar4 = local_b4, local_ac != 0)) {
        FUN_00606d88();
      }
      if (iVar4 == 0) {
        FUN_00606528();
        *param_1 = 0;
      }
      else {
        *param_1 = iVar4;
      }
      puVar8 = param_3;
      if (param_2 != local_b8) {
        puVar8 = puVar6;
        puVar5 = param_3;
        do {
          puVar7 = puVar5;
          puVar10 = puVar8;
          uVar12 = puVar7[1];
          uVar13 = puVar7[2];
          uVar14 = puVar7[3];
          *puVar10 = *puVar7;
          puVar10[1] = uVar12;
          puVar10[2] = uVar13;
          puVar10[3] = uVar14;
          puVar5 = puVar7 + 4;
          puVar8 = puVar10 + 4;
        } while (puVar5 != param_3 + 0x5c);
        uVar12 = puVar7[5];
        puVar10[4] = *puVar5;
        puVar10[5] = uVar12;
        iVar16 = local_b8;
        while (puVar8 = puVar6, iVar16 != param_2) {
          puVar8 = (undefined8 *)FUN_00606cf8(iVar16,puVar6,puVar9);
          uVar15 = 0;
          uVar11 = (uint)*(ushort *)((int)puVar8 + 0x29a);
          do {
            if ((uVar15 != uVar11) && (*(char *)((int)puVar8 + uVar15 + 0x29c) != '\0')) {
              FUN_00606c78(uVar15,puVar8,param_3);
              uVar11 = (uint)*(ushort *)((int)puVar8 + 0x29a);
            }
            uVar15 = uVar15 + 1;
          } while ((int)uVar15 < 0x4f);
          puVar9 = (undefined8 *)FUN_00606bf0(uVar11,puVar8,puVar6);
          iVar16 = (int)*puVar9 + -1;
          puVar9 = puVar6;
          puVar6 = puVar8;
        }
      }
      *local_bc = (int)puVar8;
      return iVar4;
    }
    if (*(int **)((int)puVar6 + 4) == (int *)0x0) {
      bVar2 = false;
    }
    else {
      bVar2 = **(int **)((int)puVar6 + 4) == -2;
    }
    if (bVar3) {
      bVar3 = false;
      iVar4 = FUN_00606aa8(param_1[3],*(undefined4 *)((int)puVar6 + 4),iVar16,1,&local_c0);
      param_1[3] = 0;
    }
    else if (bVar2) {
      iVar4 = FUN_00606aa8(param_2,*(undefined4 *)((int)puVar6 + 4),iVar16,0,&local_c0);
    }
    else {
      iVar4 = FUN_006069d0(param_2,*(undefined4 *)((int)puVar6 + 4),iVar16);
    }
    if (iVar4 == 0) {
LAB_00606f08:
      uVar1 = *(undefined2 *)((int)puVar6 + 0x29a);
    }
    else {
      if (local_c0 == 0) {
        local_ac = 0;
        goto LAB_00606f48;
      }
      if (local_a8 == 0) {
        puVar8 = local_3b0;
        puVar5 = puVar6;
        do {
          puVar7 = puVar5;
          puVar10 = puVar8;
          uVar12 = puVar7[1];
          uVar13 = puVar7[2];
          uVar14 = puVar7[3];
          *puVar10 = *puVar7;
          puVar10[1] = uVar12;
          puVar10[2] = uVar13;
          puVar10[3] = uVar14;
          puVar5 = puVar7 + 4;
          puVar8 = puVar10 + 4;
        } while (puVar5 != puVar6 + 0x5c);
        local_a8 = 1;
        local_ac = 1;
        uVar12 = puVar7[5];
        local_b4 = iVar4;
        local_b0 = param_2;
        puVar10[4] = *puVar5;
        puVar10[5] = uVar12;
        goto LAB_00606f08;
      }
      uVar1 = *(undefined2 *)((int)puVar6 + 0x29a);
    }
    puVar8 = (undefined8 *)FUN_00606bf0(uVar1,puVar6,puVar9);
    param_2 = (int)*puVar8 + -1;
    puVar8 = puVar9;
    puVar9 = puVar6;
  } while( true );
}



/* ============================================================
 * FUN_006070c0 @ 006070c0  body=468
 * ============================================================ */

int FUN_006070c0(void)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  int unaff_retaddr;
  undefined8 auStack_6f0 [94];
  undefined8 local_400 [94];
  undefined8 *local_110;
  int local_10c;
  undefined8 *local_108;
  undefined8 **local_104;
  
  local_10c = (*(code *)PTR_FUN_0063c690)();
  local_108 = local_400;
  local_110 = auStack_6f0;
  if (*(int *)(local_10c + 8) == 0) {
    local_110 = auStack_6f0;
    FUN_00606528();
  }
  local_104 = &local_110;
  local_110 = (undefined8 *)FUN_006088e0(0x607164,local_110);
  if (local_110 == (undefined8 *)0x0) {
    FUN_00606528();
  }
  *(BADSPACEBASE **)local_110 = register0x000001d0;
  puVar1 = local_108;
  puVar4 = local_110;
  do {
    puVar3 = puVar4;
    puVar2 = puVar1;
    uVar5 = puVar3[1];
    uVar6 = puVar3[2];
    uVar7 = puVar3[3];
    *puVar2 = *puVar3;
    puVar2[1] = uVar5;
    puVar2[2] = uVar6;
    puVar2[3] = uVar7;
    puVar4 = puVar3 + 4;
    puVar1 = puVar2 + 4;
  } while (puVar4 != local_110 + 0x5c);
  uVar5 = puVar3[5];
  puVar2[4] = *puVar4;
  puVar2[5] = uVar5;
  FUN_00606d90(local_10c,unaff_retaddr + -1,local_108,local_104);
  return local_10c;
}



/* ============================================================
 * FUN_006072a0 @ 006072a0  body=476
 * ============================================================ */

int FUN_006072a0(undefined4 param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  int unaff_retaddr;
  undefined8 auStack_700 [94];
  undefined8 local_410 [94];
  undefined8 *local_120;
  undefined4 local_11c;
  int local_118;
  undefined8 *local_114;
  undefined8 **local_110;
  
  local_11c = param_1;
  local_118 = (*(code *)PTR_FUN_0063c690)();
  local_114 = local_410;
  local_120 = auStack_700;
  if (*(int *)(local_118 + 8) == 0) {
    local_120 = auStack_700;
    FUN_00606528();
  }
  local_110 = &local_120;
  *(undefined4 *)(local_118 + 0xc) = local_11c;
  local_120 = (undefined8 *)FUN_006088e0(0x60734c,local_120);
  if (local_120 == (undefined8 *)0x0) {
    FUN_00606528();
  }
  *(BADSPACEBASE **)local_120 = register0x000001d0;
  puVar1 = local_114;
  puVar4 = local_120;
  do {
    puVar3 = puVar4;
    puVar2 = puVar1;
    uVar5 = puVar3[1];
    uVar6 = puVar3[2];
    uVar7 = puVar3[3];
    *puVar2 = *puVar3;
    puVar2[1] = uVar5;
    puVar2[2] = uVar6;
    puVar2[3] = uVar7;
    puVar4 = puVar3 + 4;
    puVar1 = puVar2 + 4;
  } while (puVar4 != local_120 + 0x5c);
  uVar5 = puVar3[5];
  puVar2[4] = *puVar4;
  puVar2[5] = uVar5;
  FUN_00606d90(local_118,unaff_retaddr + -1,local_114,local_110);
  return local_118;
}



/* ============================================================
 * FUN_00607490 @ 00607490  body=24
 * ============================================================ */

undefined * FUN_00607490(undefined *param_1)

{
  undefined *puVar1;
  
  (*(code *)PTR_FUN_0063c68c)();
  FUN_00607490();
  puVar1 = PTR_FUN_0063c68c;
  PTR_FUN_0063c68c = param_1;
  return puVar1;
}



/* ============================================================
 * FUN_006074a8 @ 006074a8  body=32
 * ============================================================ */

undefined * FUN_006074a8(undefined *param_1)

{
  undefined *puVar1;
  
  FUN_00607490();
  puVar1 = PTR_FUN_0063c68c;
  PTR_FUN_0063c68c = param_1;
  return puVar1;
}



/* ============================================================
 * FUN_006074d8 @ 006074d8  body=60
 * ============================================================ */

int FUN_006074d8(void)

{
  int *piVar1;
  
  (*(code *)PTR_FUN_0063cc84)();
  piVar1 = (int *)FUN_00606608();
  return *piVar1 + 8;
}



/* ============================================================
 * FUN_00607518 @ 00607518  body=32
 * ============================================================ */

undefined4 FUN_00607518(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00606608();
  return *puVar1;
}



/* ============================================================
 * FUN_00607538 @ 00607538  body=56
 * ============================================================ */

int FUN_00607538(void)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)FUN_00606608();
  iVar1 = *piVar2;
  *(undefined4 *)(iVar1 + 0x14) = 1;
  *(long *)(iVar1 + 0x20) = *(long *)(iVar1 + 0x20) + 1;
  return iVar1;
}



/* ============================================================
 * FUN_00607570 @ 00607570  body=40
 * ============================================================ */

void FUN_00607570(void)

{
  long lVar1;
  
  lVar1 = FUN_0060c570();
  if (lVar1 == 0) {
    FUN_00607490();
  }
  return;
}



/* ============================================================
 * FUN_00607598 @ 00607598  body=28
 * ============================================================ */

void FUN_00607598(void)

{
  FUN_0060c7f8();
  return;
}



/* ============================================================
 * FUN_006075b8 @ 006075b8  body=108
 * ============================================================ */

int FUN_006075b8(int param_1,long param_2,long param_3)

{
  int iVar1;
  undefined8 uVar2;
  
  if ((param_3 == 0) || (iVar1 = 0, *(short *)((int)param_3 + 4) == 4)) {
    if (param_2 == -1) {
      iVar1 = *(int *)(param_1 + 8);
    }
    else {
      uVar2 = (*(code *)param_2)();
      iVar1 = FUN_006094c8(uVar2,*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x28));
      if (iVar1 != 0) {
        *(int *)(param_1 + 8) = iVar1;
      }
    }
  }
  return iVar1;
}



/* ============================================================
 * FUN_00607628 @ 00607628  body=144
 * ============================================================ */

void FUN_00607628(code *param_1,code *param_2,code *param_3)

{
  code **ppcVar1;
  code **ppcVar2;
  
  ppcVar1 = (code **)FUN_00607570(0x30);
  ppcVar1[3] = param_2;
  ppcVar1[4] = param_3;
  ppcVar1[10] = param_1;
  ppcVar1[2] = param_1;
  *(undefined8 *)(ppcVar1 + 8) = 0;
  ppcVar1[5] = (code *)0x0;
  *ppcVar1 = FUN_006075b8;
  *(undefined2 *)(ppcVar1 + 1) = 4;
  *(undefined2 *)((int)ppcVar1 + 6) = 1;
  ppcVar2 = (code **)FUN_00606608();
  ppcVar1[6] = *ppcVar2;
  *ppcVar2 = (code *)ppcVar1;
  return;
}



/* ============================================================
 * FUN_006076b8 @ 006076b8  body=196
 * ============================================================ */

void FUN_006076b8(int param_1)

{
  int iVar1;
  code *pcVar2;
  int *piVar3;
  int iVar4;
  long lVar5;
  
  piVar3 = (int *)FUN_00606608();
  lVar5 = *(long *)(param_1 + 0x20) + -1;
  *(long *)(param_1 + 0x20) = lVar5;
  if (lVar5 != 0) {
    return;
  }
  iVar4 = *piVar3;
  if ((param_1 == iVar4) && (*(int *)(param_1 + 0x14) == 0)) {
    return;
  }
  if (iVar4 != 0) {
    if (iVar4 == param_1) {
LAB_00607724:
      if (iVar4 != 0) {
        iVar4 = *(int *)(param_1 + 0x18);
        goto LAB_00607734;
      }
    }
    else {
      iVar1 = *(int *)(iVar4 + 0x18);
      while (piVar3 = (int *)(iVar4 + 0x18), iVar1 != 0) {
        iVar4 = *piVar3;
        if (iVar1 == param_1) goto LAB_00607724;
        iVar1 = *(int *)(iVar4 + 0x18);
      }
    }
  }
  iVar4 = FUN_00607490();
LAB_00607734:
  pcVar2 = *(code **)(param_1 + 0x10);
  *piVar3 = iVar4;
  if (pcVar2 != (code *)0x0) {
    (*pcVar2)(*(undefined4 *)(param_1 + 8),2);
  }
  lVar5 = FUN_00609990(*(undefined4 *)(param_1 + 0xc));
  if (lVar5 == 0) {
    FUN_00607598(*(undefined4 *)(param_1 + 0x28));
  }
  FUN_00607598(param_1);
  return;
}



/* ============================================================
 * FUN_00607780 @ 00607780  body=48
 * ============================================================ */

void FUN_00607780(void)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_00606608();
  iVar2 = *piVar1;
  if (iVar2 == 0) {
    iVar2 = FUN_00607490();
  }
  *(undefined4 *)(iVar2 + 0x14) = 0;
  return;
}



/* ============================================================
 * FUN_006077b0 @ 006077b0  body=404
 * ============================================================ */

void FUN_006077b0(int param_1,undefined4 *param_2)

{
  int *piVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  
  piVar1 = (int *)FUN_00606608();
  iVar8 = *piVar1;
  puVar7 = param_2;
  iVar5 = param_1;
  if (0 < param_1) {
    do {
      lVar2 = FUN_006094c8(*puVar7,*(undefined4 *)(iVar8 + 0xc),*(undefined4 *)(iVar8 + 8));
      if (lVar2 == 0) {
        iVar5 = iVar5 + -1;
      }
      else {
        FUN_00607780();
        FUN_006070c0();
      }
      puVar7 = puVar7 + 1;
    } while (iVar5 != 0);
  }
  FUN_006074d8();
  FUN_006070c0();
  iVar5 = FUN_00607538();
  if ((iVar8 != iVar5) && (puVar7 = param_2, iVar8 = iVar5, iVar6 = param_1, 0 < param_1)) {
    do {
      lVar2 = FUN_006094c8(*puVar7,*(undefined4 *)(iVar5 + 0xc),*(undefined4 *)(iVar5 + 8));
      if (lVar2 == 0) {
        iVar6 = iVar6 + -1;
      }
      else {
        FUN_00607780();
        FUN_006070c0();
      }
      puVar7 = puVar7 + 1;
    } while (iVar6 != 0);
  }
  piVar1 = (int *)0x0;
  uVar3 = FUN_00607b28();
  if (param_1 < 1) goto LAB_00607928;
  iVar5 = 0;
  do {
    lVar2 = FUN_006094c8(*(undefined4 *)(iVar5 + (int)param_2),uVar3,*(undefined4 *)(iVar8 + 8));
    if (lVar2 == 0) goto LAB_00607918;
    iVar8 = 0x610000;
    uVar3 = 0x60eb68;
    piVar1 = (int *)FUN_00607570(4);
    *piVar1 = (int)&DAT_0060eb68;
    while( true ) {
      uVar4 = (**(code **)(*piVar1 + 4))();
      FUN_00607628(piVar1,uVar4,0x607ae0);
      FUN_006070c0();
LAB_00607918:
      piVar1 = (int *)((int)piVar1 + 1);
      iVar5 = (int)piVar1 * 4;
      if ((int)piVar1 < param_1) break;
LAB_00607928:
      FUN_00607490();
      FUN_006070c0();
      FUN_006070c0();
    }
  } while( true );
}



/* ============================================================
 * FUN_006079e8 @ 006079e8  body=128
 * ============================================================ */

void FUN_006079e8(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar1 = FUN_00607570(4);
  *(int *)uVar1 = (int)&DAT_0060ed08;
  do {
    uVar2 = (**(code **)(*(int *)uVar1 + 4))();
    FUN_00607628(uVar1,uVar2,0x6092f0);
    FUN_006070c0();
    FUN_006070c0();
  } while( true );
}



/* ============================================================
 * FUN_00607aa0 @ 00607aa0  body=64
 * ============================================================ */

undefined4 FUN_00607aa0(long param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    FUN_006079e8();
    uVar2 = uRam00000000;
  }
  else {
    puVar1 = (undefined4 *)(**(code **)(*(int *)param_1 + 4))();
    uVar2 = *puVar1;
  }
  return uVar2;
}



/* ============================================================
 * FUN_00607ae0 @ 00607ae0  body=48
 * ============================================================ */

void FUN_00607ae0(undefined4 *param_1,ulong param_2)

{
  *param_1 = &DAT_0060eb80;
  if ((param_2 & 1) != 0) {
    FUN_00608c30();
  }
  return;
}



/* ============================================================
 * FUN_00607b28 @ 00607b28  body=80
 * ============================================================ */

undefined8 FUN_00607b28(void)

{
  if (DAT_006c2ee0 == 0) {
    FUN_00607bc0();
    FUN_00608e68(0x6c2ee0,0x60eb98,0x63dcb0);
  }
  return 0x6c2ee0;
}



/* ============================================================
 * FUN_00607b78 @ 00607b78  body=48
 * ============================================================ */

void FUN_00607b78(undefined4 *param_1,ulong param_2)

{
  *param_1 = &DAT_0060eb80;
  if ((param_2 & 1) != 0) {
    FUN_00608c30();
  }
  return;
}



/* ============================================================
 * FUN_00607bc0 @ 00607bc0  body=64
 * ============================================================ */

undefined8 FUN_00607bc0(void)

{
  if (DAT_0063dcb0 == 0) {
    FUN_00608e88(0x63dcb0,0x60eba8);
  }
  return 0x63dcb0;
}



/* ============================================================
 * FUN_00607c00 @ 00607c00  body=68
 * ============================================================ */

byte * FUN_00607c00(byte *param_1,uint *param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  
  bVar1 = *param_1;
  uVar3 = 0;
  param_1 = param_1 + 1;
  uVar2 = bVar1 & 0x7f;
  while ((bVar1 & 0x80) != 0) {
    bVar1 = *param_1;
    uVar3 = uVar3 + 7;
    param_1 = param_1 + 1;
    uVar2 = uVar2 | (bVar1 & 0x7f) << (uVar3 & 0x1f);
  }
  *param_2 = uVar2;
  return param_1;
}



/* ============================================================
 * FUN_00607c48 @ 00607c48  body=80
 * ============================================================ */

byte * FUN_00607c48(byte *param_1,uint *param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = 0;
  uVar3 = 0;
  do {
    bVar1 = *param_1;
    param_1 = param_1 + 1;
    uVar3 = uVar3 | (bVar1 & 0x7f) << (uVar2 & 0x1f);
    uVar2 = uVar2 + 7;
  } while ((bVar1 & 0x80) != 0);
  if ((uVar2 < 0x20) && ((bVar1 & 0x40) != 0)) {
    uVar3 = uVar3 | -1 << (uVar2 & 0x1f);
  }
  *param_2 = uVar3;
  return param_1;
}



/* ============================================================
 * FUN_00607c98 @ 00607c98  body=252
 * ============================================================ */

void FUN_00607c98(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  undefined4 *puVar10;
  int *piVar11;
  undefined4 *puVar12;
  int iVar13;
  int *piVar14;
  int iVar15;
  
  iVar1 = param_2[1];
  if (iVar1 != 0) {
    iVar2 = param_1[1];
    iVar3 = *param_1;
    iVar6 = iVar2 * 4 + -4;
    piVar9 = (int *)(iVar1 * 4 + *param_2);
    iVar8 = iVar1 * 4 + iVar3;
    piVar14 = (int *)(iVar6 + iVar3);
    iVar15 = iVar1;
    iVar13 = iVar2;
    do {
      piVar9 = piVar9 + -1;
      iVar8 = iVar8 + -4;
      iVar4 = *piVar9;
      iVar15 = iVar15 + -1;
      if (iVar13 != 0) {
        iVar5 = *(int *)(iVar4 + 8);
        if (0 < *(int *)(*piVar14 + 8) - iVar5) {
          puVar12 = (undefined4 *)(iVar13 * 4 + iVar8);
          piVar11 = (int *)(iVar6 + iVar3);
          puVar10 = (undefined4 *)(iVar6 + iVar3);
          uVar7 = *puVar10;
          while( true ) {
            piVar11 = piVar11 + -1;
            puVar10 = puVar10 + -1;
            piVar14 = piVar14 + -1;
            *puVar12 = uVar7;
            iVar6 = iVar6 + -4;
            iVar13 = iVar13 + -1;
            puVar12 = puVar12 + -1;
            if ((iVar13 == 0) || (*(int *)(*piVar11 + 8) - iVar5 < 1)) break;
            uVar7 = *puVar10;
          }
        }
      }
      *(int *)((iVar13 + iVar15) * 4 + iVar3) = iVar4;
    } while (iVar15 != 0);
    param_1[1] = iVar2 + iVar1;
  }
  return;
}



/* ============================================================
 * FUN_00607d98 @ 00607d98  body=604
 * ============================================================ */

undefined4 FUN_00607d98(undefined8 param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  ulong uVar8;
  int iVar9;
  ulong uVar10;
  ulong in_t5;
  undefined4 *puVar11;
  undefined4 *puVar12;
  
  puVar12 = (undefined4 *)param_1;
  iVar6 = puVar12[1];
  if (iVar6 != param_2) {
    FUN_0060a668();
  }
  FUN_00608ab8(param_1,puVar12 + 2);
  if (puVar12[1] + puVar12[3] == iVar6) {
    in_t5 = (ulong)(int)puVar12[3];
  }
  else {
    FUN_0060a668();
  }
  puVar1 = (undefined4 *)puVar12[2];
  if (in_t5 == 0) {
    bVar5 = true;
  }
  else {
    bVar5 = in_t5 < 2;
    iVar6 = (int)in_t5;
    do {
      iVar6 = iVar6 + -1;
      uVar8 = (long)iVar6;
      iVar9 = iVar6;
      while (iVar9 = iVar9 * 2, (ulong)(long)(iVar9 + 1) < in_t5) {
        uVar10 = (ulong)(iVar9 + 2);
        iVar7 = (int)uVar8;
        if (uVar10 < in_t5) {
          iVar4 = *(int *)(puVar1[iVar7 * 2 + 2] + 8);
          if (iVar4 - *(int *)(puVar1[iVar7 * 2 + 1] + 8) < 1) goto LAB_00607e70;
          iVar2 = puVar1[iVar7];
          if (iVar4 - *(int *)(iVar2 + 8) < 1) goto LAB_00607e70;
          puVar1[iVar7] = puVar1[iVar7 * 2 + 2];
          puVar1[iVar7 * 2 + 2] = iVar2;
        }
        else {
LAB_00607e70:
          iVar4 = puVar1[iVar7];
          if (*(int *)(puVar1[iVar7 * 2 + 1] + 8) - *(int *)(iVar4 + 8) < 1) break;
          puVar1[iVar7] = puVar1[iVar7 * 2 + 1];
          puVar1[iVar7 * 2 + 1] = iVar4;
          uVar10 = (ulong)(iVar9 + 1);
        }
        uVar8 = uVar10;
        iVar9 = (int)uVar10;
      }
    } while ((long)iVar6 != 0);
  }
  if (!bVar5) {
    puVar11 = puVar1 + (int)in_t5;
    do {
      puVar11 = puVar11 + -1;
      in_t5 = (ulong)((int)in_t5 + -1);
      uVar3 = *puVar1;
      *puVar1 = *puVar11;
      *puVar11 = uVar3;
      if (1 < in_t5) {
        iVar6 = 0;
        iVar9 = 2;
        uVar8 = 0;
        do {
          uVar10 = (ulong)iVar9;
          iVar9 = (int)uVar8;
          if (uVar10 < in_t5) {
            iVar7 = *(int *)(puVar1[iVar9 * 2 + 2] + 8);
            if (iVar7 - *(int *)(puVar1[iVar9 * 2 + 1] + 8) < 1) goto LAB_00607f70;
            iVar4 = puVar1[iVar9];
            if (iVar7 - *(int *)(iVar4 + 8) < 1) goto LAB_00607f70;
            puVar1[iVar9] = puVar1[iVar9 * 2 + 2];
            puVar1[iVar9 * 2 + 2] = iVar4;
          }
          else {
LAB_00607f70:
            iVar7 = puVar1[iVar9];
            if (*(int *)(puVar1[iVar9 * 2 + 1] + 8) - *(int *)(iVar7 + 8) < 1) break;
            puVar1[iVar9] = puVar1[iVar9 * 2 + 1];
            puVar1[iVar9 * 2 + 1] = iVar7;
            uVar10 = (ulong)(iVar6 + 1);
          }
          iVar6 = (int)uVar10 * 2;
          iVar9 = iVar6 + 2;
          uVar8 = uVar10;
        } while ((ulong)(long)(iVar6 + 1) < in_t5);
      }
    } while (1 < in_t5);
  }
  FUN_00607c98(param_1,puVar12 + 2);
  FUN_0060c7f8(puVar12[2]);
  return *puVar12;
}



/* ============================================================
 * FUN_00608000 @ 00608000  body=68
 * ============================================================ */

int FUN_00608000(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = 0;
  if (*param_1 != 0) {
    iVar3 = param_1[1];
    iVar4 = *param_1;
    while( true ) {
      if ((iVar3 != 0) && (param_1[2] != 0)) {
        iVar5 = iVar5 + 1;
      }
      iVar1 = *(int *)((int)param_1 + iVar4 + 4);
      iVar2 = iVar4 + 4;
      if (iVar1 == 0) break;
      iVar3 = *(int *)((int)param_1 + iVar4 + 8);
      iVar4 = iVar1;
      param_1 = (int *)((int)param_1 + iVar2);
    }
  }
  return iVar5;
}



/* ============================================================
 * FUN_00608048 @ 00608048  body=136
 * ============================================================ */

void FUN_00608048(int *param_1,int *param_2,uint *param_3,uint *param_4)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  uVar4 = *param_3;
  uVar5 = *param_4;
  iVar3 = *param_1;
  while (iVar3 != 0) {
    if (param_1[1] == 0) {
      iVar3 = *param_1;
    }
    else if (param_1[2] == 0) {
      iVar3 = *param_1;
    }
    else {
      iVar3 = param_2[1];
      *(int **)(iVar3 * 4 + *param_2) = param_1;
      param_2[1] = iVar3 + 1;
      uVar2 = param_1[2];
      if (uVar2 < uVar4) {
        uVar4 = uVar2;
      }
      if (uVar5 < uVar2 + param_1[3]) {
        uVar5 = uVar2 + param_1[3];
      }
      iVar3 = *param_1;
    }
    piVar1 = (int *)((int)param_1 + iVar3 + 4);
    param_1 = (int *)((int)param_1 + iVar3 + 4);
    iVar3 = *piVar1;
  }
  *param_3 = uVar4;
  *param_4 = uVar5;
  return;
}



/* ============================================================
 * FUN_006080d0 @ 006080d0  body=316
 * ============================================================ */

void FUN_006080d0(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c [3];
  
  piVar3 = (int *)param_1[3];
  if (piVar3 == (int *)0x0) {
    iVar4 = FUN_00608000(param_1[2]);
  }
  else {
    iVar4 = 0;
    if (*piVar3 != 0) {
      do {
        iVar1 = *piVar3;
        piVar3 = piVar3 + 1;
        iVar1 = FUN_00608000(iVar1);
        iVar4 = iVar4 + iVar1;
      } while (*piVar3 != 0);
      iVar1 = iVar4 * 4;
      goto LAB_00608138;
    }
  }
  iVar1 = iVar4 << 2;
LAB_00608138:
  param_1[4] = iVar4;
  local_80 = FUN_0060c570(iVar1);
  local_78 = FUN_0060c570(iVar1);
  piVar3 = (int *)param_1[3];
  local_70 = 0xffffffff;
  local_7c = 0;
  local_74 = 0;
  local_6c[0] = 0;
  if (piVar3 == (int *)0x0) {
    FUN_00608048(param_1[2],&local_80,&local_70,local_6c);
  }
  else if (*piVar3 != 0) {
    iVar1 = *piVar3;
    while( true ) {
      FUN_00608048(iVar1,&local_80,&local_70,local_6c);
      piVar3 = piVar3 + 1;
      if (*piVar3 == 0) break;
      iVar1 = *piVar3;
    }
  }
  uVar2 = FUN_00607d98(&local_80,iVar4);
  param_1[3] = uVar2;
  param_1[1] = local_6c[0];
  *param_1 = local_70;
  return;
}



/* ============================================================
 * FUN_00608210 @ 00608210  body=228
 * ============================================================ */

int FUN_00608210(uint param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  
  puVar5 = DAT_006c0138;
  while( true ) {
    while( true ) {
      if (puVar5 == (uint *)0x0) {
        return 0;
      }
      uVar3 = *puVar5;
      if (uVar3 == 0) {
        FUN_006080d0(puVar5);
        uVar3 = *puVar5;
      }
      if (uVar3 <= param_1) break;
      puVar5 = (uint *)puVar5[5];
    }
    if (param_1 < puVar5[1]) break;
    puVar5 = (uint *)puVar5[5];
  }
  if (puVar5 == (uint *)0x0) {
    return 0;
  }
  uVar3 = puVar5[4];
  uVar4 = 0;
  if (uVar3 != 0) {
    uVar2 = uVar3;
    do {
      uVar2 = uVar2 >> 1;
      iVar1 = *(int *)(uVar2 * 4 + puVar5[3]);
      if ((*(uint *)(iVar1 + 8) <= param_1) &&
         (uVar4 = uVar2 + 1, uVar2 = uVar3, param_1 < *(uint *)(iVar1 + 8) + *(int *)(iVar1 + 0xc)))
      {
        return iVar1;
      }
      uVar3 = uVar2;
      uVar2 = uVar4 + uVar3;
    } while (uVar4 < uVar3);
  }
  return 0;
}



/* ============================================================
 * FUN_006082f8 @ 006082f8  body=260
 * ============================================================ */

byte * FUN_006082f8(int param_1,char **param_2)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  char *pcVar4;
  int iVar5;
  byte *pbVar6;
  long lVar7;
  undefined8 uVar8;
  char *pcVar9;
  int local_50 [4];
  
  pcVar4 = (char *)((param_1 - *(int *)(param_1 + 4)) + 0xd);
  *param_2 = pcVar4;
  lVar7 = FUN_0060a7c0(pcVar4,0x60ebc0);
  if (((lVar7 == 0) || (lVar7 = FUN_0060a7c0(*param_2,0x60ebc8), lVar7 == 0)) ||
     (pbVar6 = (byte *)0x0, **param_2 == 'z')) {
    iVar5 = FUN_0060a688(*param_2);
    pcVar4 = *param_2;
    pcVar9 = pcVar4 + iVar5 + 1;
    lVar7 = FUN_0060a7c0(pcVar4,0x60ebc8);
    if (lVar7 == 0) {
      uVar1 = (uint)(pcVar4 + iVar5 + 4) & 3;
      uVar2 = (uint)pcVar9 & 3;
      puVar3 = (uint *)(pcVar9 + -uVar2);
      pcVar9 = pcVar4 + iVar5 + 5;
      param_2[1] = (char *)(*(int *)(pcVar4 + iVar5 + 4 + -uVar1) << (3 - uVar1) * 8 &
                            -1 << (4 - uVar2) * 8 | *puVar3 >> uVar2 * 8);
    }
    else {
      param_2[1] = (char *)0x0;
    }
    uVar8 = FUN_00607c00(pcVar9,param_2 + 2);
    pbVar6 = (byte *)FUN_00607c48(uVar8,param_2 + 3);
    param_2[4] = (char *)(uint)*pbVar6;
    pbVar6 = pbVar6 + 1;
    if (**param_2 == 'z') {
      iVar5 = FUN_00607c00(pbVar6,local_50);
      pbVar6 = (byte *)(iVar5 + local_50[0]);
    }
  }
  return pbVar6;
}



/* ============================================================
 * FUN_00608400 @ 00608400  body=920
 * ============================================================ */

ushort * FUN_00608400(byte *param_1,undefined8 *param_2,int param_3,uint *param_4)

{
  byte bVar1;
  int iVar2;
  uint *puVar3;
  ushort uVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  uint uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  uint uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  ushort *puVar15;
  int local_50;
  uint local_4c;
  uint local_48;
  
  bVar1 = *param_1;
  puVar15 = (ushort *)(param_1 + 1);
  if ((bVar1 & 0x40) != 0) {
    uVar7 = *param_4;
    uVar12 = (bVar1 & 0x3f) * *(int *)(param_3 + 8);
LAB_006084dc:
    *param_4 = uVar7 + uVar12;
    return puVar15;
  }
  uVar7 = bVar1 & 0x3f;
  if ((bVar1 & 0x80) != 0) {
LAB_00608514:
    local_4c = uVar7;
    puVar15 = (ushort *)FUN_00607c00(puVar15,&local_50);
    iVar2 = *(int *)(param_3 + 0xc);
    *(undefined *)((int)param_2 + local_4c + 0x29c) = 1;
    param_2[local_4c + 3] = (long)(local_50 * iVar2);
    return puVar15;
  }
  if ((bVar1 & 0xc0) != 0) {
    *(undefined *)((int)param_2 + (bVar1 & 0x3f) + 0x29c) = 0;
    return puVar15;
  }
  switch(bVar1) {
  case 0:
  case 7:
  case 8:
    break;
  case 1:
    uVar7 = (uint)(param_1 + 4) & 3;
    uVar12 = (uint)puVar15 & 3;
    puVar3 = (uint *)((int)puVar15 - uVar12);
    puVar15 = (ushort *)(param_1 + 5);
    *param_4 = (*(int *)(param_1 + 4 + -uVar7) << (3 - uVar7) * 8 |
               0xffffffffU >> (uVar7 + 1) * 8 & 0x60ebd0) & -1 << (4 - uVar12) * 8 |
               *puVar3 >> uVar12 * 8;
    break;
  case 2:
    uVar12 = (uint)*(byte *)puVar15;
    uVar7 = *param_4;
    puVar15 = (ushort *)(param_1 + 2);
    goto LAB_006084f8;
  case 3:
    uVar4 = *puVar15;
    uVar7 = *param_4;
    puVar15 = (ushort *)(param_1 + 3);
    uVar12 = (uint)uVar4;
    goto LAB_006084dc;
  case 4:
    uVar7 = (uint)(param_1 + 4) & 3;
    uVar12 = (uint)puVar15 & 3;
    uVar12 = (*(int *)(param_1 + 4 + -uVar7) << (3 - uVar7) * 8 |
             (uint)(&switchD_00608494::switchdataD_0060ebd0 + bVar1) &
             0xffffffffU >> (uVar7 + 1) * 8) & -1 << (4 - uVar12) * 8 |
             *(uint *)((int)puVar15 - uVar12) >> uVar12 * 8;
    uVar7 = *param_4;
    puVar15 = (ushort *)(param_1 + 5);
LAB_006084f8:
    *param_4 = uVar7 + uVar12;
    break;
  case 5:
    puVar15 = (ushort *)FUN_00607c00(puVar15,(uint)&local_50 | 4);
    uVar7 = local_4c;
    goto LAB_00608514;
  case 6:
    puVar15 = (ushort *)FUN_00607c00(puVar15,(uint)&local_50 | 4);
    *(undefined *)((int)param_2 + local_4c + 0x29c) = 0;
    break;
  case 9:
    uVar6 = FUN_00607c00(puVar15,(uint)&local_50 | 4);
    puVar15 = (ushort *)FUN_00607c00(uVar6,(uint)&local_50 | 8);
    *(undefined *)((int)param_2 + local_4c + 0x29c) = 2;
    param_2[local_4c + 3] = (ulong)local_48;
    break;
  case 10:
    puVar5 = (undefined8 *)FUN_0060c570(0x2f8);
    puVar9 = param_2;
    puVar11 = puVar5;
    do {
      puVar10 = puVar11;
      puVar8 = puVar9;
      uVar6 = puVar8[1];
      uVar13 = puVar8[2];
      uVar14 = puVar8[3];
      *puVar10 = *puVar8;
      puVar10[1] = uVar6;
      puVar10[2] = uVar13;
      puVar10[3] = uVar14;
      puVar9 = puVar8 + 4;
      puVar11 = puVar10 + 4;
    } while (puVar9 != param_2 + 0x5c);
    uVar6 = puVar8[5];
    uVar13 = puVar8[6];
    puVar10[4] = *puVar9;
    puVar10[5] = uVar6;
    puVar10[6] = uVar13;
    *(undefined8 **)(param_2 + 0x5e) = puVar5;
    break;
  case 0xb:
    puVar9 = *(undefined8 **)(param_2 + 0x5e);
    puVar11 = puVar9;
    do {
      puVar8 = puVar11;
      puVar5 = param_2;
      uVar6 = puVar8[1];
      uVar13 = puVar8[2];
      uVar14 = puVar8[3];
      *puVar5 = *puVar8;
      puVar5[1] = uVar6;
      puVar5[2] = uVar13;
      puVar5[3] = uVar14;
      puVar11 = puVar8 + 4;
      param_2 = puVar5 + 4;
    } while (puVar11 != puVar9 + 0x5c);
    uVar6 = puVar8[5];
    uVar13 = puVar8[6];
    puVar5[4] = *puVar11;
    puVar5[5] = uVar6;
    puVar5[6] = uVar13;
    FUN_0060c7f8();
    break;
  case 0xc:
    uVar6 = FUN_00607c00(puVar15,(uint)&local_50 | 4);
    puVar15 = (ushort *)FUN_00607c00(uVar6,&local_50);
    *(undefined2 *)(param_2 + 0x53) = (undefined2)local_4c;
    param_2[1] = (long)local_50;
    break;
  case 0xd:
    puVar15 = (ushort *)FUN_00607c00(puVar15,(uint)&local_50 | 4);
    *(undefined2 *)(param_2 + 0x53) = (undefined2)local_4c;
    break;
  case 0xe:
    puVar15 = (ushort *)FUN_00607c00(puVar15,&local_50);
    param_2[1] = (long)local_50;
    break;
  default:
    FUN_0060a668();
    break;
  case 0x2d:
    uVar7 = 0x10;
    do {
      uVar12 = uVar7 + 1;
      *(undefined *)((int)param_2 + uVar7 + 0x29c) = 1;
      param_2[uVar7 + 3] = (ulong)((uVar7 - 0x10) * 4);
      uVar7 = uVar12;
    } while (uVar12 < 0x20);
    break;
  case 0x2e:
    puVar15 = (ushort *)FUN_00607c00(puVar15,&local_50);
    param_2[2] = (long)local_50;
  }
  return puVar15;
}



/* ============================================================
 * FUN_00608798 @ 00608798  body=40
 * ============================================================ */

void FUN_00608798(undefined4 param_1,undefined4 *param_2)

{
  param_2[2] = param_1;
  param_2[5] = DAT_006c0138;
  DAT_006c0138 = param_2;
  param_2[1] = 0;
  *param_2 = 0;
  param_2[3] = 0;
  param_2[4] = 0;
  return;
}



/* ============================================================
 * FUN_006087c0 @ 006087c0  body=48
 * ============================================================ */

void FUN_006087c0(undefined8 param_1)

{
  undefined8 uVar1;
  
  uVar1 = FUN_0060c570(0x18);
  FUN_00608798(param_1,uVar1);
  return;
}



/* ============================================================
 * FUN_00608818 @ 00608818  body=88
 * ============================================================ */

void FUN_00608818(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0060c570(0x18);
  puVar1[3] = param_1;
  puVar1[5] = DAT_006c0138;
  DAT_006c0138 = puVar1;
  puVar1[2] = param_1;
  puVar1[1] = 0;
  *puVar1 = 0;
  puVar1[4] = 0;
  return;
}



/* ============================================================
 * FUN_00608848 @ 00608848  body=120
 * ============================================================ */

int * FUN_00608848(int param_1)

{
  int iVar1;
  int *piVar2;
  int **ppiVar3;
  
  ppiVar3 = (int **)&DAT_006c0138;
  if (DAT_006c0138 != 0) {
    do {
      piVar2 = *ppiVar3;
      if (piVar2[2] == param_1) {
        iVar1 = *piVar2;
        *ppiVar3 = (int *)piVar2[5];
        if (iVar1 != 0) {
          FUN_0060c7f8(piVar2[3]);
        }
        return piVar2;
      }
      ppiVar3 = (int **)(piVar2 + 5);
    } while ((int *)piVar2[5] != (int *)0x0);
  }
  piVar2 = (int *)FUN_0060a668();
  return piVar2;
}



/* ============================================================
 * FUN_006088c0 @ 006088c0  body=32
 * ============================================================ */

void FUN_006088c0(void)

{
  undefined8 uVar1;
  
  uVar1 = FUN_00608848();
  FUN_0060c7f8(uVar1);
  return;
}



/* ============================================================
 * FUN_006088e0 @ 006088e0  body=472
 * ============================================================ */

undefined8 * FUN_006088e0(uint param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  int iVar3;
  undefined8 *puVar4;
  long lVar5;
  int *piVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  int *piVar12;
  char *local_3c0 [8];
  undefined8 local_3a0 [92];
  undefined8 auStack_c0 [4];
  int local_a0;
  uint local_9c [3];
  
  lVar5 = FUN_00608210();
  if (lVar5 != 0) {
    uVar2 = FUN_006082f8(lVar5,local_3c0);
    if (uVar2 != 0) {
      FUN_0060a37c(local_3a0,0,0x2f8);
      piVar12 = (int *)lVar5;
      piVar6 = (int *)((int)piVar12 - (piVar12[1] + -4));
      iVar3 = *piVar6;
      for (; uVar2 < (uint)((int)piVar6 + iVar3 + 4);
          uVar2 = FUN_00608400(uVar2,local_3a0,local_3c0,0)) {
      }
      piVar6 = piVar12 + 4;
      if (*local_3c0[0] == 'z') {
        iVar3 = FUN_00607c00(piVar6,&local_a0);
        piVar6 = (int *)(iVar3 + local_a0);
      }
      local_9c[0] = piVar12[2];
      piVar12 = (int *)((int)piVar12 + *piVar12 + 4);
      puVar8 = local_3a0;
      puVar1 = param_2;
      if ((piVar6 < piVar12) && (local_9c[0] <= param_1)) {
        do {
          piVar6 = (int *)FUN_00608400(piVar6,local_3a0,local_3c0,local_9c);
          if (piVar12 <= piVar6) break;
        } while (local_9c[0] <= param_1);
      }
      do {
        puVar4 = puVar1;
        puVar7 = puVar8;
        uVar9 = puVar7[1];
        uVar10 = puVar7[2];
        uVar11 = puVar7[3];
        *puVar4 = *puVar7;
        puVar4[1] = uVar9;
        puVar4[2] = uVar10;
        puVar4[3] = uVar11;
        puVar8 = puVar7 + 4;
        puVar1 = puVar4 + 4;
      } while (puVar8 != auStack_c0);
      uVar9 = puVar7[5];
      puVar4[4] = *puVar8;
      puVar4[5] = uVar9;
      return param_2;
    }
  }
  return (undefined8 *)0x0;
}



/* ============================================================
 * FUN_00608ab8 @ 00608ab8  body=372
 * ============================================================ */

void FUN_00608ab8(int *param_1,int *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint auStack_40 [8];
  
  uVar8 = 0xffffffff;
  uVar1 = param_1[1];
  uVar7 = 0;
  uVar2 = ((uVar1 << 5) >> 3) + 0xf >> 4;
  if (uVar1 != 0) {
    do {
      if (uVar8 != 0xffffffff) {
        iVar6 = *param_1;
        iVar5 = uVar8 * 4;
        if (*(int *)(*(int *)(uVar7 * 4 + iVar6) + 8) - *(int *)(*(int *)(iVar5 + iVar6) + 8) < 0) {
          iVar3 = *param_2;
          do {
            iVar4 = param_2[1];
            uVar8 = *(uint *)((int)auStack_40 + iVar5 + uVar2 * -0x10);
            *(undefined4 *)(iVar4 * 4 + iVar3) = *(undefined4 *)(iVar5 + iVar6);
            param_2[1] = iVar4 + 1;
            iVar6 = *param_1;
            *(undefined4 *)(iVar5 + iVar6) = 0;
            if (uVar8 == 0xffffffff) break;
            iVar5 = uVar8 * 4;
          } while (*(int *)(*(int *)(uVar7 * 4 + iVar6) + 8) - *(int *)(*(int *)(iVar5 + iVar6) + 8)
                   < 0);
        }
      }
      uVar9 = uVar7 + 1;
      auStack_40[uVar2 * -4 + uVar7] = uVar8;
      uVar8 = uVar7;
      uVar7 = uVar9;
    } while (uVar9 < uVar1);
  }
  uVar8 = 0;
  iVar6 = 0;
  if (uVar1 != 0) {
    iVar5 = *param_1;
    iVar3 = 0;
    do {
      iVar3 = *(int *)(iVar3 + iVar5);
      iVar4 = iVar6 * 4;
      if (iVar3 != 0) {
        iVar6 = iVar6 + 1;
        *(int *)(iVar4 + iVar5) = iVar3;
      }
      uVar8 = uVar8 + 1;
      iVar3 = uVar8 * 4;
    } while (uVar8 < uVar1);
  }
  param_1[1] = iVar6;
  return;
}



/* ============================================================
 * FUN_00608c30 @ 00608c30  body=48
 * ============================================================ */

void FUN_00608c30(long param_1)

{
  if (param_1 != 0) {
    FUN_0060c7f8();
  }
  return;
}



/* ============================================================
 * FUN_00608ca8 @ 00608ca8  body=196
 * ============================================================ */

void FUN_00608ca8(long param_1)

{
  code *pcVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  
  lVar5 = 1;
  if (param_1 != 0) {
    lVar5 = param_1;
  }
  lVar2 = FUN_0060c570(lVar5);
  if (lVar2 == 0) {
    uVar4 = 0x640000;
    do {
      pcVar1 = *(code **)((int)uVar4 + -0x26c0);
      if (pcVar1 == (code *)0x0) {
        lVar5 = 0x60ef88;
        uVar4 = FUN_00607570(4);
        *(int *)uVar4 = (int)&DAT_0060ef88;
        uVar3 = (**(code **)(*(int *)uVar4 + 4))();
        FUN_00607628(uVar4,uVar3,0x60a2a0);
        pcVar1 = (code *)FUN_006070c0();
      }
      (*pcVar1)();
      lVar2 = FUN_0060c570(lVar5);
    } while (lVar2 == 0);
  }
  return;
}



/* ============================================================
 * FUN_00608dd0 @ 00608dd0  body=48
 * ============================================================ */

void FUN_00608dd0(int param_1,ulong param_2)

{
  *(undefined **)(param_1 + 4) = &DAT_0060ed38;
  if ((param_2 & 1) != 0) {
    FUN_00608c30();
  }
  return;
}



/* ============================================================
 * FUN_00608e00 @ 00608e00  body=64
 * ============================================================ */

undefined4 FUN_00608e00(long param_1,long param_2)

{
  long lVar1;
  
  if ((param_2 != param_1) &&
     (lVar1 = FUN_0060a7c0(*(undefined4 *)param_1,*(undefined4 *)param_2), lVar1 != 0)) {
    return 0;
  }
  return 1;
}



/* ============================================================
 * FUN_00608e68 @ 00608e68  body=32
 * ============================================================ */

void FUN_00608e68(long param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)param_1;
  if (param_1 != 0) {
    puVar1[2] = param_3;
    *puVar1 = param_2;
    puVar1[1] = &DAT_0060ecd8;
  }
  return;
}



/* ============================================================
 * FUN_00608e88 @ 00608e88  body=28
 * ============================================================ */

void FUN_00608e88(long param_1,undefined4 param_2)

{
  if (param_1 != 0) {
    *(undefined4 *)param_1 = param_2;
    ((undefined4 *)param_1)[1] = &DAT_0060ecf0;
  }
  return;
}



/* ============================================================
 * FUN_00608ea8 @ 00608ea8  body=44
 * ============================================================ */

undefined8 FUN_00608ea8(void)

{
  long lVar1;
  undefined8 in_a3;
  
  lVar1 = FUN_00608e00();
  if (lVar1 == 0) {
    in_a3 = 0;
  }
  return in_a3;
}



/* ============================================================
 * FUN_00608ed8 @ 00608ed8  body=148
 * ============================================================ */

undefined8
FUN_00608ed8(int param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5
            ,undefined8 param_6)

{
  int iVar1;
  long lVar2;
  
  lVar2 = FUN_00608e00();
  if (lVar2 == 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 8) + 4);
    param_4 = (**(code **)(iVar1 + 0x14))
                        (*(int *)(param_1 + 8) + (int)*(short *)(iVar1 + 0x10),param_2,param_3,
                         param_4,param_5,param_6);
  }
  return param_4;
}



/* ============================================================
 * FUN_00608f70 @ 00608f70  body=472
 * ============================================================ */

int FUN_00608f70(int param_1,undefined8 param_2,long param_3,int param_4,long param_5,long param_6)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  uint local_ac;
  
  lVar3 = FUN_00608e00();
  iVar2 = param_4;
  if (lVar3 == 0) {
    uVar5 = *(uint *)(param_1 + 0xc);
    iVar2 = 0;
    local_ac = 0;
    if (uVar5 != 0) {
      iVar8 = 0;
      do {
        if (param_3 == 0) {
          iVar1 = *(int *)(param_1 + 8);
LAB_00609008:
          uVar5 = ((int *)(iVar8 + iVar1))[1];
          puVar6 = (undefined4 *)(param_4 + (uVar5 & 0x1fffffff));
          if ((uVar5 >> 0x1d & 1) != 0) {
            puVar6 = (undefined4 *)*puVar6;
          }
          iVar1 = *(int *)(iVar8 + iVar1);
          iVar7 = *(int *)(iVar1 + 4);
          iVar1 = (**(code **)(iVar7 + 0x14))
                            (iVar1 + *(short *)(iVar7 + 0x10),param_2,param_3,puVar6,param_5,param_6
                            );
          if (iVar1 == 0) {
            uVar5 = *(uint *)(param_1 + 0xc);
          }
          else if (iVar2 == 0) {
LAB_006090f8:
            uVar5 = *(uint *)(param_1 + 0xc);
            iVar2 = iVar1;
          }
          else if (iVar2 == iVar1) {
            uVar5 = *(uint *)(param_1 + 0xc);
          }
          else {
            if (param_5 == 0) {
              return 0;
            }
            iVar7 = (int)param_2;
            lVar3 = (**(code **)(*(int *)(iVar7 + 4) + 0x14))
                              (iVar7 + *(short *)(*(int *)(iVar7 + 4) + 0x10),param_5,1,iVar2,0,0);
            lVar4 = (**(code **)(*(int *)(iVar7 + 4) + 0x14))
                              (iVar7 + *(short *)(*(int *)(iVar7 + 4) + 0x10),param_5,1,iVar1,0,0);
            if (lVar3 == lVar4) {
              return 0;
            }
            if (lVar3 != param_6) {
              if (lVar4 != param_6) {
                return 0;
              }
              goto LAB_006090f8;
            }
            uVar5 = *(uint *)(param_1 + 0xc);
          }
        }
        else {
          iVar1 = *(int *)(param_1 + 8);
          if (*(uint *)(iVar8 + iVar1 + 4) >> 0x1e == 1) goto LAB_00609008;
        }
        local_ac = local_ac + 1;
        iVar8 = iVar8 + 8;
      } while (local_ac < uVar5);
    }
  }
  return iVar2;
}



/* ============================================================
 * FUN_00609168 @ 00609168  body=80
 * ============================================================ */

undefined8 FUN_00609168(void)

{
  if (DAT_006c2f30 == 0) {
    FUN_00609280();
    FUN_00608e68(0x6c2f30,0x60ed48,0x6c2f10);
  }
  return 0x6c2f30;
}



/* ============================================================
 * FUN_006091b8 @ 006091b8  body=28
 * ============================================================ */

void FUN_006091b8(void)

{
  FUN_00608dd0();
  return;
}



/* ============================================================
 * FUN_006091f8 @ 006091f8  body=80
 * ============================================================ */

undefined8 FUN_006091f8(void)

{
  if (DAT_006c2f20 == 0) {
    FUN_00609280();
    FUN_00608e68(0x6c2f20,0x60ed60,0x6c2f10);
  }
  return 0x6c2f20;
}



/* ============================================================
 * FUN_00609248 @ 00609248  body=28
 * ============================================================ */

void FUN_00609248(void)

{
  FUN_00608dd0();
  return;
}



/* ============================================================
 * FUN_00609280 @ 00609280  body=80
 * ============================================================ */

undefined8 FUN_00609280(void)

{
  if (DAT_006c2f10 == 0) {
    FUN_00609460();
    FUN_00608e68(0x6c2f10,0x60ed78,0x63dcb8);
  }
  return 0x6c2f10;
}



/* ============================================================
 * FUN_006092d0 @ 006092d0  body=28
 * ============================================================ */

void FUN_006092d0(void)

{
  FUN_00608dd0();
  return;
}



/* ============================================================
 * FUN_006092f0 @ 006092f0  body=48
 * ============================================================ */

void FUN_006092f0(undefined4 *param_1,ulong param_2)

{
  *param_1 = &DAT_0060eb80;
  if ((param_2 & 1) != 0) {
    FUN_00608c30();
  }
  return;
}



/* ============================================================
 * FUN_00609338 @ 00609338  body=80
 * ============================================================ */

undefined8 FUN_00609338(void)

{
  if (DAT_006c2ef0 == 0) {
    FUN_00607bc0();
    FUN_00608e68(0x6c2ef0,0x60ed90,0x63dcb0);
  }
  return 0x6c2ef0;
}



/* ============================================================
 * FUN_00609388 @ 00609388  body=48
 * ============================================================ */

void FUN_00609388(undefined4 *param_1,ulong param_2)

{
  *param_1 = &DAT_0060eb80;
  if ((param_2 & 1) != 0) {
    FUN_00608c30();
  }
  return;
}



/* ============================================================
 * FUN_006093d0 @ 006093d0  body=80
 * ============================================================ */

undefined8 FUN_006093d0(void)

{
  if (DAT_006c2f00 == 0) {
    FUN_00607bc0();
    FUN_00608e68(0x6c2f00,0x60eda0,0x63dcb0);
  }
  return 0x6c2f00;
}



/* ============================================================
 * FUN_00609420 @ 00609420  body=32
 * ============================================================ */

ulong FUN_00609420(void)

{
  ulong uVar1;
  
  uVar1 = FUN_00608e00();
  return uVar1 ^ 1;
}



/* ============================================================
 * FUN_00609460 @ 00609460  body=64
 * ============================================================ */

undefined8 FUN_00609460(void)

{
  if (DAT_0063dcb8 == 0) {
    FUN_00608e88(0x63dcb8,0x60edb0);
  }
  return 0x63dcb8;
}



/* ============================================================
 * FUN_006094a0 @ 006094a0  body=36
 * ============================================================ */

uint FUN_006094a0(undefined4 *param_1,undefined4 *param_2)

{
  uint uVar1;
  
  uVar1 = FUN_0060a7c0(*param_1,*param_2);
  return uVar1 >> 0x1f;
}



/* ============================================================
 * FUN_006094c8 @ 006094c8  body=1220
 * ============================================================ */

undefined4 FUN_006094c8(int param_1,long param_2,undefined4 param_3)

{
  undefined4 uVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  lVar2 = FUN_00608e00();
  if (lVar2 != 0) {
    return param_3;
  }
  iVar5 = (int)param_2;
  if (param_2 == 0) {
    lVar2 = 0;
  }
  else {
    lVar2 = FUN_00609aa8(*(undefined4 *)(*(short **)(iVar5 + 4) + 2),0x609280,1,
                         iVar5 + **(short **)(iVar5 + 4),0x609460,param_2);
  }
  if (lVar2 == 0) {
    if (param_2 == 0) {
      lVar2 = 0;
    }
    else {
      lVar2 = FUN_00609aa8(*(undefined4 *)(*(short **)(iVar5 + 4) + 2),0x60a1b0,1,
                           iVar5 + **(short **)(iVar5 + 4),0x609460,param_2);
    }
    if (lVar2 == 0) {
      return 0;
    }
    lVar3 = 0;
    if (param_1 != 0) {
      lVar3 = FUN_00609aa8(*(undefined4 *)(*(short **)(param_1 + 4) + 2),0x60a1b0,1,
                           param_1 + **(short **)(param_1 + 4),0x609460,param_1);
    }
    if (lVar3 == 0) {
      return 0;
    }
    iVar5 = *(int *)((int)lVar2 + 8);
    param_1 = *(int *)((int)lVar3 + 8);
    lVar2 = 0;
    if (iVar5 != 0) {
      lVar2 = FUN_00609aa8(*(undefined4 *)(*(short **)(iVar5 + 4) + 2),0x60a140,1,
                           iVar5 + **(short **)(iVar5 + 4),0x609460,iVar5);
    }
    uVar8 = 0;
    if (lVar2 != 0) {
      iVar5 = *(int *)((int)lVar2 + 8);
      uVar8 = *(uint *)((int)lVar2 + 0xc);
    }
    lVar2 = 0;
    if (param_1 != 0) {
      lVar2 = FUN_00609aa8(*(undefined4 *)(*(short **)(param_1 + 4) + 2),0x60a140,1,
                           param_1 + **(short **)(param_1 + 4),0x609460,param_1);
    }
    uVar7 = 0;
    if (lVar2 != 0) {
      param_1 = *(int *)((int)lVar2 + 8);
      uVar7 = *(uint *)((int)lVar2 + 0xc);
    }
    uVar9 = uVar7 & 1;
    if (uVar9 < (uVar8 & 1)) {
      return 0;
    }
    if ((uVar7 & 2) < (uVar8 & 2)) {
      return 0;
    }
    lVar2 = FUN_00608e00(param_1,iVar5);
    if (lVar2 != 0) {
      return param_3;
    }
    uVar4 = FUN_00609b58();
    lVar2 = FUN_00608e00(param_1,uVar4);
    if (lVar2 != 0) {
      if (iVar5 == 0) {
        return param_3;
      }
      lVar2 = FUN_00609aa8(*(undefined4 *)(*(short **)(iVar5 + 4) + 2),0x60a060,1,
                           iVar5 + **(short **)(iVar5 + 4),0x609460,iVar5);
      if (lVar2 == 0) {
        return param_3;
      }
    }
    if (iVar5 == 0) {
      lVar2 = 0;
    }
    else {
      lVar2 = FUN_00609aa8(*(undefined4 *)(*(short **)(iVar5 + 4) + 2),0x609280,1,
                           iVar5 + **(short **)(iVar5 + 4),0x609460,iVar5);
    }
    if (lVar2 == 0) {
      if (iVar5 == 0) {
        lVar2 = 0;
      }
      else {
        lVar2 = FUN_00609aa8(*(undefined4 *)(*(short **)(iVar5 + 4) + 2),0x60a1b0,1,
                             iVar5 + **(short **)(iVar5 + 4),0x609460,iVar5);
      }
      if (lVar2 == 0) {
        return 0;
      }
      if (param_1 == 0) {
        lVar3 = 0;
      }
      else {
        lVar3 = FUN_00609aa8(*(undefined4 *)(*(short **)(param_1 + 4) + 2),0x60a1b0,1,
                             param_1 + **(short **)(param_1 + 4),0x609460,param_1);
      }
      if (lVar3 == 0) {
        return 0;
      }
      iVar5 = *(int *)((int)lVar3 + 8);
      iVar6 = *(int *)((int)lVar2 + 8);
      while( true ) {
        lVar2 = 0;
        if (iVar6 != 0) {
          lVar2 = FUN_00609aa8(*(undefined4 *)(*(short **)(iVar6 + 4) + 2),0x60a140,1,
                               iVar6 + **(short **)(iVar6 + 4),0x609460,iVar6);
        }
        uVar8 = 0;
        if (lVar2 != 0) {
          iVar6 = *(int *)((int)lVar2 + 8);
          uVar8 = *(uint *)((int)lVar2 + 0xc);
        }
        lVar2 = 0;
        if (iVar5 != 0) {
          lVar2 = FUN_00609aa8(*(undefined4 *)(*(short **)(iVar5 + 4) + 2),0x60a140,1,
                               iVar5 + **(short **)(iVar5 + 4),0x609460,iVar5);
        }
        uVar7 = 0;
        if (lVar2 != 0) {
          iVar5 = *(int *)((int)lVar2 + 8);
          uVar7 = *(uint *)((int)lVar2 + 0xc);
        }
        if ((uVar7 & 1) < (uVar8 & 1)) {
          return 0;
        }
        if ((uVar7 & 2) < (uVar8 & 2)) {
          return 0;
        }
        if (uVar9 == 0) {
          if ((uVar8 & 1) < (uVar7 & 1)) {
            return 0;
          }
          if ((uVar8 & 2) < (uVar7 & 2)) {
            return 0;
          }
        }
        lVar2 = FUN_00608e00(iVar5,iVar6);
        if (lVar2 != 0) {
          return param_3;
        }
        if (iVar5 == 0) {
          lVar2 = 0;
        }
        else {
          lVar2 = FUN_00609aa8(*(undefined4 *)(*(short **)(iVar5 + 4) + 2),0x60a1b0,1,
                               iVar5 + **(short **)(iVar5 + 4),0x609460,iVar5);
        }
        if (iVar6 == 0) {
          lVar3 = 0;
        }
        else {
          lVar3 = FUN_00609aa8(*(undefined4 *)(*(short **)(iVar6 + 4) + 2),0x60a1b0,1,
                               iVar6 + **(short **)(iVar6 + 4),0x609460,iVar6);
        }
        if (lVar2 == 0) break;
        if (lVar3 == 0) {
          return 0;
        }
        iVar5 = *(int *)((int)lVar2 + 8);
        iVar6 = *(int *)((int)lVar3 + 8);
        if (((uVar7 ^ 1) & 1) != 0) {
          uVar9 = 0;
        }
      }
      return 0;
    }
    iVar5 = *(int *)((int)lVar2 + 4);
  }
  else {
    iVar5 = *(int *)((int)lVar2 + 4);
  }
  uVar1 = (**(code **)(iVar5 + 0x14))
                    ((int)lVar2 + (int)*(short *)(iVar5 + 0x10),param_1,1,param_3,0,0);
  return uVar1;
}



/* ============================================================
 * FUN_00609990 @ 00609990  body=80
 * ============================================================ */

bool FUN_00609990(long param_1)

{
  short *psVar1;
  long lVar2;
  
  lVar2 = 0;
  if (param_1 != 0) {
    psVar1 = *(short **)((int)param_1 + 4);
    lVar2 = FUN_00609aa8(*(undefined4 *)(psVar1 + 2),0x60a1b0,1,(int)param_1 + (int)*psVar1,0x609460
                         ,param_1);
  }
  return lVar2 != 0;
}



/* ============================================================
 * FUN_00609aa8 @ 00609aa8  body=172
 * ============================================================ */

void FUN_00609aa8(code *param_1,code *param_2,undefined8 param_3,undefined8 param_4,code *param_5,
                 undefined8 param_6)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  iVar3 = (*param_1)();
  iVar2 = *(int *)(iVar3 + 4);
  sVar1 = *(short *)(iVar2 + 0x10);
  uVar4 = (*param_2)();
  uVar5 = (*param_5)();
  (**(code **)(iVar2 + 0x14))(iVar3 + sVar1,uVar4,param_3,param_4,uVar5,param_6);
  return;
}



/* ============================================================
 * FUN_00609b58 @ 00609b58  body=52
 * ============================================================ */

undefined4 * FUN_00609b58(void)

{
  if (DAT_0063d440 == (undefined *)0x0) {
    DAT_0063d444 = &DAT_0060ee98;
    DAT_0063d440 = &DAT_0060edd0;
  }
  return &DAT_0063d440;
}



/* ============================================================
 * FUN_00609f10 @ 00609f10  body=80
 * ============================================================ */

undefined8 FUN_00609f10(void)

{
  if (DAT_006c2f70 == 0) {
    FUN_00609460();
    FUN_00608e68(0x6c2f70,0x60eec8,0x63dcb8);
  }
  return 0x6c2f70;
}



/* ============================================================
 * FUN_00609f60 @ 00609f60  body=28
 * ============================================================ */

void FUN_00609f60(void)

{
  FUN_00608dd0();
  return;
}



/* ============================================================
 * FUN_00609f80 @ 00609f80  body=80
 * ============================================================ */

undefined8 FUN_00609f80(void)

{
  if (DAT_006c2f90 == 0) {
    FUN_00609460();
    FUN_00608e68(0x6c2f90,0x60eee0,0x63dcb8);
  }
  return 0x6c2f90;
}



/* ============================================================
 * FUN_00609fd0 @ 00609fd0  body=28
 * ============================================================ */

void FUN_00609fd0(void)

{
  FUN_00608dd0();
  return;
}



/* ============================================================
 * FUN_00609ff0 @ 00609ff0  body=80
 * ============================================================ */

undefined8 FUN_00609ff0(void)

{
  if (DAT_006c2f60 == 0) {
    FUN_00609460();
    FUN_00608e68(0x6c2f60,0x60eef8,0x63dcb8);
  }
  return 0x6c2f60;
}



/* ============================================================
 * FUN_0060a040 @ 0060a040  body=28
 * ============================================================ */

void FUN_0060a040(void)

{
  FUN_00608dd0();
  return;
}



/* ============================================================
 * FUN_0060a060 @ 0060a060  body=80
 * ============================================================ */

undefined8 FUN_0060a060(void)

{
  if (DAT_006c2f40 == 0) {
    FUN_00609460();
    FUN_00608e68(0x6c2f40,0x60ef10,0x63dcb8);
  }
  return 0x6c2f40;
}



/* ============================================================
 * FUN_0060a0b0 @ 0060a0b0  body=28
 * ============================================================ */

void FUN_0060a0b0(void)

{
  FUN_00608dd0();
  return;
}



/* ============================================================
 * FUN_0060a0d0 @ 0060a0d0  body=80
 * ============================================================ */

undefined8 FUN_0060a0d0(void)

{
  if (DAT_006c2fa0 == 0) {
    FUN_00609460();
    FUN_00608e68(0x6c2fa0,0x60ef28,0x63dcb8);
  }
  return 0x6c2fa0;
}



/* ============================================================
 * FUN_0060a120 @ 0060a120  body=28
 * ============================================================ */

void FUN_0060a120(void)

{
  FUN_00608dd0();
  return;
}



/* ============================================================
 * FUN_0060a140 @ 0060a140  body=80
 * ============================================================ */

undefined8 FUN_0060a140(void)

{
  if (DAT_006c2f50 == 0) {
    FUN_00609460();
    FUN_00608e68(0x6c2f50,0x60ef40,0x63dcb8);
  }
  return 0x6c2f50;
}



/* ============================================================
 * FUN_0060a190 @ 0060a190  body=28
 * ============================================================ */

void FUN_0060a190(void)

{
  FUN_00608dd0();
  return;
}



/* ============================================================
 * FUN_0060a1b0 @ 0060a1b0  body=80
 * ============================================================ */

undefined8 FUN_0060a1b0(void)

{
  if (DAT_006c2f80 == 0) {
    FUN_00609460();
    FUN_00608e68(0x6c2f80,0x60ef58,0x63dcb8);
  }
  return 0x6c2f80;
}



/* ============================================================
 * FUN_0060a200 @ 0060a200  body=28
 * ============================================================ */

void FUN_0060a200(void)

{
  FUN_00608dd0();
  return;
}



/* ============================================================
 * FUN_0060a250 @ 0060a250  body=80
 * ============================================================ */

undefined8 FUN_0060a250(void)

{
  if (DAT_006c2fb0 == 0) {
    FUN_00607bc0();
    FUN_00608e68(0x6c2fb0,0x60efa0,0x63dcb0);
  }
  return 0x6c2fb0;
}



/* ============================================================
 * FUN_0060a2a0 @ 0060a2a0  body=48
 * ============================================================ */

void FUN_0060a2a0(undefined4 *param_1,ulong param_2)

{
  *param_1 = &DAT_0060eb80;
  if ((param_2 & 1) != 0) {
    FUN_00608c30();
  }
  return;
}



/* ============================================================
 * FUN_0060a2d0 @ 0060a2d0  body=172
 * ============================================================ */

undefined8 * FUN_0060a2d0(undefined8 *param_1,undefined8 *param_2,uint param_3)

{
  undefined uVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 *puVar6;
  
  puVar6 = param_1;
  if (0x1f < param_3) {
    if ((((uint)param_2 | (uint)param_1) & 0xf) != 0) {
      iVar5 = param_3 - 1;
      goto joined_r0x0060a354;
    }
    do {
      uVar2 = *param_2;
      uVar3 = *(undefined4 *)(param_2 + 1);
      uVar4 = *(undefined4 *)((int)param_2 + 0xc);
      param_3 = param_3 - 0x20;
      *(int *)puVar6 = (int)uVar2;
      *(int *)((int)puVar6 + 4) = (int)((ulong)uVar2 >> 0x20);
      *(undefined4 *)(puVar6 + 1) = uVar3;
      *(undefined4 *)((int)puVar6 + 0xc) = uVar4;
      uVar2 = param_2[2];
      uVar3 = *(undefined4 *)(param_2 + 3);
      uVar4 = *(undefined4 *)((int)param_2 + 0x1c);
      param_2 = param_2 + 4;
      *(int *)(puVar6 + 2) = (int)uVar2;
      *(int *)((int)puVar6 + 0x14) = (int)((ulong)uVar2 >> 0x20);
      *(undefined4 *)(puVar6 + 3) = uVar3;
      *(undefined4 *)((int)puVar6 + 0x1c) = uVar4;
      puVar6 = puVar6 + 4;
    } while (0x1f < param_3);
    for (; 7 < param_3; param_3 = param_3 - 8) {
      uVar2 = *param_2;
      param_2 = param_2 + 1;
      *puVar6 = uVar2;
      puVar6 = puVar6 + 1;
    }
  }
  iVar5 = param_3 - 1;
joined_r0x0060a354:
  for (; iVar5 != -1; iVar5 = iVar5 + -1) {
    uVar1 = *(undefined *)param_2;
    param_2 = (undefined8 *)((int)param_2 + 1);
    *(undefined *)puVar6 = uVar1;
    puVar6 = (undefined8 *)((int)puVar6 + 1);
  }
  return param_1;
}



/* ============================================================
 * FUN_0060a37c @ 0060a37c  body=172
 * ============================================================ */

undefined8 *
FUN_0060a37c(undefined8 *param_1,undefined param_2,uint param_3,undefined8 param_4,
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



/* ============================================================
 * FUN_0060a428 @ 0060a428  body=300
 * ============================================================ */

/* WARNING: Type propagation algorithm not settling */

ulong FUN_0060a428(ulong param_1)

{
  undefined8 in_v1;
  ulong uVar1;
  undefined auVar2 [16];
  undefined auVar3 [16];
  undefined (*pauVar4) [16];
  undefined8 in_a0_udw;
  undefined in_a1_qw [16];
  undefined auVar5 [16];
  undefined auVar6 [16];
  
  pauVar4 = (undefined (*) [16])param_1;
  if ((param_1 & 7) == 0) {
    auVar2._8_8_ = in_v1;
    auVar2._0_8_ = 0x101010101010101;
    if ((param_1 & 0xf) == 0) {
      auVar5 = _pcpyld(auVar2,auVar2);
      auVar3._8_8_ = in_a0_udw;
      auVar3._0_8_ = 0x8080808080808080;
      auVar6._8_8_ = in_a0_udw;
      auVar6._0_8_ = 0x8080808080808080;
      auVar6 = _pcpyld(auVar3,auVar6);
      auVar2 = _psubb(*pauVar4,auVar5);
      auVar2 = _pand(auVar2,~*pauVar4);
      auVar3 = _pand(auVar2,auVar6);
      auVar2 = _pcpyud(auVar3,in_a1_qw);
      uVar1 = auVar2._0_8_ | auVar3._0_8_;
      while (uVar1 == 0) {
        pauVar4 = pauVar4[1];
        auVar2 = _psubb(*pauVar4,auVar5);
        auVar2 = _pand(auVar2,~*pauVar4);
        auVar2 = _pand(auVar2,auVar6);
        auVar3 = _pcpyud(auVar2,in_a1_qw);
        uVar1 = auVar2._0_8_ | auVar3._0_8_;
      }
    }
    else {
      uVar1 = *(ulong *)*pauVar4 + 0xfefefefefefefeff & ~*(ulong *)*pauVar4 & 0x8080808080808080;
      while (uVar1 == 0) {
        pauVar4 = (undefined (*) [16])(*pauVar4 + 8);
        uVar1 = *(ulong *)*pauVar4 + 0xfefefefefefefeff & ~*(ulong *)*pauVar4 & param_1;
      }
    }
  }
  for (; (*pauVar4)[0] != '\0'; pauVar4 = (undefined (*) [16])(*pauVar4 + 1)) {
  }
  FUN_0060a554();
  return param_1;
}



/* ============================================================
 * FUN_0060a554 @ 0060a554  body=272
 * ============================================================ */

void FUN_0060a554(ulong *param_1,undefined (*param_2) [16])

{
  char cVar1;
  ulong uVar2;
  undefined auVar3 [16];
  undefined8 in_a0_udw;
  undefined auVar4 [16];
  undefined (*pauVar5) [16];
  undefined auVar6 [16];
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 in_t1_udw;
  undefined4 uVar9;
  undefined4 in_register_0000009c;
  undefined4 uVar10;
  ulong uVar11;
  undefined auVar12 [16];
  
  if ((((uint)param_2 | (uint)param_1) & 7) == 0) {
    auVar3._8_8_ = in_a0_udw;
    auVar3._0_8_ = 0x8080808080808080;
    if ((((uint)param_2 | (uint)param_1) & 0xf) == 0) {
      auVar4._8_4_ = in_t1_udw;
      auVar4._0_8_ = 0x101010101010101;
      auVar4._12_4_ = in_register_0000009c;
      auVar6._8_4_ = in_t1_udw;
      auVar6._0_8_ = 0x101010101010101;
      auVar6._12_4_ = in_register_0000009c;
      auVar12 = _pcpyld(auVar4,auVar6);
      uVar7 = *(undefined4 *)*param_2;
      uVar8 = *(undefined4 *)(*param_2 + 4);
      uVar9 = *(undefined4 *)(*param_2 + 8);
      uVar10 = *(undefined4 *)(*param_2 + 0xc);
      auVar6 = _pcpyld(auVar3,auVar3);
      auVar3 = _psubb(*param_2,auVar12);
      auVar3 = _pand(auVar3,~*param_2);
      auVar3 = _pand(auVar3,auVar6);
      auVar4 = _pcpyud(auVar3,*param_2);
      uVar11 = auVar3._0_8_ | auVar4._0_8_;
      while (uVar11 == 0) {
        *(undefined4 *)param_1 = uVar7;
        *(undefined4 *)((int)param_1 + 4) = uVar8;
        *(undefined4 *)(param_1 + 1) = uVar9;
        *(undefined4 *)((int)param_1 + 0xc) = uVar10;
        pauVar5 = param_2[1];
        uVar7 = *(undefined4 *)*pauVar5;
        uVar8 = *(undefined4 *)(param_2[1] + 4);
        uVar9 = *(undefined4 *)(param_2[1] + 8);
        uVar10 = *(undefined4 *)(param_2[1] + 0xc);
        auVar3 = _psubb(*pauVar5,auVar12);
        auVar3 = _pand(auVar3,~*pauVar5);
        auVar3 = _pand(auVar3,auVar6);
        auVar4 = _pcpyud(auVar3,*pauVar5);
        param_1 = param_1 + 2;
        param_2 = pauVar5;
        uVar11 = auVar3._0_8_ | auVar4._0_8_;
      }
    }
    else {
      uVar11 = *(ulong *)*param_2;
      uVar2 = uVar11 + 0xfefefefefefefeff & ~uVar11;
      while ((uVar2 & 0x8080808080808080) == 0) {
        *param_1 = uVar11;
        param_2 = (undefined (*) [16])(*param_2 + 8);
        uVar11 = *(ulong *)*param_2;
        param_1 = param_1 + 1;
        uVar2 = uVar11 + 0xfefefefefefefeff & ~uVar11;
      }
    }
  }
  do {
    cVar1 = (*param_2)[0];
    param_2 = (undefined (*) [16])(*param_2 + 1);
    *(char *)param_1 = cVar1;
    param_1 = (ulong *)((int)param_1 + 1);
  } while (cVar1 != '\0');
  return;
}



/* ============================================================
 * FUN_0060a668 @ 0060a668  body=24
 * ============================================================ */

void FUN_0060a668(void)

{
  do {
    FUN_006000e0(1);
  } while( true );
}



/* ============================================================
 * FUN_0060a688 @ 0060a688  body=312
 * ============================================================ */

int FUN_0060a688(void)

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



/* ============================================================
 * FUN_0060a7c0 @ 0060a7c0  body=324
 * ============================================================ */

int FUN_0060a7c0(undefined8 param_1,undefined (*param_2) [16],undefined8 param_3,undefined8 param_4)

{
  byte bVar1;
  undefined auVar2 [16];
  undefined auVar3 [16];
  char cVar4;
  ulong uVar5;
  undefined (*pauVar6) [16];
  int iVar7;
  undefined8 in_a0_udw;
  undefined auVar8 [16];
  undefined auVar9 [16];
  undefined auVar10 [16];
  undefined auVar11 [16];
  undefined auVar12 [16];
  
  iVar7 = (int)((ulong)param_1 >> 0x20);
  pauVar6 = (undefined (*) [16])param_1;
  if ((((uint)pauVar6 | (uint)param_2) & 7) == 0) {
    auVar9._8_8_ = param_4;
    auVar9._0_8_ = 0x101010101010101;
    auVar8._8_8_ = param_3;
    auVar8._0_8_ = 0x8080808080808080;
    if ((((uint)pauVar6 | (uint)param_2) & 0xf) == 0) {
      auVar11 = _pcpyld(auVar9,auVar9);
      auVar12 = _pcpyld(auVar8,auVar8);
      auVar9 = _psubw(*param_2,*pauVar6);
      auVar10._8_8_ = in_a0_udw;
      auVar10._0_8_ = param_1;
      auVar8 = _pcpyud(auVar9,auVar10);
      if ((auVar8._0_8_ | auVar9._0_8_) == 0) {
        auVar8 = *pauVar6;
        do {
          auVar9 = _psubb(auVar8,auVar11);
          auVar8 = _pand(auVar9,~auVar8);
          auVar8 = _pand(auVar8,auVar12);
          auVar2._4_4_ = iVar7;
          auVar2._0_4_ = pauVar6;
          auVar2._8_8_ = in_a0_udw;
          auVar9 = _pcpyud(auVar8,auVar2);
          pauVar6 = pauVar6[1];
          iVar7 = (int)pauVar6 >> 0x1f;
          if ((auVar9._0_8_ | auVar8._0_8_) != 0) {
            return 0;
          }
          param_2 = param_2[1];
          auVar8 = *pauVar6;
          auVar10 = _psubw(auVar8,*param_2);
          auVar3._8_8_ = in_a0_udw;
          auVar3._0_8_ = (long)(int)pauVar6;
          auVar9 = _pcpyud(auVar10,auVar3);
        } while ((auVar9._0_8_ | auVar10._0_8_) == 0);
        cVar4 = (*pauVar6)[0];
      }
      else {
        cVar4 = (*pauVar6)[0];
      }
    }
    else if (*(long *)*pauVar6 == *(long *)*param_2) {
      uVar5 = *(ulong *)*pauVar6;
      do {
        pauVar6 = (undefined (*) [16])(*pauVar6 + 8);
        if ((uVar5 + 0xfefefefefefefeff & ~uVar5 & 0x8080808080808080) != 0) {
          return 0;
        }
        param_2 = (undefined (*) [16])(*param_2 + 8);
        uVar5 = *(ulong *)*pauVar6;
      } while (*(ulong *)*param_2 == uVar5);
      cVar4 = (*pauVar6)[0];
    }
    else {
      cVar4 = (*pauVar6)[0];
    }
  }
  else {
    cVar4 = (*pauVar6)[0];
  }
  do {
    bVar1 = (*pauVar6)[0];
    if (cVar4 == '\0') {
LAB_0060a8f8:
      return (uint)bVar1 - (uint)(byte)(*param_2)[0];
    }
    if ((long)(int)(char)bVar1 != (long)(char)(*param_2)[0]) {
      bVar1 = (*pauVar6)[0];
      goto LAB_0060a8f8;
    }
    pauVar6 = (undefined (*) [16])(*pauVar6 + 1);
    param_2 = (undefined (*) [16])(*param_2 + 1);
    cVar4 = (*pauVar6)[0];
  } while( true );
}



/* ============================================================
 * FUN_0060a908 @ 0060a908  body=308
 * ============================================================ */

undefined4 FUN_0060a908(int *param_1,undefined4 param_2,ulong param_3)

{
  int iVar1;
  undefined4 uVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  undefined auStack_70 [4];
  undefined4 local_6c;
  undefined4 local_68;
  
  lVar3 = FUN_0060b038(0x63d9e8);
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
        lVar3 = FUN_0060cd58(0xffffffff80000009,lVar3,0x40,0,0,0);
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
      lVar3 = FUN_0060cd58(0xffffffff80000009,lVar3,0x40,0,0,0);
      uVar2 = 0xffff29ef;
      if (lVar3 != 0) {
        uVar2 = 0;
      }
    }
  }
  return uVar2;
}



/* ============================================================
 * FUN_0060aa40 @ 0060aa40  body=448
 * ============================================================ */

undefined4
FUN_0060aa40(int *param_1,undefined4 param_2,ulong param_3,undefined8 param_4,long param_5,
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
  
  lVar3 = FUN_0060b038(0x63d9e8);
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
        FUN_0060b1d0(param_4,param_5);
      }
      if (0 < param_7) {
        FUN_0060b1d0(param_6,param_7);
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
        lVar3 = FUN_0060cd58(0xffffffff8000000a,lVar3,0x40,param_4,param_1[5],param_5);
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
      lVar3 = FUN_0060cd58(0xffffffff8000000a,lVar3,0x40,param_4,param_1[5],param_5);
      uVar2 = 0xffff29ef;
      if (lVar3 != 0) {
        uVar2 = 0;
      }
    }
  }
  return uVar2;
}



/* ============================================================
 * FUN_0060ac00 @ 0060ac00  body=24
 * ============================================================ */

void FUN_0060ac00(int param_1)

{
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) & 0xfffffffe;
  return;
}



/* ============================================================
 * FUN_0060ac18 @ 0060ac18  body=148
 * ============================================================ */

void FUN_0060ac18(int param_1)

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
  FUN_0060ac00(*puVar1);
  *puVar1 = 0;
  return;
}



/* ============================================================
 * FUN_0060acb0 @ 0060acb0  body=84
 * ============================================================ */

int * FUN_0060acb0(int param_1,int param_2)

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



/* ============================================================
 * FUN_0060ad08 @ 0060ad08  body=172
 * ============================================================ */

void FUN_0060ad08(int param_1,undefined8 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  int iVar5;
  
  uVar3 = FUN_0060b0f8(param_2);
  iVar5 = (int)uVar3;
  *(undefined4 *)(iVar5 + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(iVar5 + 0x20) = 0x80000009;
  uVar1 = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(iVar5 + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  lVar4 = FUN_0060acb0(uVar1,param_2);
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
  FUN_0060cd98(0xffffffff80000008,uVar3,0x40,0,0,0);
  return;
}



/* ============================================================
 * FUN_0060ae48 @ 0060ae48  body=96
 * ============================================================ */

void FUN_0060ae48(int param_1,undefined8 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  
  uVar5 = FUN_0060b0f8(param_2);
  iVar4 = (int)uVar5;
  *(undefined4 *)(iVar4 + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(iVar4 + 0x20) = 0x8000000c;
  uVar1 = *(undefined4 *)(param_1 + 0x28);
  uVar2 = *(undefined4 *)(param_1 + 0x20);
  uVar3 = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(iVar4 + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  FUN_0060cd98(0xffffffff80000008,uVar5,0x40,uVar2,uVar3,uVar1);
  return;
}



/* ============================================================
 * FUN_0060aea8 @ 0060aea8  body=320
 * ============================================================ */

void FUN_0060aea8(void)

{
  long lVar1;
  
  if (DAT_0063da14 == 0) {
    DAT_0063da14 = 1;
    FUN_0060ce08();
    FUN_0060c8d8();
    PTR_DAT_0063d9fc = (undefined *)((uint)PTR_DAT_0063d9fc | 0x20000000);
    PTR_DAT_0063d9ec = (undefined *)((uint)PTR_DAT_0063d9ec | 0x20000000);
    PTR_DAT_0063da04 = (undefined *)((uint)PTR_DAT_0063da04 | 0x20000000);
    FUN_0060d068(0xffffffff80000008,0x60ac18,0x63d9e8);
    FUN_0060d068(0xffffffff80000009,0x60ad08,0x63d9e8);
    FUN_0060d068(0xffffffff8000000a,0x60adb8,0x63d9e8);
    FUN_0060d068(0xffffffff8000000c,0x60ae48,0x63d9e8);
    FUN_0060c928();
    lVar1 = sceSifGetReg(0xffffffff80000002);
    if (lVar1 == 0) {
      DAT_006c018c = 1;
      FUN_0060cd58(0xffffffff80000002,0x6c0180,0x10,0,0,0);
      do {
        lVar1 = FUN_0060d0a0(0);
      } while (lVar1 == 0);
      sceSifSetReg(0xffffffff80000002,1);
      return;
    }
  }
  return;
}



/* ============================================================
 * FUN_0060afe8 @ 0060afe8  body=36
 * ============================================================ */

void FUN_0060afe8(void)

{
  FUN_0060d020();
  DAT_0063da14 = 0;
  return;
}



/* ============================================================
 * FUN_0060b010 @ 0060b010  body=36
 * ============================================================ */

void FUN_0060b010(void)

{
  FUN_0060d058();
  DAT_0063da14 = 0;
  return;
}



/* ============================================================
 * FUN_0060b038 @ 0060b038  body=188
 * ============================================================ */

int FUN_0060b038(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  FUN_0060c8d8();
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
      FUN_0060c928();
      return iVar2;
    }
  }
  FUN_0060c928();
  return 0;
}



/* ============================================================
 * FUN_0060b0f8 @ 0060b0f8  body=48
 * ============================================================ */

int FUN_0060b0f8(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x24) % *(int *)(param_1 + 0x18);
  if (*(int *)(param_1 + 0x18) == 0) {
    trap(7);
  }
  *(int *)(param_1 + 0x24) = iVar1 + 1;
  return *(int *)(param_1 + 0x14) + iVar1 * 0x40;
}



/* ============================================================
 * SleepThread @ 0060b130  body=16
 * ============================================================ */

void SleepThread(void)

{
  syscall(0);
  return;
}



/* ============================================================
 * CreateSema @ 0060b150  body=16
 * ============================================================ */

void CreateSema(void)

{
  syscall(0);
  return;
}



/* ============================================================
 * DeleteSema @ 0060b160  body=16
 * ============================================================ */

void DeleteSema(void)

{
  syscall(0);
  return;
}



/* ============================================================
 * iSignalSema @ 0060b170  body=16
 * ============================================================ */

void iSignalSema(void)

{
  syscall(0);
  return;
}



/* ============================================================
 * WaitSema @ 0060b180  body=16
 * ============================================================ */

void WaitSema(void)

{
  syscall(0);
  return;
}



/* ============================================================
 * FlushCache @ 0060b190  body=16
 * ============================================================ */

void FlushCache(void)

{
  syscall(0);
  return;
}



/* ============================================================
 * iFlushCache @ 0060b1a0  body=16
 * ============================================================ */

void iFlushCache(void)

{
  syscall(0);
  return;
}



/* ============================================================
 * sceSifSetReg @ 0060b1b0  body=16
 * ============================================================ */

void sceSifSetReg(void)

{
  syscall(0);
  return;
}



/* ============================================================
 * sceSifGetReg @ 0060b1c0  body=16
 * ============================================================ */

void sceSifGetReg(void)

{
  syscall(0);
  return;
}



/* ============================================================
 * FUN_0060b1d0 @ 0060b1d0  body=172
 * ============================================================ */

/* WARNING: Instruction at (ram,0x0060b224) overlaps instruction at (ram,0x0060b220)
    */

void FUN_0060b1d0(uint param_1,long param_2)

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



/* ============================================================
 * FUN_0060b280 @ 0060b280  body=200
 * ============================================================ */

int FUN_0060b280(undefined8 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_160;
  undefined auStack_15c [268];
  
  if ((DAT_0063da50 != 0) || (iVar1 = FUN_0060d1d8(), -1 < iVar1)) {
    WaitSema(DAT_0063dcc0);
    local_160 = param_2;
    FUN_0060ca70(auStack_15c,param_1,0x100);
    iVar1 = FUN_0060aa40(0x6c2fc0,0,DAT_0063dcc4,&local_160,0x110,0x6c3080,4,0x60d2d0);
    if ((-1 < iVar1) && (iVar1 = DAT_006c3080, DAT_0063dcc4 == 1)) {
      iVar1 = 0;
    }
  }
  return iVar1;
}



/* ============================================================
 * FUN_0060b348 @ 0060b348  body=132
 * ============================================================ */

int FUN_0060b348(int param_1)

{
  int iVar1;
  int local_30 [4];
  
  if ((DAT_0063da50 != 0) || (iVar1 = FUN_0060d1d8(), -1 < iVar1)) {
    WaitSema(DAT_0063dcc0);
    local_30[0] = param_1;
    iVar1 = FUN_0060aa40(0x6c2fc0,1,0,local_30,4,local_30,4,0x60d2d0);
    if (-1 < iVar1) {
      iVar1 = local_30[0];
    }
  }
  return iVar1;
}



/* ============================================================
 * FUN_0060b3d0 @ 0060b3d0  body=256
 * ============================================================ */

int FUN_0060b3d0(undefined4 param_1,ulong param_2,undefined8 param_3)

{
  int iVar1;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined *local_54;
  
  if ((DAT_0063da50 != 0) || (iVar1 = FUN_0060d1d8(), -1 < iVar1)) {
    WaitSema(DAT_0063dcc0);
    local_5c = (undefined4)param_2;
    local_58 = (undefined4)param_3;
    local_54 = &DAT_006c3000;
    local_60 = param_1;
    if ((param_2 & 0x20000000) == 0) {
      FUN_0060b1d0(param_2,param_3);
    }
    FUN_0060b1d0(0x6c3000,0x80);
    FUN_0060b1d0(&local_60,0x10);
    iVar1 = FUN_0060aa40(0x6c2fc0,2,DAT_0063dcc4,&local_60,0x10,0x6c3080,4,0x60b7b8);
    if ((-1 < iVar1) && (iVar1 = DAT_006c3080, DAT_0063dcc4 == 1)) {
      iVar1 = 0;
    }
  }
  return iVar1;
}



/* ============================================================
 * FUN_0060b4d0 @ 0060b4d0  body=156
 * ============================================================ */

int FUN_0060b4d0(undefined8 param_1,int param_2,int param_3)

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
      iVar1 = FUN_0060b3d0(param_1,param_2,iVar2);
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



/* ============================================================
 * FUN_0060b570 @ 0060b570  body=264
 * ============================================================ */

int FUN_0060b570(undefined4 param_1,ulong param_2,int param_3)

{
  int iVar1;
  undefined4 local_60;
  undefined4 local_5c;
  int local_58;
  int local_54;
  undefined auStack_50 [16];
  
  if ((DAT_0063da50 != 0) || (iVar1 = FUN_0060d1d8(), -1 < iVar1)) {
    WaitSema(DAT_0063dcc0);
    local_5c = (undefined4)param_2;
    local_54 = 0;
    if (((param_2 & 0xf) != 0) && (local_54 = 0x10 - (int)(param_2 & 0xf), param_3 < local_54)) {
      local_54 = param_3;
    }
    local_60 = param_1;
    local_58 = param_3;
    if (local_54 != 0) {
      FUN_0060a2d0(auStack_50,param_2);
    }
    if ((param_2 & 0x20000000) == 0) {
      FUN_0060b1d0(param_2,param_3);
    }
    iVar1 = FUN_0060aa40(0x6c2fc0,3,DAT_0063dcc4,&local_60,0x20,0x6c3080,4,0x60d2d0);
    if ((-1 < iVar1) && (iVar1 = DAT_006c3080, DAT_0063dcc4 == 1)) {
      iVar1 = 0;
    }
  }
  return iVar1;
}



/* ============================================================
 * FUN_0060b678 @ 0060b678  body=164
 * ============================================================ */

int FUN_0060b678(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int local_50;
  undefined4 local_4c;
  undefined4 local_48;
  
  if ((DAT_0063da50 != 0) || (iVar1 = FUN_0060d1d8(), -1 < iVar1)) {
    WaitSema(DAT_0063dcc0);
    local_50 = param_1;
    local_4c = param_2;
    local_48 = param_3;
    iVar1 = FUN_0060aa40(0x6c2fc0,4,0,&local_50,0x10,&local_50,4,0x60d2d0);
    if (-1 < iVar1) {
      iVar1 = local_50;
    }
  }
  return iVar1;
}



/* ============================================================
 * FUN_0060b720 @ 0060b720  body=148
 * ============================================================ */

int FUN_0060b720(undefined8 param_1)

{
  int iVar1;
  int local_120 [64];
  
  if ((DAT_0063da50 != 0) || (iVar1 = FUN_0060d1d8(), -1 < iVar1)) {
    WaitSema(DAT_0063dcc0);
    FUN_0060ca70(local_120,param_1,0x100);
    iVar1 = FUN_0060aa40(0x6c2fc0,7,0,local_120,0x100,local_120,4,0x60d2d0);
    if (-1 < iVar1) {
      iVar1 = local_120[0];
    }
  }
  return iVar1;
}



/* ============================================================
 * FUN_0060b7b8 @ 0060b7b8  body=108
 * ============================================================ */

void FUN_0060b7b8(uint param_1)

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
    FUN_0060a2d0(piVar2[2],piVar2 + 4);
    iVar1 = piVar2[1];
  }
  if ((iVar1 != 0) && (piVar2[3] != 0)) {
    FUN_0060a2d0(piVar2[3],piVar2 + 8);
  }
  iSignalSema(DAT_0063dcc0);
  return;
}



/* ============================================================
 * FUN_0060b828 @ 0060b828  body=36
 * ============================================================ */

void FUN_0060b828(void)

{
  FUN_0060d3b0();
  return;
}



/* ============================================================
 * FUN_0060b850 @ 0060b850  body=36
 * ============================================================ */

void FUN_0060b850(void)

{
  FUN_0060d3b0();
  return;
}



/* ============================================================
 * FUN_0060b878 @ 0060b878  body=260
 * ============================================================ */

bool FUN_0060b878(long param_1,undefined4 param_2)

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
  FUN_0060a37c(local_b0,0,0x70);
  local_b0[0] = 0x70;
  local_a8 = 0x80000003;
  local_9c = param_2;
  if (param_1 != 0) {
    lVar1 = FUN_0060a688(param_1);
    local_a0 = (undefined4)lVar1;
    if (0x50 < lVar1) {
      local_a0 = 0x50;
    }
    FUN_0060ca70(auStack_98,param_1,local_a0);
  }
  local_40 = local_b0;
  local_3c = sceSifGetReg(2);
  local_38 = 0x70;
  local_34 = 0x44;
  FUN_0060b1d0(local_b0,0x70);
  lVar1 = sceSifSetDma(&local_40,1);
  if (lVar1 != 0) {
    sceSifSetReg(4,0x10000);
    sceSifSetReg(4,0x20000);
    sceSifSetReg(0xffffffff80000002,0);
    sceSifSetReg(0xffffffff80000000,0);
  }
  return lVar1 != 0;
}



/* ============================================================
 * FUN_0060b980 @ 0060b980  body=64
 * ============================================================ */

bool FUN_0060b980(void)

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



/* ============================================================
 * FUN_0060b9c0 @ 0060b9c0  body=864
 * ============================================================ */

undefined4
FUN_0060b9c0(undefined8 param_1,long param_2,ulong param_3,int param_4,int param_5,int param_6,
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
    iVar2 = FUN_0060ddf0(param_2,param_3 & 0xffffffff);
    iVar8 = (int)param_1;
    lVar4 = (**(code **)(iVar8 + 0x14))(param_1,*(undefined *)(param_4 + iVar2));
    if (lVar4 != 0) {
      return 1;
    }
    param_2 = FUN_0060d820(param_2,param_3 & 0xffffffff);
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



/* ============================================================
 * FUN_0060bd20 @ 0060bd20  body=348
 * ============================================================ */

undefined4 FUN_0060bd20(undefined8 param_1,char *param_2,int param_3,long param_4,ulong param_5)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  
  iVar3 = (int)param_4;
  if (param_4 == -1) {
    iVar3 = FUN_0060a688(param_2);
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



/* ============================================================
 * FUN_0060be88 @ 0060be88  body=180
 * ============================================================ */

undefined4 FUN_0060be88(undefined8 param_1,undefined param_2,int param_3,ulong param_4)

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



/* ============================================================
 * FUN_0060bf48 @ 0060bf48  body=580
 * ============================================================ */

undefined8 FUN_0060bf48(undefined8 param_1,byte *param_2,int *param_3)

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



/* ============================================================
 * FUN_0060c3a0 @ 0060c3a0  body=20
 * ============================================================ */

bool FUN_0060c3a0(int param_1,int param_2)

{
  return *(uint *)(param_1 + 8) < (uint)(*(int *)(param_1 + 4) + param_2);
}



/* ============================================================
 * FUN_0060c3b8 @ 0060c3b8  body=80
 * ============================================================ */

bool FUN_0060c3b8(undefined8 param_1,undefined param_2)

{
  undefined *puVar1;
  long lVar2;
  
  lVar2 = FUN_0060c3a0(param_1,1);
  if (lVar2 == 0) {
    puVar1 = *(undefined **)((int)param_1 + 4);
    *puVar1 = param_2;
    *(undefined **)((int)param_1 + 4) = puVar1 + 1;
  }
  return lVar2 != 0;
}



/* ============================================================
 * FUN_0060c408 @ 0060c408  body=136
 * ============================================================ */

int FUN_0060c408(undefined *param_1,int param_2,undefined8 param_3,undefined8 param_4)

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
  local_28 = FUN_0060c3a0;
  local_2c = FUN_0060c3b8;
  local_30 = 0;
  local_40 = param_1;
  local_3c = param_1;
  local_34 = param_2;
  lVar1 = FUN_0060bf48(&local_40,param_3,param_4);
  *local_3c = 0;
  if (lVar1 == 0) {
    param_2 = (int)local_3c - (int)local_40;
  }
  return param_2;
}



/* ============================================================
 * FUN_0060c490 @ 0060c490  body=72
 * ============================================================ */

void FUN_0060c490(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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
  FUN_0060d4f8(param_1,&local_38);
  return;
}



/* ============================================================
 * FUN_0060c4d8 @ 0060c4d8  body=68
 * ============================================================ */

void FUN_0060c4d8(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  undefined8 local_8;
  
  local_30 = param_3;
  local_28 = param_4;
  local_20 = param_5;
  local_18 = param_6;
  local_10 = param_7;
  local_8 = param_8;
  FUN_0060d4d0(param_1,param_2,&local_30);
  return;
}



/* ============================================================
 * FUN_0060c520 @ 0060c520  body=76
 * ============================================================ */

int * FUN_0060c520(int *param_1,uint param_2)

{
  int *piVar1;
  
  if (param_1 != (int *)0x0) {
    piVar1 = param_1;
    param_1 = (int *)param_1[3];
    while( true ) {
      if ((param_1 != (int *)0x0) && (param_2 <= (uint)((int)param_1 - (*piVar1 + piVar1[1])))) {
        return piVar1;
      }
      if (param_1 == (int *)0x0) break;
      piVar1 = param_1;
      param_1 = (int *)param_1[3];
    }
  }
  return param_1;
}



/* ============================================================
 * FUN_0060c570 @ 0060c570  body=412
 * ============================================================ */

int * FUN_0060c570(int param_1)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  
  piVar5 = DAT_0063da1c;
  piVar4 = DAT_0063da18;
  uVar6 = param_1 + 0x10;
  if ((uVar6 & 0xf) != 0) {
    uVar6 = param_1 + 0x1fU & 0xfffffff0;
  }
  if (DAT_0063da1c == (int *)0x0) {
    if (DAT_0063da18 == (int *)0x0) {
      uVar2 = FUN_0060c9c0(0);
      FUN_0060c9c0(uVar2 & 0xf);
      DAT_0063da18 = (int *)FUN_0060c9c0(0);
    }
    lVar3 = FUN_0060c9c0(uVar6);
    if (lVar3 == -1) {
      return (int *)0x0;
    }
    piVar4 = (int *)lVar3;
    DAT_0063da1c = piVar4;
    DAT_0063da20 = piVar4;
    piVar4[1] = uVar6 - 0x10;
    *piVar4 = (int)(piVar4 + 4);
    piVar4[2] = 0;
    piVar4[3] = 0;
    return piVar4 + 4;
  }
  if ((int *)((int)DAT_0063da18 + uVar6) < DAT_0063da1c) {
    DAT_0063da18[2] = 0;
    piVar4[3] = (int)DAT_0063da1c;
    DAT_0063da1c = piVar4;
    piVar4[1] = uVar6 - 0x10;
    piVar5[2] = (int)piVar4;
  }
  else {
    lVar3 = FUN_0060c520(DAT_0063da1c,uVar6);
    if (lVar3 != 0) {
      piVar5 = (int *)lVar3;
      piVar4 = (int *)(*piVar5 + piVar5[1]);
      piVar4[2] = (int)piVar5;
      piVar4[1] = uVar6 - 0x10;
      iVar1 = piVar5[3];
      *piVar4 = (int)(piVar4 + 4);
      piVar4[3] = iVar1;
      *(int **)(iVar1 + 8) = piVar4;
      piVar5[3] = (int)piVar4;
      return piVar4 + 4;
    }
    lVar3 = FUN_0060c9c0(uVar6);
    piVar5 = DAT_0063da20;
    if (lVar3 == -1) {
      return (int *)0x0;
    }
    piVar4 = (int *)lVar3;
    piVar4[3] = 0;
    piVar4[2] = (int)DAT_0063da20;
    DAT_0063da20 = piVar4;
    piVar4[1] = uVar6 - 0x10;
    piVar5[3] = (int)piVar4;
  }
  *piVar4 = (int)(piVar4 + 4);
  return piVar4 + 4;
}



/* ============================================================
 * FUN_0060c710 @ 0060c710  body=232
 * ============================================================ */

ulong FUN_0060c710(ulong param_1,undefined8 param_2)

{
  uint uVar1;
  uint uVar2;
  ulong *puVar3;
  ulong uVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uStack_29;
  undefined uStack_21;
  
  if (param_1 < 0x11) {
    uVar4 = FUN_0060c570(param_2);
  }
  else {
    iVar6 = (int)param_1;
    uVar4 = FUN_0060c570((int)param_2 + iVar6);
    if (uVar4 == 0) {
      uVar4 = 0;
    }
    else {
      iVar5 = (int)uVar4;
      *(int *)(iVar5 + -0xc) = *(int *)(iVar5 + -0xc) - iVar6;
      if ((uVar4 & (long)(iVar6 + -1)) != 0) {
        uVar1 = iVar5 - 9U & 7;
        uVar2 = iVar5 - 0x10U & 7;
        uVar7 = (*(long *)((iVar5 - 9U) - uVar1) << (7 - uVar1) * 8 |
                uVar4 & 0xffffffffffffffffU >> (uVar1 + 1) * 8) & -1L << (8 - uVar2) * 8 |
                *(ulong *)((iVar5 - 0x10U) - uVar2) >> uVar2 * 8;
        uVar1 = iVar5 - 1U & 7;
        uVar2 = iVar5 - 8U & 7;
        uVar8 = (*(long *)((iVar5 - 1U) - uVar1) << (7 - uVar1) * 8 |
                (long)(iVar5 + -0x10) & 0xffffffffffffffffU >> (uVar1 + 1) * 8) &
                -1L << (8 - uVar2) * 8 | *(ulong *)((iVar5 - 8U) - uVar2) >> uVar2 * 8;
        uVar1 = (uint)&uStack_29 & 7;
        puVar3 = (ulong *)((int)&uStack_29 - uVar1);
        *puVar3 = *puVar3 & -1L << (uVar1 + 1) * 8 | uVar7 >> (7 - uVar1) * 8;
        uVar1 = (uint)&uStack_21 & 7;
        puVar3 = (ulong *)(&uStack_21 + -uVar1);
        *puVar3 = *puVar3 & -1L << (uVar1 + 1) * 8 | uVar8 >> (7 - uVar1) * 8;
        uVar4 = (long)(iVar5 + -1 + iVar6) & ~(long)(iVar6 + -1);
        iVar6 = (int)uVar4;
        uVar1 = iVar6 - 9U & 7;
        puVar3 = (ulong *)((iVar6 - 9U) - uVar1);
        *puVar3 = *puVar3 & -1L << (uVar1 + 1) * 8 | uVar7 >> (7 - uVar1) * 8;
        uVar1 = iVar6 - 0x10U & 7;
        puVar3 = (ulong *)((iVar6 - 0x10U) - uVar1);
        *puVar3 = uVar7 << uVar1 * 8 | *puVar3 & 0xffffffffffffffffU >> (8 - uVar1) * 8;
        uVar1 = iVar6 - 1U & 7;
        puVar3 = (ulong *)((iVar6 - 1U) - uVar1);
        *puVar3 = *puVar3 & -1L << (uVar1 + 1) * 8 | uVar8 >> (7 - uVar1) * 8;
        uVar1 = iVar6 - 8U & 7;
        puVar3 = (ulong *)((iVar6 - 8U) - uVar1);
        *puVar3 = uVar8 << uVar1 * 8 | *puVar3 & 0xffffffffffffffffU >> (8 - uVar1) * 8;
        if (*(int *)(iVar6 + -8) != 0) {
          *(int *)(*(int *)(iVar6 + -8) + 0xc) = iVar6 + -0x10;
        }
        if (*(int *)(iVar6 + -4) != 0) {
          *(int *)(*(int *)(iVar6 + -4) + 8) = iVar6 + -0x10;
        }
        *(int *)(iVar6 + -0x10) = iVar6;
      }
    }
  }
  return uVar4;
}



/* ============================================================
 * FUN_0060c7f8 @ 0060c7f8  body=220
 * ============================================================ */

void FUN_0060c7f8(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  if ((param_1 != 0) && (DAT_0063da1c != (int *)0x0)) {
    if (param_1 == *DAT_0063da1c) {
      piVar2 = (int *)DAT_0063da1c[3];
      param_1 = param_1 - (int)DAT_0063da1c;
      piVar1 = DAT_0063da1c + 1;
      DAT_0063da1c = piVar2;
      if (piVar2 == (int *)0x0) {
        DAT_0063da20 = 0;
        FUN_0060c9c0(-(*piVar1 + param_1));
        return;
      }
      piVar2[2] = 0;
    }
    else {
      for (piVar1 = (int *)DAT_0063da1c[3]; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[3]) {
        if (param_1 == *piVar1) {
          if (piVar1[3] == 0) {
            DAT_0063da20 = piVar1[2];
            iVar3 = FUN_0060c9c0(0);
            FUN_0060c9c0((*(int *)piVar1[2] + ((int *)piVar1[2])[1]) - iVar3);
          }
          else {
            *(int *)(piVar1[3] + 8) = piVar1[2];
          }
          *(int *)(piVar1[2] + 0xc) = piVar1[3];
          return;
        }
      }
    }
  }
  return;
}



/* ============================================================
 * FUN_0060c8d8 @ 0060c8d8  body=80
 * ============================================================ */

bool FUN_0060c8d8(void)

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



/* ============================================================
 * FUN_0060c928 @ 0060c928  body=24
 * ============================================================ */

bool FUN_0060c928(void)

{
  EI();
  return (Status & 0x10000) != 0;
}



/* ============================================================
 * FUN_0060c940 @ 0060c940  body=124
 * ============================================================ */

void FUN_0060c940(ulong param_1,ulong param_2)

{
  uint uVar1;
  
  uVar1 = Status & 0x10000;
  if (uVar1 != 0) {
    FUN_0060c8d8();
  }
  FUN_0060d130(param_1 & 0xffffffffffffffc0,param_2 & 0xffffffffffffffc0);
  if (uVar1 != 0) {
    FUN_0060c928();
    return;
  }
  return;
}



/* ============================================================
 * FUN_0060c9c0 @ 0060c9c0  body=176
 * ============================================================ */

uint FUN_0060c9c0(long param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  if (DAT_0063da24 == 0) {
    DAT_0063da24 = 0x6c7900;
  }
  uVar4 = DAT_0063da24;
  if (param_1 != 0) {
    uVar2 = Status & 0x10000;
    if (uVar2 != 0) {
      FUN_0060c8d8();
    }
    uVar3 = DAT_0063da24 + (int)param_1;
    uVar1 = EndOfHeap();
    uVar4 = 0xffffffff;
    if (uVar3 <= uVar1) {
      uVar4 = DAT_0063da24;
      DAT_0063da24 = uVar3;
    }
    if (uVar2 != 0) {
      FUN_0060c928();
    }
  }
  return uVar4;
}



/* ============================================================
 * FUN_0060ca70 @ 0060ca70  body=436
 * ============================================================ */

undefined8
FUN_0060ca70(undefined8 param_1,undefined (*param_2) [16],uint param_3,undefined8 param_4,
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



/* ============================================================
 * FUN_0060cc28 @ 0060cc28  body=304
 * ============================================================ */

undefined8
FUN_0060cc28(uint param_1,ulong param_2,undefined8 param_3,uint param_4,undefined8 param_5,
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
        FUN_0060b1d0(param_5,param_7);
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
    FUN_0060b1d0(param_3,param_4);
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



/* ============================================================
 * FUN_0060cd58 @ 0060cd58  body=60
 * ============================================================ */

void FUN_0060cd58(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  FUN_0060cc28(param_1,0,param_2,param_3,param_4,param_5,param_6);
  return;
}



/* ============================================================
 * FUN_0060cd98 @ 0060cd98  body=60
 * ============================================================ */

void FUN_0060cd98(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  FUN_0060cc28(param_1,1,param_2,param_3,param_4,param_5,param_6);
  return;
}



/* ============================================================
 * FUN_0060ce08 @ 0060ce08  body=536
 * ============================================================ */

void FUN_0060ce08(void)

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
    FUN_0060c8d8();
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
    FUN_0060c928();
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
    FUN_0060d550(5);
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
      FUN_0060cd58(0xffffffff80000002,auStack_80,0x14,0,0,0);
    }
    else {
      local_70 = PTR_DAT_0063da28;
      FUN_0060cd58(0xffffffff80000000,auStack_80,0x14,0,0,0);
    }
  }
  return;
}



/* ============================================================
 * FUN_0060d020 @ 0060d020  body=52
 * ============================================================ */

void FUN_0060d020(void)

{
  FUN_0060d5b8(5);
  RemoveDmacHandler(5,DAT_0063da4c);
  DAT_0063da48 = 0;
  return;
}



/* ============================================================
 * FUN_0060d058 @ 0060d058  body=12
 * ============================================================ */

void FUN_0060d058(void)

{
  DAT_0063da48 = 0;
  return;
}



/* ============================================================
 * FUN_0060d068 @ 0060d068  body=56
 * ============================================================ */

void FUN_0060d068(int param_1,undefined4 param_2,undefined4 param_3)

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



/* ============================================================
 * FUN_0060d0a0 @ 0060d0a0  body=24
 * ============================================================ */

undefined4 FUN_0060d0a0(int param_1)

{
  return *(undefined4 *)(PTR_DAT_0063da44 + param_1 * 4);
}



/* ============================================================
 * AddDmacHandler @ 0060d0c0  body=16
 * ============================================================ */

void AddDmacHandler(void)

{
  syscall(0);
  return;
}



/* ============================================================
 * RemoveDmacHandler @ 0060d0d0  body=16
 * ============================================================ */

void RemoveDmacHandler(void)

{
  syscall(0);
  return;
}



/* ============================================================
 * EndOfHeap @ 0060d0e0  body=16
 * ============================================================ */

void EndOfHeap(void)

{
  syscall(0);
  return;
}



/* ============================================================
 * sceSifStopDma @ 0060d0f0  body=16
 * ============================================================ */

void sceSifStopDma(void)

{
  syscall(0);
  return;
}



/* ============================================================
 * sceSifSetDma @ 0060d100  body=16
 * ============================================================ */

void sceSifSetDma(void)

{
  syscall(0);
  return;
}



/* ============================================================
 * isceSifSetDma @ 0060d110  body=16
 * ============================================================ */

void isceSifSetDma(void)

{
  syscall(0);
  return;
}



/* ============================================================
 * sceSifSetDChain @ 0060d120  body=16
 * ============================================================ */

void sceSifSetDChain(void)

{
  syscall(0);
  return;
}



/* ============================================================
 * FUN_0060d130 @ 0060d130  body=164
 * ============================================================ */

void FUN_0060d130(uint param_1,uint param_2)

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



/* ============================================================
 * FUN_0060d1d8 @ 0060d1d8  body=248
 * ============================================================ */

long FUN_0060d1d8(void)

{
  int iVar1;
  long lVar2;
  undefined auStack_60 [4];
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_4c;
  
  if (DAT_0063da50 == 0) {
    FUN_0060aea8(0);
    while (lVar2 = FUN_0060a908(0x6c2fc0,0xffffffff80000001,0), -1 < lVar2) {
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



/* ============================================================
 * FUN_0060d3b0 @ 0060d3b0  body=288
 * ============================================================ */

undefined4
FUN_0060d3b0(undefined8 param_1,long param_2,long param_3,long param_4,undefined8 param_5,
            undefined8 param_6)

{
  long lVar1;
  undefined4 local_270;
  undefined4 local_26c;
  undefined auStack_268 [252];
  undefined auStack_16c [252];
  
  if ((DAT_0063da54 == 0) && (lVar1 = FUN_0060d750(), lVar1 < 0)) {
    local_270 = 0xffff29ff;
  }
  else {
    FUN_0060a37c(&local_270,0,0x200);
    FUN_0060ca70(auStack_268,param_1,0xfc);
    if ((param_3 != 0) && (param_2 != 0)) {
      lVar1 = 0xfc;
      if (param_2 < 0xfd) {
        lVar1 = param_2;
      }
      local_270 = (undefined4)lVar1;
      FUN_0060a2d0(auStack_16c,param_3,lVar1);
    }
    lVar1 = FUN_0060aa40(0x6c3880,param_5,param_6,&local_270,0x200,&local_270,8,0);
    if (lVar1 < 0) {
      local_270 = 0xffff29ed;
    }
    else if (param_4 != 0) {
      *(undefined4 *)param_4 = local_26c;
    }
  }
  return local_270;
}



/* ============================================================
 * FUN_0060d4d0 @ 0060d4d0  body=36
 * ============================================================ */

void FUN_0060d4d0(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  FUN_0060c408(param_1,0x1000,param_2,param_3);
  return;
}



/* ============================================================
 * FUN_0060d4f8 @ 0060d4f8  body=88
 * ============================================================ */

undefined8 FUN_0060d4f8(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  
  uVar1 = FUN_0060c408(0x6c1c80,0x1000,param_1,param_2);
  FUN_0060b570(1,0x6c1c80,uVar1);
  return uVar1;
}



/* ============================================================
 * FUN_0060d550 @ 0060d550  body=104
 * ============================================================ */

undefined8 FUN_0060d550(undefined8 param_1)

{
  undefined8 uVar1;
  uint uVar2;
  
  uVar2 = Status & 0x10000;
  if (uVar2 != 0) {
    FUN_0060c8d8();
  }
  uVar1 = _EnableDmac(param_1);
  SYNC(0);
  if (uVar2 != 0) {
    FUN_0060c928();
  }
  return uVar1;
}



/* ============================================================
 * FUN_0060d5b8 @ 0060d5b8  body=104
 * ============================================================ */

undefined8 FUN_0060d5b8(undefined8 param_1)

{
  undefined8 uVar1;
  uint uVar2;
  
  uVar2 = Status & 0x10000;
  if (uVar2 != 0) {
    FUN_0060c8d8();
  }
  uVar1 = _DisableDmac(param_1);
  SYNC(0);
  if (uVar2 != 0) {
    FUN_0060c928();
  }
  return uVar1;
}



/* ============================================================
 * FUN_0060d620 @ 0060d620  body=220
 * ============================================================ */

undefined8 FUN_0060d620(void)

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
  FUN_0060c928();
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
  FUN_0060c928();
  return 0;
}



/* ============================================================
 * _EnableDmac @ 0060d700  body=16
 * ============================================================ */

void _EnableDmac(void)

{
  syscall(0);
  return;
}



/* ============================================================
 * _DisableDmac @ 0060d710  body=16
 * ============================================================ */

void _DisableDmac(void)

{
  syscall(0);
  return;
}



/* ============================================================
 * isceSifSetDChain @ 0060d740  body=16
 * ============================================================ */

void isceSifSetDChain(void)

{
  syscall(0);
  return;
}



/* ============================================================
 * FUN_0060d750 @ 0060d750  body=208
 * ============================================================ */

undefined4 FUN_0060d750(void)

{
  int iVar1;
  undefined4 uVar2;
  long lVar3;
  
  if (DAT_0063da54 == 0) {
    FUN_0060aea8(0);
    while (lVar3 = FUN_0060a908(0x6c3880,0xffffffff80000006,0), -1 < lVar3) {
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



/* ============================================================
 * FUN_0060d820 @ 0060d820  body=1484
 * ============================================================ */

ulong FUN_0060d820(long param_1,long param_2)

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



/* ============================================================
 * FUN_0060ddf0 @ 0060ddf0  body=1332
 * ============================================================ */

ulong FUN_0060ddf0(ulong param_1,long param_2)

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



