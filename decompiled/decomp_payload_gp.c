/* ============================================================
 * FUN_00100000 @ 00100000  body=908
 * ============================================================ */

void FUN_00100000(void)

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
  FUN_001067a0();
  FUN_00100390();
  iVar1 = FUN_00102588(0x10ae00);
  FUN_00108488(acStack_130,0x10a180,DAT_0010ae00 >> 4,DAT_0010ae00 & 0xf);
  do {
    FUN_00100bc8();
    FUN_00101930(0x3f800000);
    if (iVar1 == DAT_0010adfc) {
      FUN_00102e80(0x5a,0x1a4,0xbe,0x24,3,0x11b170,acStack_130);
      lVar4 = FUN_001005f8();
    }
    else {
      FUN_00102e80(0x5a,0x1a4,0xc3,0x24,3,0x11b170,0x10a1a8);
    }
    FUN_00100b98();
  } while (lVar4 == 0);
  uVar6 = 0x3fc00000;
  iVar1 = 1;
  do {
    iVar1 = iVar1 + -1;
    FUN_00100bc8();
    FUN_00101930(0x3f800000);
    DAT_0011b18c = 0x3f800000;
    DAT_0011b190 = 2;
    DAT_0011b194 = 0xffffff;
    if (lVar4 == 1) {
      FUN_00102e80(0x5a,0x1a4,0xaa,0x24,3,0x11b188,0x10a1c0);
    }
    else {
      FUN_00102e80(0x5a,0x1a4,0xaa,0x24,3,0x11b188,0x10a1d8);
    }
    DAT_0011b190 = 0;
    DAT_0011b194 = 0xff;
    DAT_0011b18c = uVar6;
    FUN_00102e80(0x5a,0x1a4,0xd2,0x24,3,0x11b188,0x10a1f0);
    FUN_00100b98();
  } while (-1 < iVar1);
  FUN_00105e60(0,0);
  iVar1 = 0x4000000;
  FUN_00105c98();
  do {
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  iVar1 = 0x4000000;
  FUN_001084d0();
  FUN_00101b30();
  FUN_00101c60(0xbe,0xa7);
  FUN_00102558();
  do {
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  if (lVar4 == 1) {
    lVar5 = FUN_00102418(0x10ae00);
  }
  else if (lVar4 == 2) {
    lVar5 = FUN_00102368(0xe);
  }
  FUN_00101c60(0xe,0);
  FUN_00101b58();
  FUN_00108520();
  if ((lVar4 == 1) && (lVar5 == 0)) {
    FUN_00100a68();
  }
  do {
    FUN_00100bc8();
    FUN_00101930(0x3f800000);
    if (lVar4 == 1) {
      pcVar3 = s_Upgrade_complete__Please_restart_0010a208;
      if (lVar5 != 0) {
        uVar2 = FUN_00102550(0x5a,0x1a4,0xaf,0x24,3,0x11b170,0x10a208);
        FUN_00108488(acStack_130,0x10a238,lVar5,uVar2);
        pcVar3 = acStack_130;
      }
LAB_00100328:
      FUN_00102e80(0x5a,0x1a4,0xaf,0x24,3,0x11b170,pcVar3);
    }
    else {
      pcVar3 = s_Erasure_complete__Please_restart_0010a260;
      if (lVar5 == 0) goto LAB_00100328;
      FUN_00102e80(0x5a,0x1a4,0xbe,0x24,3,0x11b170,0x10a290);
    }
    FUN_00100b98();
  } while( true );
}



/* ============================================================
 * FUN_00100390 @ 00100390  body=176
 * ============================================================ */

void FUN_00100390(void)

{
  FUN_001084d0();
  FUN_00101b30();
  FUN_00101c60(0xbe,0xa7);
  FUN_00101a88();
  FUN_001023f0();
  FUN_00101c60(0xe,0);
  FUN_00101b58();
  FUN_00108520();
  FUN_00107230(0);
  FUN_00107370();
  FUN_001078e0();
  FUN_00107230(0);
  FUN_00100440();
  FUN_00100ac0();
  FUN_001004f0();
  FUN_00105b18(0);
  FUN_00100530(0,0,0x11ae40);
  return;
}



/* ============================================================
 * FUN_00100440 @ 00100440  body=172
 * ============================================================ */

void FUN_00100440(void)

{
  long lVar1;
  
  lVar1 = FUN_00102e08();
  if (lVar1 != 3) {
    DAT_0011ae10 = 0x2d;
    DAT_0011ae0c = 0x82;
  }
  else {
    DAT_0011ae10 = 100;
    DAT_0011ae0c = 0x87;
  }
  DAT_0011ae00 = (uint)(lVar1 != 3);
  DAT_0011ae08 = 0x1c0;
  DAT_0011ae14 = 1;
  DAT_0011ae04 = 0x200;
  DAT_0011ae1c = 10;
  DAT_0011ae18 = 0;
  FUN_00102788(0x11ae00,0);
  FUN_00102778(1);
  FUN_00102758();
  FUN_00102720();
  return;
}



/* ============================================================
 * FUN_001004f0 @ 001004f0  body=60
 * ============================================================ */

void FUN_001004f0(void)

{
  FUN_001078c0(0x10a2a0,0,0);
  FUN_001078c0(0x10a2b0,0,0);
  return;
}



/* ============================================================
 * FUN_00100530 @ 00100530  body=196
 * ============================================================ */

undefined8 FUN_00100530(undefined8 param_1,undefined8 param_2)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  int iVar4;
  
  iVar4 = 0;
  lVar1 = FUN_00105d20();
  uVar3 = 0;
  if (lVar1 != 0) goto LAB_00100578;
  SleepThread();
  uVar2 = 0;
  while ((uVar2 == 0 || ((uVar3 & 6) == 0))) {
    uVar3 = FUN_00105f58(param_1,param_2);
    iVar4 = iVar4 + 1;
    if (100 < iVar4) break;
    FUN_00102a98(param_1);
LAB_00100578:
    uVar2 = uVar3 & 2;
  }
  lVar1 = FUN_00105f58(param_1,param_2);
  if (lVar1 == 6) {
    FUN_00106208(param_1,param_2,1,0);
  }
  return 0;
}



/* ============================================================
 * FUN_001005f8 @ 001005f8  body=300
 * ============================================================ */

undefined FUN_001005f8(void)

{
  bool bVar1;
  undefined uVar2;
  long lVar3;
  uint uVar4;
  
  lVar3 = FUN_00105f58(0,0);
  if ((lVar3 == 6) || (lVar3 == 2)) {
    if (DAT_0015f908 == 0) {
      FUN_00102a98();
    }
    bVar1 = true;
    DAT_0015f908 = 1;
  }
  else {
    DAT_0015f908 = 0;
    bVar1 = false;
  }
  uVar4 = 0;
  if (bVar1) {
    FUN_00105f10(0,0,0x15fa80);
    uVar4 = CONCAT11(DAT_0015fa82,DAT_0015fa83) ^ 0xffff;
    if (DAT_0015fa81 >> 4 == 7) {
      if (DAT_0015fa87 < 0x40) {
        uVar4 = uVar4 | 0x1000;
      }
      else if (0xc0 < DAT_0015fa87) {
        uVar4 = uVar4 | 0x4000;
      }
      if (DAT_0015fa86 < 0x40) {
        uVar4 = uVar4 | 0x8000;
      }
      else if (0xc0 < DAT_0015fa86) {
        uVar4 = uVar4 | 0x2000;
      }
    }
  }
  if ((uVar4 & 0xf) == 0xf) {
    uVar2 = 2;
  }
  else {
    uVar2 = (uVar4 & ~DAT_0015f904 & 0x40) != 0;
  }
  DAT_0015f904 = uVar4;
  return uVar2;
}



/* ============================================================
 * FUN_00100728 @ 00100728  body=828
 * ============================================================ */

void FUN_00100728(void)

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
  
  uVar2 = FUN_00107600(0x10a2c0,1);
  lVar3 = FUN_00107750(uVar2,local_130,0x10);
  FUN_001076c8(uVar2);
  if (lVar3 != 0x10) {
    FUN_00106a44(0x11b1a0,0x10a2e0);
    goto LAB_00100930;
  }
  if (local_12c == 'E') {
    puVar6 = &DAT_0015f910;
LAB_001007c8:
    FUN_00106a44(0x11b1a0,puVar6);
  }
  else {
    if (local_12c == 'J') {
      puVar6 = &DAT_0015f918;
      goto LAB_001007c8;
    }
    FUN_00106a44(0x11b1a0,0x15f920);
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
  FUN_00106918(0x11b1a0);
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
  FUN_00108488(auStack_e0,0x10a2d0,local_110,local_100,local_f0);
  FUN_00106918(0x11b1a0,auStack_e0);
LAB_00100930:
  if (DAT_0015f990 < 0x33) {
    FUN_00106a44(0x11b220,0x15f928);
  }
  else if (DAT_0015f990 < 0x39) {
    FUN_00106a44(0x11b220,0x15f930);
  }
  else if (DAT_0015f990 == 0x39) {
    FUN_00106a44(0x11b220,0x15f938);
  }
  else if (DAT_0015f990 == 0x40) {
    FUN_00106a44(0x11b220,0x15f940);
  }
  else {
    FUN_00106a44(0x11b220,0x15f948);
  }
  FUN_001084d0();
  FUN_00101b30();
  uVar4 = FUN_00101d08(0x10000);
  if (uVar4 == 0xff) {
    uVar4 = FUN_00101d08(0);
  }
  FUN_00101b58();
  FUN_00108520();
  FUN_00108488(0x11b1e0,0x15f950,(uint)uVar4 >> 4 & 0xf,uVar4 & 0xf);
  FUN_00108488(0x11b260,0x15f958,2,0);
  return;
}



/* ============================================================
 * FUN_00100a68 @ 00100a68  body=88
 * ============================================================ */

void FUN_00100a68(void)

{
  ulong uVar1;
  uint uVar2;
  
  uVar1 = FUN_00101d08(0x10000);
  uVar2 = (uint)uVar1;
  if (uVar1 == 0xff) {
    uVar1 = FUN_00101d08(0);
    uVar2 = (uint)uVar1;
  }
  FUN_00108488(0x11b1e0,0x15f950,uVar2 >> 4 & 0xf,uVar1 & 0xf);
  return;
}



/* ============================================================
 * FUN_00100ac0 @ 00100ac0  body=212
 * ============================================================ */

void FUN_00100ac0(void)

{
  FUN_00103a20(0x11b6e0,0x11b098);
  DAT_0011b0a8 = 0x60;
  FUN_00103a20(0x13f700,0x11b0d8);
  DAT_0011b0e8 = 0x60;
  FUN_00103b68(0x11f6f0,0x11b118,0x15f710);
  DAT_0011b170 = &DAT_0011b118;
  DAT_0011b180 = 0x80;
  DAT_0011b174 = 0x3f800000;
  DAT_0011b17c = 0xffffff;
  DAT_0011b178 = 0;
  FUN_001067c0(0x11b188,0x11b170,0x14);
  FUN_00100728();
  return;
}



/* ============================================================
 * FUN_00100b98 @ 00100b98  body=44
 * ============================================================ */

void FUN_00100b98(void)

{
  FUN_00102a78();
  FUN_00102a98();
  FUN_00102ae0();
  return;
}



/* ============================================================
 * FUN_00100bc8 @ 00100bc8  body=464
 * ============================================================ */

void FUN_00100bc8(void)

{
  FUN_001035b8(0x11b098,0);
  FUN_00104cc8(0x1e4a80,DAT_0015f960,DAT_0015f964,0,0,DAT_0015f960 + 0x2400,DAT_0015f964 + 0x2000,
               0x2400);
  FUN_00105098(0x1e4a80,0,0,0x6e3c04,0x200,0,0x6e3c04,0);
  FUN_001035b8(0x11b0d8,0);
  FUN_00104de0(0x1e4a80,0,0xf,0,0,0xda,0x41,0xda);
  FUN_00104de0(0x1e4a80,0xe8,0xf,0xe8,0,0x200,0x23,0x200);
  FUN_00104de0(0x1e4a80,0x174,0x33,0x174,0x24,0x200,0x46,0x200);
  DAT_0015f960 = DAT_0015f960 + 8;
  DAT_0015f964 = DAT_0015f964 + 8;
  if (-1 < DAT_0015f960) {
    DAT_0015f960 = -0x400;
  }
  if (-1 < DAT_0015f964) {
    DAT_0015f964 = -0x400;
  }
  return;
}



/* ============================================================
 * FUN_00100d98 @ 00100d98  body=336
 * ============================================================ */

void FUN_00100d98(undefined8 param_1,undefined8 param_2,undefined8 param_3,int param_4)

{
  int in_t3_lo;
  int iVar1;
  
  iVar1 = (int)param_1 + in_t3_lo;
  FUN_00105098(0x1e4a80,iVar1,param_2,param_3,param_4 - in_t3_lo,param_2,param_3,iVar1);
  FUN_00105098(0x1e4a80,param_1,param_2,param_3,iVar1,param_2,param_3,param_1);
  FUN_00105098(0x1e4a80);
  return;
}



/* ============================================================
 * FUN_00100ee8 @ 00100ee8  body=332
 * ============================================================ */

void FUN_00100ee8(undefined8 param_1,int param_2,undefined8 param_3,undefined8 param_4)

{
  int in_t3_lo;
  
  param_2 = param_2 + in_t3_lo;
  in_t3_lo = (int)param_1 + in_t3_lo;
  FUN_00105098(0x1e4a80,in_t3_lo,param_2,param_3,param_4,param_2,param_3,in_t3_lo);
  FUN_00105098(0x1e4a80,param_1,param_2,param_3,in_t3_lo,param_2,param_3,param_1);
  FUN_00105098(0x1e4a80);
  return;
}



/* ============================================================
 * FUN_00101038 @ 00101038  body=148
 * ============================================================ */

void FUN_00101038(undefined8 param_1,undefined8 param_2)

{
  FUN_001035b8(0x11b0d8,0);
  FUN_00104de0(0x1e4a80,param_1,param_2,0x100,0x16,(int)param_1 + 0x1a,(int)param_2 + 0x1a,0x11a);
  return;
}



/* ============================================================
 * FUN_001010d0 @ 001010d0  body=148
 * ============================================================ */

void FUN_001010d0(undefined8 param_1,undefined8 param_2)

{
  FUN_001035b8(0x11b0d8,0);
  FUN_00104de0(0x1e4a80,param_1,param_2,0xe0,0x16,(int)param_1 + 0x1a,(int)param_2 + 0x1a,0xfa);
  return;
}



/* ============================================================
 * FUN_00101168 @ 00101168  body=148
 * ============================================================ */

void FUN_00101168(undefined8 param_1,undefined8 param_2)

{
  FUN_001035b8(0x11b0d8,0);
  FUN_00104de0(0x1e4a80,param_1,param_2,0x120,0x16,(int)param_1 + 0x1a,(int)param_2 + 0x1a,0x13a);
  return;
}



/* ============================================================
 * FUN_00101200 @ 00101200  body=148
 * ============================================================ */

void FUN_00101200(undefined8 param_1,undefined8 param_2)

{
  FUN_001035b8(0x11b0d8,0);
  FUN_00104de0(0x1e4a80,param_1,param_2,0x141,0x17,(int)param_1 + 0x1a,(int)param_2 + 0x1a,0x15b);
  return;
}



/* ============================================================
 * FUN_00101298 @ 00101298  body=184
 * ============================================================ */

void FUN_00101298(undefined8 param_1)

{
  do {
    FUN_00100bc8();
    FUN_00100ee8(0x5a,0xb4,0x50321802,0x1a4,0x126,0x50321802,0x14,0x14);
    FUN_00102e80(0x5a,0x1a4,0xb5,0x19,3,0x11b170,0x10a2f8);
    FUN_00102e80(0x5a,0x1a4,0xe4,0x19,3,0x11b170,param_1);
    FUN_00100b98();
  } while( true );
}



/* ============================================================
 * FUN_00101530 @ 00101530  body=668
 * ============================================================ */

void FUN_00101530(float param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined uVar6;
  
  uVar3 = (uint)((long)(int)(param_1 * 80.0) << 0x18) | 0x321802;
  FUN_00100ee8(0x50,0xa0,uVar3,0x1ae,0x13a,uVar3,0x14,0x14);
  uVar6 = (undefined)(int)(param_1 * 128.0);
  iVar5 = 0;
  DAT_0011b180 = uVar6;
  FUN_00102e80(0x50,0x1ae,0xa1,0x19,3,0x11b170,param_2);
  iVar4 = 0;
  while( true ) {
    iVar2 = FUN_00106b54(param_3);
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
  FUN_00102e80(0x50,0x1ae,iVar5 * -8 + 0xe4,0x19,3,0x11b170,param_3);
  if (param_4 == 0) {
    if (param_1 == 1.0) {
      DAT_0011b180 = (undefined)DAT_0015f974;
    }
    FUN_00102e80(0x50,0xeb,0x11a,0x19,2,0x11b170,0x15f988);
    DAT_0011b180 = uVar6;
    FUN_00102e80(0x113,0x1ae,0x11a,0x19,1,0x11b170,0x15f980);
  }
  else {
    if (param_1 == 1.0) {
      DAT_0011b180 = (undefined)DAT_0015f974;
    }
    FUN_00102e80(0x113,0x1ae,0x11a,0x19,1,0x11b170,0x15f980);
    DAT_0011b180 = uVar6;
    FUN_00102e80(0x50,0xeb,0x11a,0x19,2,0x11b170,0x15f988);
  }
  DAT_0011b180 = 0x80;
  DAT_0015f974 = DAT_0015f974 + DAT_0015f978;
  iVar4 = -8;
  if ((DAT_0015f974 < 0x80) && (iVar4 = DAT_0015f978, DAT_0015f974 < 1)) {
    iVar4 = 8;
  }
  DAT_0015f978 = iVar4;
  return;
}



/* ============================================================
 * FUN_00101930 @ 00101930  body=344
 * ============================================================ */

void FUN_00101930(float param_1)

{
  uint uVar1;
  
  uVar1 = (uint)((long)(int)(param_1 * 80.0) << 0x18) | 0x321802;
  FUN_00100ee8(0x5a,0x82,uVar1,0x1a4,0x158,uVar1,0x23,0x14);
  DAT_0011b180 = (undefined)(int)(param_1 * 128.0);
  FUN_00102e80(0x6e,0x1c2,0x83,0x24,1,0x11b170,0x10a308);
  FUN_00105900(0x6e,0x100,400,0x102,0x24,(uint)((long)(int)(param_1 * 128.0) << 0x18) | 0xffffff);
  FUN_00102e80(0x6e,0x1c2,0x104,0x24,1,0x11b170,0x10a320,0x11b1a0);
  DAT_0011b180 = 0x80;
  return;
}



/* ============================================================
 * FUN_00101a88 @ 00101a88  body=136
 * ============================================================ */

void FUN_00101a88(void)

{
  FUN_001024a8();
  FUN_00101c60(0xbe,0xa7);
  DAT_0015f990 = FUN_00101cb0(10);
  DAT_0015fa0c = 0x10000;
  if (DAT_0015f990 < 0x3a) {
    DAT_0015fa00 = 0x1000;
    DAT_0015fa08 = 0x10000;
  }
  else if (DAT_0015f990 == 0x40) {
    DAT_0015fa00 = 0x1000;
    DAT_0015fa08 = 0x18000;
    DAT_0015fa0c = 0;
  }
  else {
    DAT_0015fa0c = 0xffffffff;
  }
  return;
}



/* ============================================================
 * FUN_00101b10 @ 00101b10  body=12
 * ============================================================ */

undefined4 FUN_00101b10(void)

{
  return Status;
}



/* ============================================================
 * FUN_00101b20 @ 00101b20  body=12
 * ============================================================ */

void FUN_00101b20(undefined4 param_1)

{
  Status = param_1;
  return;
}



/* ============================================================
 * FUN_00101b30 @ 00101b30  body=40
 * ============================================================ */

void FUN_00101b30(void)

{
  ulong uVar1;
  
  uVar1 = FUN_00101b10();
  FUN_00101b20(uVar1 & 0xffffffffffffffe7);
  return;
}



/* ============================================================
 * FUN_00101b58 @ 00101b58  body=44
 * ============================================================ */

void FUN_00101b58(void)

{
  ulong uVar1;
  
  uVar1 = FUN_00101b10();
  FUN_00101b20(uVar1 & 0xffffffffffffffe7 | 0x10);
  return;
}



/* ============================================================
 * FUN_00101b88 @ 00101b88  body=44
 * ============================================================ */

void FUN_00101b88(int param_1)

{
  int local_10;
  
  local_10 = param_1;
  do {
    local_10 = local_10 + -1;
  } while (local_10 != 0);
  return;
}



/* ============================================================
 * FUN_00101bb8 @ 00101bb8  body=76
 * ============================================================ */

void FUN_00101bb8(undefined param_1,undefined param_2)

{
  SYNC(0);
  uRam1fc001ad = param_1;
  FUN_00101b88(0x32);
  SYNC(0);
  uRam1fc001ad = param_2;
  FUN_00101b88(0x32);
  return;
}



/* ============================================================
 * FUN_00101c60 @ 00101c60  body=76
 * ============================================================ */

void FUN_00101c60(undefined param_1,undefined param_2)

{
  SYNC(0);
  uRam1fc001ad = param_1;
  FUN_00101b88(0x32);
  SYNC(0);
  uRam1fc001ad = param_2;
  FUN_00101b88(0x32);
  return;
}



/* ============================================================
 * FUN_00101cb0 @ 00101cb0  body=84
 * ============================================================ */

undefined FUN_00101cb0(undefined param_1)

{
  undefined uVar1;
  
  SYNC(0);
  uRam1fc001ad = param_1;
  FUN_00101b88(0x32);
  uVar1 = uRam1fc001ad;
  SYNC(0);
  FUN_00101b88(0x32);
  return uVar1;
}



/* ============================================================
 * FUN_00101d08 @ 00101d08  body=288
 * ============================================================ */

ulong FUN_00101d08(uint param_1)

{
  uint uVar1;
  ulong uVar2;
  
  if ((DAT_0015f990 == '8') || (DAT_0015f990 == '@')) {
    uVar1 = param_1 & 0xff;
    if (DAT_0015f990 == '@') {
      param_1 = param_1 ^ 0x18000;
      uVar1 = param_1 & 0xff;
    }
    FUN_00101bb8(0,uVar1);
    FUN_00101bb8(1,param_1 >> 8 & 0xff);
    FUN_00101bb8(2,param_1 >> 0x10 & 0xff);
    FUN_00101bb8(6,0);
    SYNC(0);
    FUN_00101b88(0x32);
    uVar2 = (ulong)bRam1fc001ad;
    SYNC(0);
    FUN_00101b88(0x32);
  }
  else {
    FUN_00101c60(0,param_1 & 0xff);
    FUN_00101c60(1,param_1 >> 8 & 0xff);
    FUN_00101c60(2,param_1 >> 0x10 & 0xff);
    FUN_00101c60(3,param_1 >> 0x18);
    FUN_00101c60(6,0);
    do {
      uVar2 = FUN_00101cb0(7);
    } while ((uVar2 & 1) != 0);
    uVar2 = FUN_00101cb0(5);
  }
  return uVar2;
}



/* ============================================================
 * FUN_00101e28 @ 00101e28  body=484
 * ============================================================ */

undefined4 FUN_00101e28(ulong param_1,ulong param_2)

{
  byte bVar1;
  ulong uVar2;
  ulong uVar3;
  uint uVar4;
  
  param_2 = param_2 & 0xff;
  if ((DAT_0015f990 == '8') || (DAT_0015f990 == '@')) {
    if (DAT_0015f990 == '@') {
      param_1 = param_1 ^ 0x18000;
    }
    FUN_00101bb8(0,param_1 & 0xff);
    FUN_00101bb8(1,(uint)param_1 >> 8 & 0xff);
    FUN_00101bb8(2,(uint)param_1 >> 0x10 & 0xff);
    FUN_00101bb8(4,param_2);
    bVar1 = 0;
    do {
      SYNC(0);
      bVar1 = bVar1 + 1;
    } while (bVar1 < 0xd);
    do {
      uVar2 = FUN_00101d08(param_1);
      uVar3 = FUN_00101d08(param_1);
    } while ((uVar2 & 0x40) != (uVar3 & 0x40));
    uVar2 = FUN_00101d08(param_1);
    if (uVar2 != param_2) {
      if (DAT_0015f990 == '@') {
        param_1 = param_1 ^ 0x18000;
      }
      DAT_0015f98c = (uint)param_1 & 0xffffff | (int)uVar2 << 0x18;
      return 0;
    }
  }
  else {
    FUN_00101c60(0,param_1 & 0xff);
    uVar4 = (uint)param_1;
    FUN_00101c60(1,uVar4 >> 8 & 0xff);
    FUN_00101c60(2,uVar4 >> 0x10 & 0xff);
    FUN_00101c60(3,uVar4 >> 0x18);
    FUN_00101c60(4,param_2);
    FUN_00101c60(6,1);
    do {
      uVar2 = FUN_00101cb0(7);
    } while ((uVar2 & 1) != 0);
    do {
      uVar2 = FUN_00101d08(param_1);
      uVar3 = FUN_00101d08(param_1);
    } while ((uVar2 & 0x40) != (uVar3 & 0x40));
    uVar2 = FUN_00101d08(param_1);
    if (uVar2 != param_2) {
      return 0;
    }
  }
  return 1;
}



/* ============================================================
 * FUN_00102010 @ 00102010  body=408
 * ============================================================ */

bool FUN_00102010(ulong param_1)

{
  uint uVar1;
  byte bVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  
  if ((DAT_0015f990 == '8') || (DAT_0015f990 == '@')) {
    if (DAT_0015f990 == '@') {
      param_1 = param_1 ^ 0x18000;
    }
    FUN_00101bb8(0,param_1 & 0xff);
    FUN_00101bb8(1,(uint)param_1 >> 8 & 0xff);
    FUN_00101bb8(2,(uint)param_1 >> 0x10 & 0xff);
    FUN_00101bb8(5,0);
    bVar2 = 0;
    do {
      SYNC(0);
      bVar2 = bVar2 + 1;
    } while (bVar2 < 0x13);
    do {
      uVar3 = FUN_00101d08(param_1);
      uVar4 = FUN_00101d08(param_1);
    } while ((uVar3 & 0x40) != (uVar4 & 0x40));
    lVar5 = FUN_00101d08(param_1);
  }
  else {
    uVar1 = (uint)param_1;
    FUN_00101c60(0,0);
    FUN_00101c60(1,(uVar1 & 0xfffff000) >> 8 & 0xf0);
    FUN_00101c60(2,uVar1 >> 0x10 & 0xff);
    FUN_00101c60(3,uVar1 >> 0x18);
    FUN_00101c60(6,2);
    do {
      uVar3 = FUN_00101cb0(7);
    } while ((uVar3 & 1) != 0);
    do {
      uVar3 = FUN_00101d08(param_1);
      uVar4 = FUN_00101d08(param_1);
    } while ((uVar3 & 0x40) != (uVar4 & 0x40));
    lVar5 = FUN_00101d08(param_1);
  }
  return lVar5 == 0xff;
}



/* ============================================================
 * FUN_001021a8 @ 001021a8  body=144
 * ============================================================ */

undefined4 FUN_001021a8(uint param_1,int param_2)

{
  long lVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < param_2) {
    do {
      lVar1 = FUN_00101d08(param_1);
      if (lVar1 != 0xff) {
        DAT_0015f98c = param_1 & 0xffffff | (int)lVar1 << 0x18;
        return 0;
      }
      iVar2 = iVar2 + 1;
      param_1 = param_1 + 1;
    } while (iVar2 < param_2);
  }
  return 1;
}



/* ============================================================
 * FUN_00102238 @ 00102238  body=140
 * ============================================================ */

undefined4 FUN_00102238(int param_1,int param_2,int param_3)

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
      lVar1 = FUN_00101e28(param_1 + param_3,*(undefined *)(param_2 + param_3));
      iVar2 = iVar2 + 1;
    } while (lVar1 == 0);
    param_3 = param_3 + -1;
  } while( true );
}



/* ============================================================
 * FUN_001022c8 @ 001022c8  body=156
 * ============================================================ */

undefined4 FUN_001022c8(int param_1,int param_2,int param_3)

{
  ulong uVar1;
  byte *pbVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < param_3) {
    do {
      uVar1 = FUN_00101d08(param_1);
      pbVar2 = (byte *)(param_2 + iVar3);
      iVar3 = iVar3 + 1;
      if (uVar1 != *pbVar2) {
        REG_GS_BGCOLOR = 0xff00;
        DAT_0015f98c = param_1;
        return 0;
      }
      param_1 = param_1 + 1;
    } while (iVar3 < param_3);
  }
  return 1;
}



/* ============================================================
 * FUN_00102368 @ 00102368  body=136
 * ============================================================ */

undefined4 FUN_00102368(void)

{
  long lVar1;
  uint uVar2;
  int iVar3;
  
  uVar2 = 0;
  if (DAT_0015fa08 != 0) {
    do {
      iVar3 = 0;
      while( true ) {
        FUN_00102010(uVar2 + DAT_0015fa0c);
        lVar1 = FUN_001021a8(uVar2 + DAT_0015fa0c,DAT_0015fa00);
        iVar3 = iVar3 + 1;
        if (lVar1 != 0) break;
        if (3 < iVar3) {
          return 0xffffffff;
        }
      }
      uVar2 = uVar2 + DAT_0015fa00;
    } while (uVar2 < DAT_0015fa08);
  }
  return 0;
}



/* ============================================================
 * FUN_001023f0 @ 001023f0  body=40
 * ============================================================ */

void FUN_001023f0(void)

{
  FUN_00101c60(0xc,0x1e);
  FUN_00101c60(0xd,0x47);
  return;
}



/* ============================================================
 * FUN_00102418 @ 00102418  body=140
 * ============================================================ */

undefined4 FUN_00102418(undefined8 param_1)

{
  long lVar1;
  int iVar2;
  
  iVar2 = 0;
  while( true ) {
    lVar1 = FUN_00102368();
    if (lVar1 == -1) {
      return 0xffffffff;
    }
    lVar1 = FUN_00102238(DAT_0015fa0c,param_1,DAT_0015fa08);
    if ((lVar1 != 0) && (lVar1 = FUN_001022c8(DAT_0015fa0c,param_1,DAT_0015fa08 != 0), lVar1 != 0))
    break;
    iVar2 = iVar2 + 1;
    if (3 < iVar2) {
      return 0xfffffffe;
    }
  }
  return 0;
}



/* ============================================================
 * FUN_001024a8 @ 001024a8  body=164
 * ============================================================ */

void FUN_001024a8(void)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  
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
  return;
}



/* ============================================================
 * FUN_00102550 @ 00102550  body=8
 * ============================================================ */

undefined4 FUN_00102550(void)

{
  return DAT_0015f98c;
}



/* ============================================================
 * FUN_00102558 @ 00102558  body=44
 * ============================================================ */

void FUN_00102558(void)

{
  undefined4 *puVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    puVar1 = (undefined4 *)(uVar2 + 0xbc000000);
    uVar2 = uVar2 + 4;
    *puVar1 = 0;
  } while (uVar2 < 0x1000);
  return;
}



/* ============================================================
 * FUN_00102588 @ 00102588  body=72
 * ============================================================ */

uint FUN_00102588(uint *param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = 0;
  uVar3 = 0;
  uVar2 = 0;
  if (DAT_0015fa08 >> 2 != 0) {
    do {
      uVar1 = *param_1;
      uVar3 = uVar3 + 1;
      param_1 = param_1 + 1;
      uVar4 = uVar4 + uVar1;
      uVar2 = uVar2 ^ uVar1;
    } while (uVar3 < DAT_0015fa08 >> 2);
  }
  return uVar2 ^ uVar4;
}



/* ============================================================
 * entry @ 001025d8  body=324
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
  undefined8 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  
  puVar2 = &DAT_0015fa00;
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
  FUN_00100000(uVar4,puVar5,0x20000,0x15fac0,0x1026dc);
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



/* ============================================================
 * FUN_00102720 @ 00102720  body=56
 * ============================================================ */

void FUN_00102720(void)

{
  undefined8 uVar1;
  
  DI();
  uVar1 = 0xff23;
  if (DAT_0015f820 != 0) {
    uVar1 = 0x7f23;
  }
  REG_GS_PMODE = uVar1;
  DAT_0015f81c = 1;
  EI();
  return;
}



/* ============================================================
 * FUN_00102758 @ 00102758  body=28
 * ============================================================ */

void FUN_00102758(void)

{
  FUN_00102ae0();
  FUN_00102ae0();
  return;
}



/* ============================================================
 * FUN_00102778 @ 00102778  body=12
 * ============================================================ */

void FUN_00102778(undefined4 param_1)

{
  DAT_0015f820 = param_1;
  return;
}



/* ============================================================
 * FUN_00102788 @ 00102788  body=356
 * ============================================================ */

void FUN_00102788(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  
  FUN_00102d20();
  uVar3 = 2;
  if (*param_1 == 0) {
    uVar3 = 3;
  }
  FUN_00102e40(uVar3,param_1[5] != 0);
  FUN_00105500(param_1[3],param_1[4],param_1[1],param_1[2]);
  fVar7 = (float)FUN_00102b18(param_1[6]);
  fVar8 = (float)FUN_00102b18(param_1[7]);
  iVar1 = param_1[1];
  iVar5 = iVar1 * param_1[2];
  DAT_0019fc40 = param_1;
  param_1[8] = 0;
  iVar4 = iVar5 * (int)fVar7;
  iVar6 = iVar1 + 0x3f;
  if (-1 < iVar1) {
    iVar6 = iVar1;
  }
  iVar2 = iVar4 * 2;
  param_1[9] = iVar4;
  DAT_0015f810 = iVar5 * (int)fVar8 + iVar2 + 0x8000;
  param_1[10] = iVar2;
  DAT_0015f814 = 0x400000 - DAT_0015f810;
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
  FUN_00105608(iVar1,param_1[2],0,iVar5 >> 0xd,param_1[6],iVar4 >> 0xd,param_1[7]);
  FUN_00103e08(0x1e4a80,0x15fc40,0x40000);
  DAT_0015fa10 = param_2;
  return;
}



/* ============================================================
 * FUN_001028f0 @ 001028f0  body=372
 * ============================================================ */

void FUN_001028f0(long param_1)

{
  int iVar1;
  undefined8 uVar2;
  
  if (DAT_0015f81c != 0) {
    DI();
    uVar2 = 0xff23;
    if (DAT_0015f820 != 0) {
      uVar2 = 0x7f23;
    }
    REG_GS_PMODE = uVar2;
    if (param_1 == 0) {
      iVar1 = *(int *)(DAT_0019fc40 + 0x20);
    }
    else {
      iVar1 = *(int *)(DAT_0019fc40 + 0x24);
    }
    REG_GS_DISPFB2 = (long)iVar1 | (long)*(int *)(DAT_0019fc40 + 0x2c) << 9;
    iVar1 = *(int *)(DAT_0019fc40 + 4);
    if (iVar1 == 0) {
      trap(7);
    }
    REG_GS_DISPLAY2 =
         (long)(*(int *)(DAT_0019fc40 + 0xc) * (0xa00 / iVar1) |
                *(int *)(DAT_0019fc40 + 0x10) << 0xc | ((iVar1 + 0x9ff) / iVar1 + -1) * 0x800000) |
         (long)(*(int *)(DAT_0019fc40 + 8) + -1) << 0x2c | 0x9ff00000000U;
    if (param_1 == 0) {
      iVar1 = *(int *)(DAT_0019fc40 + 0x20);
    }
    else {
      iVar1 = *(int *)(DAT_0019fc40 + 0x24);
    }
    REG_GS_DISPFB1 = (long)iVar1 | (long)*(int *)(DAT_0019fc40 + 0x2c) << 9;
    iVar1 = *(int *)(DAT_0019fc40 + 4);
    if (iVar1 == 0) {
      trap(7);
    }
    REG_GS_DISPLAY1 =
         (long)(*(int *)(DAT_0019fc40 + 0xc) * (0xa00 / iVar1) |
                (*(int *)(DAT_0019fc40 + 0x10) + 1) * 0x1000 |
               ((iVar1 + 0x9ff) / iVar1 + -1) * 0x800000) |
         (long)(*(int *)(DAT_0019fc40 + 8) + -1) << 0x2c | 0x9ff00000000U;
    REG_GS_EXTWRITE = 0;
    EI();
  }
  return;
}



/* ============================================================
 * FUN_00102a78 @ 00102a78  body=12
 * ============================================================ */

void FUN_00102a78(void)

{
  FUN_00103ce8(0x1e4a80);
  return;
}



/* ============================================================
 * FUN_00102a98 @ 00102a98  body=68
 * ============================================================ */

void FUN_00102a98(void)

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
 * FUN_00102ae0 @ 00102ae0  body=52
 * ============================================================ */

void FUN_00102ae0(void)

{
  FUN_001028f0(DAT_0015f818);
  DAT_0015f818 = DAT_0015f818 ^ 1;
  FUN_001055c0();
  return;
}



/* ============================================================
 * FUN_00102b18 @ 00102b18  body=112
 * ============================================================ */

undefined4 FUN_00102b18(undefined8 param_1)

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
 * FUN_00102c28 @ 00102c28  body=36
 * ============================================================ */

void FUN_00102c28(void)

{
  FUN_001054e0(DAT_0015f818);
  return;
}



/* ============================================================
 * FUN_00102c58 @ 00102c58  body=92
 * ============================================================ */

undefined4 FUN_00102c58(undefined4 param_1)

{
  undefined4 in_v0_lo;
  
  DI();
  syscall(0);
  syscall(0);
  EI();
  FUN_00102ce0(2,param_1,0);
  return in_v0_lo;
}



/* ============================================================
 * FUN_00102ce0 @ 00102ce0  body=32
 * ============================================================ */

void FUN_00102ce0(void)

{
  DI();
  syscall(0);
  EI();
  return;
}



/* ============================================================
 * FUN_00102d20 @ 00102d20  body=132
 * ============================================================ */

void FUN_00102d20(void)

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
 * FUN_00102da8 @ 00102da8  body=36
 * ============================================================ */

void FUN_00102da8(undefined4 param_1)

{
  uint uVar1;
  
  REG_DMAC_2_GIF_TADR = param_1;
  REG_DMAC_2_GIF_QWC = 0;
  uVar1 = REG_DMAC_2_GIF_CHCR;
  REG_DMAC_2_GIF_CHCR = uVar1 | 0x105;
  return;
}



/* ============================================================
 * FUN_00102dd0 @ 00102dd0  body=52
 * ============================================================ */

void FUN_00102dd0(void)

{
  uint uVar1;
  
  do {
    uVar1 = REG_DMAC_2_GIF_CHCR;
  } while ((uVar1 & 0x100) != 0);
  return;
}



/* ============================================================
 * FUN_00102e08 @ 00102e08  body=28
 * ============================================================ */

undefined4 FUN_00102e08(void)

{
  undefined4 uVar1;
  
  uVar1 = 3;
  if (cRam1fc7ff52 != 'E') {
    uVar1 = 2;
  }
  return uVar1;
}



/* ============================================================
 * FUN_00102e28 @ 00102e28  body=20
 * ============================================================ */

void FUN_00102e28(void)

{
  syscall(0);
  return;
}



/* ============================================================
 * FUN_00102e40 @ 00102e40  body=60
 * ============================================================ */

void FUN_00102e40(undefined8 param_1,undefined8 param_2)

{
  REG_GS_CSR = 0x200;
  SYNC(0x10);
  REG_GS_CSR = 0;
  syscall(0);
  FUN_00102e28(param_2,param_1,0);
  return;
}



/* ============================================================
 * FUN_00102e80 @ 00102e80  body=1300
 * ============================================================ */

void FUN_00102e80(int param_1,int param_2,int param_3,undefined4 param_4,int param_5,int *param_6,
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
  lVar6 = FUN_001083b8(0x1dfc90,0x1000,param_7,&local_8);
  if (-1 < lVar6) {
    FUN_001035b8(*param_6,0);
    if ((param_6[2] & 1U) == 0) {
      uVar7 = param_6[3];
      uVar3 = (uint)*(byte *)(param_6 + 4) << 0x18;
    }
    else {
      uVar3 = 0xff000000;
      uVar7 = param_6[3];
    }
    uVar12 = 0;
LAB_00102fb0:
    iVar4 = FUN_00106b54(0x1dfc90);
    if (uVar12 < iVar4 + 1U) {
      uVar5 = uVar12 + 1;
      if (((&DAT_001dfc90)[uVar12] != '\r') || ((&DAT_001dfc91)[uVar12] != '\n')) goto LAB_00102f8c;
      uVar5 = uVar12 + 2;
      goto LAB_00102fac;
    }
    iVar14 = 0;
    iVar4 = param_1;
    local_10c = param_3;
    if (0 < local_100) {
      do {
        iVar11 = 0;
        cVar1 = (&DAT_001dfc90)[iVar9];
        iVar10 = iVar9;
        while (cVar1 != '\n') {
          if (cVar1 == '\r') goto LAB_0010308c;
          if (cVar1 == '\0') break;
          puVar8 = &DAT_001e0c90 + iVar11;
          cVar1 = (&DAT_001dfc91)[iVar10];
          iVar11 = iVar11 + 1;
          *puVar8 = (&DAT_001dfc90)[iVar10];
          iVar10 = iVar10 + 1;
        }
        iVar9 = iVar10 + 1;
        if ((&DAT_001dfc90)[iVar10] == '\r') {
LAB_0010308c:
          iVar9 = iVar10 + 1;
          if ((&DAT_001dfc90)[iVar9] == '\n') {
            iVar9 = iVar10 + 2;
          }
        }
        iVar14 = iVar14 + 1;
        iVar10 = 0;
        (&DAT_001e0c90)[iVar11] = 0;
        uVar12 = 0;
        while( true ) {
          uVar5 = FUN_00106b54(0x1e0c90);
          if (uVar5 <= uVar12) break;
          bVar2 = (&DAT_001e0c90)[uVar12];
          if (bVar2 - 7 < 3) {
            iVar11 = *param_6;
LAB_00103100:
            iVar11 = *(int *)(iVar11 + 0x40);
          }
          else {
            if ((char)bVar2 == 0xc) {
              iVar11 = *param_6;
              goto LAB_00103100;
            }
            iVar11 = (int)((float)(uint)*(byte *)(*(int *)(*param_6 + 0x54) + (int)(char)bVar2) *
                          (float)param_6[1]) + *(int *)(*param_6 + 0x4c);
          }
          iVar10 = iVar10 + iVar11;
          uVar12 = uVar12 + 1;
        }
        if (param_5 == 2) {
          iVar11 = param_2 - iVar10;
LAB_001031e0:
          uVar12 = param_6[2];
          iVar4 = iVar11;
        }
        else {
          iVar11 = param_1;
          if (param_5 < 3) {
            if (param_5 == 1) goto LAB_001031e0;
            uVar12 = param_6[2];
          }
          else {
            if (param_5 == 3) {
              if (iVar10 <= param_2 - param_1) {
                iVar11 = (param_1 + (param_2 - param_1) / 2) - iVar10 / 2;
              }
              goto LAB_001031e0;
            }
            uVar12 = param_6[2];
          }
        }
        if ((uVar12 & 2) != 0) {
          iVar11 = local_10c + (int)((float)*(int *)(*param_6 + 0x44) * (float)param_6[1]);
          FUN_00104280(0x1e4a80,iVar4,iVar11,iVar4 + iVar10,iVar11 + 2,param_4,uVar7 | uVar3);
        }
        fVar15 = (float)param_6[1];
        pcVar13 = &DAT_001e0c90;
        iVar10 = *(int *)(*param_6 + 0x44);
        for (uVar12 = 0; uVar5 = FUN_00106b54(0x1e0c90), uVar12 < uVar5; uVar12 = uVar12 + 1) {
          iVar11 = *param_6;
          if (*(int *)(iVar11 + 0x48) == 0) {
            trap(7);
          }
          iVar16 = (int)((float)(uint)*(byte *)(*(int *)(iVar11 + 0x54) + (int)*pcVar13) *
                        (float)param_6[1]);
          if (iVar16 + iVar4 <= param_2) {
            FUN_00104de0(0x1e4a80,iVar4);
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
LAB_00102f8c:
  pcVar13 = &DAT_001dfc90 + uVar12;
  if ((*pcVar13 == '\n') || (uVar12 = uVar5, *pcVar13 == '\0')) {
LAB_00102fac:
    local_100 = local_100 + 1;
    uVar12 = uVar5;
  }
  goto LAB_00102fb0;
}



/* ============================================================
 * FUN_00103488 @ 00103488  body=128
 * ============================================================ */

uint FUN_00103488(uint param_1)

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
 * FUN_00103508 @ 00103508  body=176
 * ============================================================ */

void FUN_00103508(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = param_1;
  if (DAT_0015f824 != -1) {
    iVar1 = FUN_00103848();
    *(int *)(iVar1 + 0x3c) = param_1;
    iVar1 = DAT_0015f824;
  }
  DAT_0015f824 = iVar1;
  *(undefined4 *)(param_1 + 0x3c) = 0xffffffff;
  uVar2 = FUN_00103488(*(undefined4 *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0x2c) = uVar2;
  uVar2 = FUN_00103488(*(undefined4 *)(param_1 + 4));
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
 * FUN_001035b8 @ 001035b8  body=500
 * ============================================================ */

void FUN_001035b8(undefined8 param_1,long param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  float fVar3;
  int iVar4;
  
  puVar2 = (undefined4 *)param_1;
  if (puVar2[0xe] == 0) {
    if (param_2 != 0) {
      FUN_00103898(param_1);
    }
  }
  else {
    fVar3 = (float)FUN_00102b18(*puVar2);
    iVar4 = (int)((float)puVar2[0xb] * (float)puVar2[10] * fVar3);
    uVar1 = DAT_0015f828 + iVar4;
    if ((int)uVar1 < 0x400001) {
      puVar2[8] = DAT_0015f828;
    }
    else {
      FUN_001037c0();
      uVar1 = DAT_0015f828 + iVar4;
      puVar2[8] = DAT_0015f828;
    }
    DAT_0015f828 = uVar1;
    if ((uVar1 & 0xff) == 0) {
      iVar4 = puVar2[7];
    }
    else {
      iVar4 = puVar2[7];
      do {
        DAT_0015f828 = DAT_0015f828 + 1;
      } while ((DAT_0015f828 & 0xff) != 0);
    }
    if (iVar4 != 0) {
      fVar3 = (float)FUN_00102b18(puVar2[5]);
      uVar1 = DAT_0015f828 + (int)(fVar3 * 256.0);
      if ((int)uVar1 < 0x400001) {
        puVar2[0xc] = DAT_0015f828;
        DAT_0015f828 = uVar1;
      }
      else {
        FUN_001037c0();
        puVar2[0xc] = DAT_0015f828;
        DAT_0015f828 = DAT_0015f828 + (int)(fVar3 * 256.0);
      }
      for (; (DAT_0015f828 & 0xff) != 0; DAT_0015f828 = DAT_0015f828 + 1) {
      }
    }
    FUN_00103898(param_1);
    puVar2[0xe] = 0;
  }
  FUN_00104a98(0x1e4a80,puVar2[8] + DAT_0015f810,puVar2[9],puVar2[10],puVar2[0xb],*puVar2,
               puVar2[0xc] + DAT_0015f810,puVar2[6]);
  return;
}



/* ============================================================
 * FUN_001037c0 @ 001037c0  body=40
 * ============================================================ */

void FUN_001037c0(void)

{
  FUN_001037e8(0x1037b0);
  DAT_0015f828 = 0;
  return;
}



/* ============================================================
 * FUN_001037e8 @ 001037e8  body=96
 * ============================================================ */

int FUN_001037e8(code *param_1)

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



/* ============================================================
 * FUN_00103848 @ 00103848  body=76
 * ============================================================ */

int FUN_00103848(void)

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



/* ============================================================
 * FUN_00103898 @ 00103898  body=232
 * ============================================================ */

void FUN_00103898(undefined4 *param_1)

{
  int iVar1;
  
  FUN_00104470(0x1e4a80,param_1[8] + DAT_0015f810,param_1[9],0,0,*param_1,param_1[3],param_1[1]);
  iVar1 = param_1[7];
  if (iVar1 != 0) {
    if (param_1[6] == 0) {
      FUN_00104470(0x1e4a80,param_1[0xc] + DAT_0015f810,param_1[0xd],0,0,param_1[5],iVar1,0x10);
    }
    else {
      FUN_00104470(0x1e4a80,param_1[0xc] + DAT_0015f810,param_1[0xd],0,0,param_1[5],iVar1,0x100);
    }
  }
  return;
}



/* ============================================================
 * FUN_00103980 @ 00103980  body=84
 * ============================================================ */

undefined4 FUN_00103980(undefined8 param_1)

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
 * FUN_001039d8 @ 001039d8  body=68
 * ============================================================ */

undefined4 FUN_001039d8(undefined8 param_1)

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
 * FUN_00103a20 @ 00103a20  body=152
 * ============================================================ */

void FUN_00103a20(int param_1,undefined8 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)param_2;
  puVar4[1] = *(undefined4 *)(param_1 + 4);
  puVar4[2] = *(undefined4 *)(param_1 + 8);
  uVar2 = FUN_00103980(*(undefined4 *)(param_1 + 0xc));
  *puVar4 = uVar2;
  iVar3 = FUN_001039d8(*(undefined4 *)(param_1 + 0xc));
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
  FUN_00103508(param_2);
  return;
}



/* ============================================================
 * FUN_00103ab8 @ 00103ab8  body=172
 * ============================================================ */

void FUN_00103ab8(int param_1,undefined8 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)param_2;
  puVar3[1] = *(undefined4 *)(param_1 + 4);
  puVar3[2] = *(undefined4 *)(param_1 + 8);
  uVar1 = FUN_00103980(*(undefined4 *)(param_1 + 0xc));
  *puVar3 = uVar1;
  iVar2 = FUN_001039d8(*(undefined4 *)(param_1 + 0xc));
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
  FUN_00103508(param_2);
  puVar3[0x10] = 0;
  puVar3[0x11] = 0x80;
  return;
}



/* ============================================================
 * FUN_00103b68 @ 00103b68  body=204
 * ============================================================ */

void FUN_00103b68(int param_1,undefined8 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)param_2;
  puVar3[1] = *(undefined4 *)(param_1 + 4);
  puVar3[2] = *(undefined4 *)(param_1 + 8);
  uVar1 = FUN_00103980(*(undefined4 *)(param_1 + 0xc));
  *puVar3 = uVar1;
  iVar2 = FUN_001039d8(*(undefined4 *)(param_1 + 0xc));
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
  FUN_00103508(param_2);
  puVar3[0x15] = param_3;
  puVar3[0x12] = 0x10;
  puVar3[0x14] = 1;
  puVar3[0x10] = 0x10;
  puVar3[0x11] = 0x10;
  puVar3[0x13] = 1;
  return;
}



/* ============================================================
 * FUN_00103c38 @ 00103c38  body=16
 * ============================================================ */

void FUN_00103c38(undefined8 *param_1)

{
  param_1[1] = 0;
  *param_1 = 0x70000000;
  return;
}



/* ============================================================
 * FUN_00103c48 @ 00103c48  body=28
 * ============================================================ */

int FUN_00103c48(int param_1)

{
  return (*(int *)(param_1 + 0xc) + (*(uint *)(param_1 + 8) >> 1)) - *(int *)(param_1 + 0x14);
}



/* ============================================================
 * FUN_00103c68 @ 00103c68  body=124
 * ============================================================ */

void FUN_00103c68(undefined4 *param_1)

{
  FUN_00108440(0x10a478,*param_1);
  FUN_00108440(0x10a490,param_1[1]);
  FUN_00108440(0x10a4a8,param_1[2]);
  FUN_00108440(0x10a4b8,param_1[3]);
  FUN_00108440(0x10a4c8,param_1[4]);
  FUN_00108440(0x10a4e0,param_1[5]);
  return;
}



/* ============================================================
 * FUN_00103ce8 @ 00103ce8  body=112
 * ============================================================ */

void FUN_00103ce8(int *param_1)

{
  int iVar1;
  
  FUN_00102dd0();
  FlushCache(0);
  FUN_00102da8(param_1[3]);
  if (param_1[3] == *param_1) {
    FUN_00103c38(param_1[1]);
    iVar1 = param_1[1];
  }
  else {
    FUN_00103c38();
    iVar1 = *param_1;
  }
  param_1[4] = iVar1;
  param_1[5] = iVar1 + 0x10;
  param_1[3] = iVar1;
  return;
}



/* ============================================================
 * FUN_00103d58 @ 00103d58  body=112
 * ============================================================ */

void FUN_00103d58(int *param_1)

{
  int iVar1;
  
  FUN_00102dd0();
  iFlushCache(0);
  FUN_00102da8(param_1[3]);
  if (param_1[3] == *param_1) {
    FUN_00103c38(param_1[1]);
    iVar1 = param_1[1];
  }
  else {
    FUN_00103c38();
    iVar1 = *param_1;
  }
  param_1[4] = iVar1;
  param_1[5] = iVar1 + 0x10;
  param_1[3] = iVar1;
  return;
}



/* ============================================================
 * FUN_00103dc8 @ 00103dc8  body=60
 * ============================================================ */

void FUN_00103dc8(undefined8 param_1)

{
  ulong uVar1;
  
  uVar1 = FUN_00103c48();
  if (uVar1 < 0x90) {
    FUN_00103ce8(param_1);
    return;
  }
  return;
}



/* ============================================================
 * FUN_00103e08 @ 00103e08  body=112
 * ============================================================ */

undefined4 FUN_00103e08(int *param_1,ulong param_2,long param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  if (((param_2 & 0xf) == 0) && (0xfff < param_3)) {
    param_1[2] = (int)param_3;
    *param_1 = (int)param_2;
    param_1[1] = (int)param_2 + ((int)param_3 >> 4) * 8;
    FUN_00103c38(param_2);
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
 * FUN_00104190 @ 00104190  body=240
 * ============================================================ */

void FUN_00104190(undefined8 param_1,int param_2,int param_3,long param_4,int param_5,int param_6,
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
  FUN_00103dc8(param_1);
  return;
}



/* ============================================================
 * FUN_00104280 @ 00104280  body=184
 * ============================================================ */

void FUN_00104280(undefined8 param_1,int param_2,int param_3,int param_4,int param_5,long param_6,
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
  FUN_00103dc8(param_1);
  return;
}



/* ============================================================
 * FUN_00104470 @ 00104470  body=680
 * ============================================================ */

void FUN_00104470(undefined8 param_1,int param_2,int param_3,ulong param_4,int param_5,uint param_6,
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
  FUN_00103dc8(param_1);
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
    FUN_00103dc8(param_1);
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
  FUN_00103dc8(param_1);
  return;
}



/* ============================================================
 * FUN_00104718 @ 00104718  body=420
 * ============================================================ */

void FUN_00104718(undefined8 param_1,int param_2,int param_3,long param_4,int param_5,int param_6,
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
  FUN_00103dc8(param_1);
  return;
}



/* ============================================================
 * FUN_00104a98 @ 00104a98  body=556
 * ============================================================ */

void FUN_00104a98(undefined8 param_1,uint param_2,uint param_3,ulong param_4,ulong param_5,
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
  FUN_00103dc8(param_1);
  return;
}



/* ============================================================
 * FUN_00104cc8 @ 00104cc8  body=276
 * ============================================================ */

void FUN_00104cc8(undefined8 param_1,int param_2,int param_3,ulong param_4,long param_5,int param_6,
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
  FUN_00103dc8(param_1);
  return;
}



/* ============================================================
 * FUN_00104de0 @ 00104de0  body=52
 * ============================================================ */

void FUN_00104de0(undefined8 param_1,int param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,int param_8)

{
  FUN_00104cc8(param_1,param_2 << 4,param_3 << 4,param_4 << 4,param_5 << 4,param_6 << 4,param_7 << 4
               ,param_8 << 4);
  return;
}



/* ============================================================
 * FUN_00105098 @ 00105098  body=380
 * ============================================================ */

void FUN_00105098(undefined8 param_1,int param_2,int param_3,ulong param_4,int param_5,int param_6,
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
  FUN_00103dc8(param_1);
  return;
}



/* ============================================================
 * FUN_001054e0 @ 001054e0  body=28
 * ============================================================ */

undefined8 FUN_001054e0(long param_1)

{
  if (param_1 == 0) {
    return DAT_001e4c50;
  }
  return DAT_001e4b30;
}



/* ============================================================
 * FUN_00105500 @ 00105500  body=152
 * ============================================================ */

void FUN_00105500(int param_1,int param_2,long param_3,int param_4)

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
 * FUN_001055c0 @ 001055c0  body=72
 * ============================================================ */

void FUN_001055c0(long param_1)

{
  FUN_00102dd0();
  if (param_1 == 0) {
    FUN_00102da8(0x1e4bc0);
    return;
  }
  FUN_00102da8(0x1e4aa0);
  return;
}



/* ============================================================
 * FUN_00105608 @ 00105608  body=704
 * ============================================================ */

/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_00105608(long param_1,long param_2,ulong param_3,ulong param_4,long param_5,ulong param_6,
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
  
  FUN_0010686c(0x1e4bc0,0,0x110);
  FUN_0010686c(0x1e4aa0,0,0x110);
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



/* ============================================================
 * FUN_00105900 @ 00105900  body=52
 * ============================================================ */

void FUN_00105900(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  FUN_00104280(0x1e4a80,param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}



/* ============================================================
 * FUN_00105a50 @ 00105a50  body=92
 * ============================================================ */

void FUN_00105a50(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  FUN_00104190(0x1e4a80,param_1,param_2,param_8,param_3,param_4,param_8,param_5);
  return;
}



/* ============================================================
 * FUN_00105ab0 @ 00105ab0  body=100
 * ============================================================ */

uint * FUN_00105ab0(int param_1,int param_2)

{
  uint *puVar1;
  uint *puVar2;
  
  puVar1 = *(uint **)(&DAT_001e1d9c + param_2 * 0x14 + param_1 * 0x28);
  FUN_00108538(puVar1,puVar1 + 0x40);
  puVar2 = puVar1 + 0x10;
  if (puVar1[0x10] <= *puVar1) {
    puVar2 = puVar1;
  }
  return puVar2;
}



/* ============================================================
 * FUN_00105b18 @ 00105b18  body=384
 * ============================================================ */

undefined4 FUN_00105b18(void)

{
  int iVar1;
  long lVar2;
  undefined4 *puVar3;
  
  if (DAT_0015f82c == 0) {
    DAT_001e1ce4 = 0;
    DAT_001e1d0c = 0;
    do {
      lVar2 = FUN_00106c90(0x1e1cc0,0xffffffff8000010f,0);
      if (lVar2 < 0) {
        return 0xffffffff;
      }
      iVar1 = 0xfffff;
      do {
        iVar1 = iVar1 + -1;
      } while (iVar1 != -2);
    } while (DAT_001e1ce4 == 0);
    do {
      lVar2 = FUN_00106c90(0x1e1ce8,0xffffffff8000011f,0);
      if (lVar2 < 0) {
        return 0xfffffffd;
      }
      iVar1 = 0xfffff;
      do {
        iVar1 = iVar1 + -1;
      } while (iVar1 != -2);
    } while (DAT_001e1d0c == 0);
    FUN_00106148();
    puVar3 = &DAT_001e1d90;
    DAT_001e1d90 = 0;
    while( true ) {
      puVar3[1] = 0;
      puVar3[2] = 0;
      puVar3[5] = 0;
      puVar3[6] = 0;
      puVar3[7] = 0;
      puVar3 = puVar3 + 10;
      if (0x1e1ecf < (int)puVar3) break;
      *puVar3 = 0;
    }
    DAT_0015f82c = 1;
  }
  return 0;
}



/* ============================================================
 * FUN_00105c98 @ 00105c98  body=132
 * ============================================================ */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00105c98(void)

{
  int iVar1;
  long lVar2;
  
  DAT_001e1d10 = 0x8000010e;
  lVar2 = FUN_00106dc8(0x1e1cc0,1,0,0x1e1d10,0x80,0x1e1d10,0x80,0);
  if (lVar2 < 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = _DAT_001e1d1c;
    if (_DAT_001e1d1c == 1) {
      DAT_0015f82c = 0;
    }
  }
  return iVar1;
}



/* ============================================================
 * FUN_00105d20 @ 00105d20  body=320
 * ============================================================ */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00105d20(int param_1,int param_2,uint param_3)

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
      FUN_0010686c(iVar4,0xff,0x20);
      *(undefined4 *)(iVar4 + -8) = 0;
      *(undefined *)(iVar4 + -4) = 5;
      *(undefined *)(iVar4 + -3) = 2;
      *(undefined *)(iVar4 + -2) = 0;
      *(undefined4 *)(iVar4 + 0x20) = 0;
      iVar4 = iVar4 + 0x40;
    } while (-1 < iVar5);
    DAT_001e1d10 = 0x80000100;
    DAT_001e1d14 = param_1;
    DAT_001e1d18 = param_2;
    DAT_001e1d20 = param_3;
    lVar3 = FUN_00106dc8(0x1e1cc0,1,0,0x1e1d10,0x80,0x1e1d10,0x80,0);
    uVar2 = DAT_001e1d24;
    uVar1 = _DAT_001e1d1c;
    if (-1 < lVar3) {
      iVar4 = param_2 * 0x14 + param_1 * 0x28;
      (&DAT_001e1d90)[param_1 * 10 + param_2 * 5] = 1;
      *(uint *)(&DAT_001e1d9c + iVar4) = param_3;
      *(undefined4 *)(&DAT_001e1da0 + iVar4) = uVar2;
      return uVar1;
    }
  }
  return 0;
}



/* ============================================================
 * FUN_00105e60 @ 00105e60  body=176
 * ============================================================ */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00105e60(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  DAT_001e1d10 = 0x8000010d;
  DAT_001e1d20 = 1;
  DAT_001e1d14 = param_1;
  DAT_001e1d18 = param_2;
  iVar2 = FUN_00106dc8(0x1e1cc0,1,0,0x1e1d10,0x80,0x1e1d10,0x80,0);
  iVar1 = _DAT_001e1d1c;
  if (-1 < iVar2) {
    (&DAT_001e1d90)[param_1 * 10 + param_2 * 5] = 0;
    iVar2 = iVar1;
  }
  return iVar2;
}



/* ============================================================
 * FUN_00105f10 @ 00105f10  body=68
 * ============================================================ */

undefined FUN_00105f10(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  
  iVar1 = FUN_00105ab0();
  FUN_001067c0(param_3,iVar1 + 8,*(undefined4 *)(iVar1 + 0x28));
  return *(undefined *)(iVar1 + 0x28);
}



/* ============================================================
 * FUN_00105f58 @ 00105f58  body=104
 * ============================================================ */

char FUN_00105f58(undefined8 param_1,undefined8 param_2)

{
  char cVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  
  iVar3 = FUN_00105ab0();
  cVar1 = *(char *)(iVar3 + 4);
  cVar2 = cVar1;
  if (cVar1 == '\x06') {
    lVar4 = FUN_00105fc0(param_1,param_2);
    cVar2 = '\x05';
    if (lVar4 != 2) {
      cVar2 = cVar1;
    }
  }
  return cVar2;
}



/* ============================================================
 * FUN_00105fc0 @ 00105fc0  body=32
 * ============================================================ */

undefined FUN_00105fc0(void)

{
  int iVar1;
  
  iVar1 = FUN_00105ab0();
  return *(undefined *)(iVar1 + 5);
}



/* ============================================================
 * FUN_00105fe0 @ 00105fe0  body=44
 * ============================================================ */

undefined4 FUN_00105fe0(undefined8 param_1,undefined8 param_2,undefined param_3)

{
  int iVar1;
  
  iVar1 = FUN_00105ab0();
  *(undefined *)(iVar1 + 5) = param_3;
  return 1;
}



/* ============================================================
 * FUN_00106070 @ 00106070  body=104
 * ============================================================ */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00106070(void)

{
  undefined4 uVar1;
  long lVar2;
  
  DAT_001e1d10 = 0x8000010b;
  lVar2 = FUN_00106dc8(0x1e1cc0,1,0,0x1e1d10,0x80,0x1e1d10,0x80,0);
  uVar1 = _DAT_001e1d1c;
  if (lVar2 < 0) {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}



/* ============================================================
 * FUN_001060d8 @ 001060d8  body=108
 * ============================================================ */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_001060d8(undefined4 param_1)

{
  undefined4 uVar1;
  long lVar2;
  
  DAT_001e1d10 = 0x8000010c;
  DAT_001e1d14 = param_1;
  lVar2 = FUN_00106dc8(0x1e1cc0,1,0,0x1e1d10,0x80,0x1e1d10,0x80,0);
  uVar1 = _DAT_001e1d1c;
  if (lVar2 < 0) {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}



/* ============================================================
 * FUN_00106148 @ 00106148  body=8
 * ============================================================ */

undefined4 FUN_00106148(void)

{
  return 1;
}



/* ============================================================
 * FUN_00106150 @ 00106150  body=184
 * ============================================================ */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00106150(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  long lVar2;
  
  DAT_001e1d10 = 0x80000104;
  DAT_001e1d14 = (undefined4)param_1;
  DAT_001e1d18 = (undefined4)param_2;
  _DAT_001e1d1c = param_3;
  DAT_001e1d20 = param_4;
  lVar2 = FUN_00106dc8(0x1e1cc0,1,0,0x1e1d10,0x80,0x1e1d10,0x80,0);
  if (lVar2 < 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = DAT_001e1d24;
    if (DAT_001e1d24 == 1) {
      FUN_00105fe0(param_1,param_2,2);
      iVar1 = DAT_001e1d24;
    }
  }
  return iVar1;
}



/* ============================================================
 * FUN_00106208 @ 00106208  body=184
 * ============================================================ */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00106208(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  long lVar2;
  
  DAT_001e1d10 = 0x80000105;
  DAT_001e1d14 = (undefined4)param_1;
  DAT_001e1d18 = (undefined4)param_2;
  _DAT_001e1d1c = param_3;
  DAT_001e1d20 = param_4;
  lVar2 = FUN_00106dc8(0x1e1cc0,1,0,0x1e1d10,0x80,0x1e1d10,0x80,0);
  if (lVar2 < 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = DAT_001e1d24;
    if (DAT_001e1d24 == 1) {
      FUN_00105fe0(param_1,param_2,2);
      iVar1 = DAT_001e1d24;
    }
  }
  return iVar1;
}



/* ============================================================
 * FUN_001062c0 @ 001062c0  body=44
 * ============================================================ */

bool FUN_001062c0(void)

{
  long lVar1;
  
  lVar1 = FUN_00106330();
  return lVar1 == 0x3ffff;
}



/* ============================================================
 * FUN_001062f0 @ 001062f0  body=28
 * ============================================================ */

void FUN_001062f0(undefined8 param_1,undefined8 param_2)

{
  FUN_001063a0(param_1,param_2,0xfff);
  return;
}



/* ============================================================
 * FUN_00106310 @ 00106310  body=28
 * ============================================================ */

void FUN_00106310(undefined8 param_1,undefined8 param_2)

{
  FUN_001063a0(param_1,param_2,0);
  return;
}



/* ============================================================
 * FUN_00106330 @ 00106330  body=112
 * ============================================================ */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00106330(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  long lVar2;
  
  DAT_001e1d10 = 0x80000108;
  DAT_001e1d14 = param_1;
  DAT_001e1d18 = param_2;
  lVar2 = FUN_00106dc8(0x1e1cc0,1,0,0x1e1d10,0x80,0x1e1d10,0x80,0);
  uVar1 = _DAT_001e1d1c;
  if (lVar2 < 0) {
    uVar1 = 0;
  }
  return uVar1;
}



/* ============================================================
 * FUN_001063a0 @ 001063a0  body=180
 * ============================================================ */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_001063a0(undefined8 param_1,undefined8 param_2,undefined4 param_3)

{
  int iVar1;
  long lVar2;
  
  DAT_001e1d10 = 0x80000109;
  DAT_001e1d14 = (undefined4)param_1;
  DAT_001e1d18 = (undefined4)param_2;
  _DAT_001e1d1c = param_3;
  lVar2 = FUN_00106dc8(0x1e1cc0,1,0,0x1e1d10,0x80,0x1e1d10,0x80,0);
  if (lVar2 < 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = DAT_001e1d20;
    if (DAT_001e1d20 == 1) {
      FUN_00105fe0(param_1,param_2,2);
      iVar1 = DAT_001e1d20;
    }
  }
  return iVar1;
}



/* ============================================================
 * FUN_00106458 @ 00106458  body=180
 * ============================================================ */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined FUN_00106458(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined uVar1;
  long lVar2;
  
  DAT_001e1d10 = 0x80000102;
  DAT_001e1d14 = (undefined4)param_1;
  DAT_001e1d18 = (undefined4)param_2;
  _DAT_001e1d1c = param_3;
  DAT_001e1d20 = param_4;
  lVar2 = FUN_00106dc8(0x1e1cc0,1,0,0x1e1d10,0x80,0x1e1d10,0x80,0);
  if (lVar2 < 0) {
    uVar1 = 0;
  }
  else if (DAT_001e1d24 == 1) {
    FUN_00105fe0(param_1,param_2,2);
    uVar1 = (undefined)DAT_001e1d24;
  }
  else {
    uVar1 = (undefined)DAT_001e1d24;
  }
  return uVar1;
}



/* ============================================================
 * FUN_00106510 @ 00106510  body=220
 * ============================================================ */

int FUN_00106510(undefined8 param_1,undefined8 param_2,int param_3)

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
  lVar2 = FUN_00106dc8(0x1e1cc0,1,0,0x1e1d10,0x80,0x1e1d10,0x80,0);
  if (lVar2 < 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = DAT_001e1d24;
    if (DAT_001e1d24 == 1) {
      FUN_00105fe0(param_1,param_2,2);
      iVar4 = DAT_001e1d24;
    }
  }
  return iVar4;
}



/* ============================================================
 * FUN_001065f0 @ 001065f0  body=156
 * ============================================================ */

undefined4 FUN_001065f0(undefined4 param_1,undefined4 param_2,int param_3)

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
  lVar3 = FUN_00106dc8(0x1e1cc0,1,0,0x1e1d10,0x80,0x1e1d10,0x80,0);
  uVar2 = DAT_001e1d24;
  if (lVar3 < 0) {
    uVar2 = 0;
  }
  return uVar2;
}



/* ============================================================
 * FUN_00106698 @ 00106698  body=84
 * ============================================================ */

void FUN_00106698(void)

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



/* ============================================================
 * FUN_001066f0 @ 001066f0  body=176
 * ============================================================ */

void FUN_001066f0(void)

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



/* ============================================================
 * FUN_001067a0 @ 001067a0  body=32
 * ============================================================ */

void FUN_001067a0(void)

{
  if (DAT_001e1ed0 == 0) {
    DAT_001e1ed0 = 1;
    FUN_001066f0();
    return;
  }
  return;
}



/* ============================================================
 * FUN_001067c0 @ 001067c0  body=172
 * ============================================================ */

undefined8 * FUN_001067c0(undefined8 *param_1,undefined8 *param_2,uint param_3)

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
      goto joined_r0x00106844;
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
joined_r0x00106844:
  for (; iVar5 != -1; iVar5 = iVar5 + -1) {
    uVar1 = *(undefined *)param_2;
    param_2 = (undefined8 *)((int)param_2 + 1);
    *(undefined *)puVar6 = uVar1;
    puVar6 = (undefined8 *)((int)puVar6 + 1);
  }
  return param_1;
}



/* ============================================================
 * FUN_0010686c @ 0010686c  body=172
 * ============================================================ */

undefined8 *
FUN_0010686c(undefined8 *param_1,undefined param_2,uint param_3,undefined8 param_4,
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
 * FUN_00106918 @ 00106918  body=300
 * ============================================================ */

/* WARNING: Type propagation algorithm not settling */

ulong FUN_00106918(ulong param_1)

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
  FUN_00106a44();
  return param_1;
}



/* ============================================================
 * FUN_00106a44 @ 00106a44  body=272
 * ============================================================ */

void FUN_00106a44(ulong *param_1,undefined (*param_2) [16])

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
 * FUN_00106b54 @ 00106b54  body=312
 * ============================================================ */

int FUN_00106b54(void)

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
 * FUN_00106c90 @ 00106c90  body=308
 * ============================================================ */

undefined4 FUN_00106c90(int *param_1,undefined4 param_2,ulong param_3)

{
  int iVar1;
  undefined4 uVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  undefined auStack_70 [4];
  undefined4 local_6c;
  undefined4 local_68;
  
  lVar3 = FUN_001073c0(0x15f838);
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
        lVar3 = FUN_001088a0(0xffffffff80000009,lVar3,0x40,0,0,0);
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
      lVar3 = FUN_001088a0(0xffffffff80000009,lVar3,0x40,0,0,0);
      uVar2 = 0xffff29ef;
      if (lVar3 != 0) {
        uVar2 = 0;
      }
    }
  }
  return uVar2;
}



/* ============================================================
 * FUN_00106dc8 @ 00106dc8  body=448
 * ============================================================ */

undefined4
FUN_00106dc8(int *param_1,undefined4 param_2,ulong param_3,undefined8 param_4,long param_5,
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
  
  lVar3 = FUN_001073c0(0x15f838);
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
        FUN_00107550(param_4,param_5);
      }
      if (0 < param_7) {
        FUN_00107550(param_6,param_7);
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
        lVar3 = FUN_001088a0(0xffffffff8000000a,lVar3,0x40,param_4,param_1[5],param_5);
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
      lVar3 = FUN_001088a0(0xffffffff8000000a,lVar3,0x40,param_4,param_1[5],param_5);
      uVar2 = 0xffff29ef;
      if (lVar3 != 0) {
        uVar2 = 0;
      }
    }
  }
  return uVar2;
}



/* ============================================================
 * FUN_00106f88 @ 00106f88  body=24
 * ============================================================ */

void FUN_00106f88(int param_1)

{
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) & 0xfffffffe;
  return;
}



/* ============================================================
 * FUN_00106fa0 @ 00106fa0  body=148
 * ============================================================ */

void FUN_00106fa0(int param_1)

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
  FUN_00106f88(*puVar1);
  *puVar1 = 0;
  return;
}



/* ============================================================
 * FUN_00107038 @ 00107038  body=84
 * ============================================================ */

int * FUN_00107038(int param_1,int param_2)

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
 * FUN_00107090 @ 00107090  body=172
 * ============================================================ */

void FUN_00107090(int param_1,undefined8 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  int iVar5;
  
  uVar3 = FUN_00107480(param_2);
  iVar5 = (int)uVar3;
  *(undefined4 *)(iVar5 + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(iVar5 + 0x20) = 0x80000009;
  uVar1 = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(iVar5 + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  lVar4 = FUN_00107038(uVar1,param_2);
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
  FUN_001088e0(0xffffffff80000008,uVar3,0x40,0,0,0);
  return;
}



/* ============================================================
 * FUN_001071d0 @ 001071d0  body=96
 * ============================================================ */

void FUN_001071d0(int param_1,undefined8 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  
  uVar5 = FUN_00107480(param_2);
  iVar4 = (int)uVar5;
  *(undefined4 *)(iVar4 + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(iVar4 + 0x20) = 0x8000000c;
  uVar1 = *(undefined4 *)(param_1 + 0x28);
  uVar2 = *(undefined4 *)(param_1 + 0x20);
  uVar3 = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(iVar4 + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  FUN_001088e0(0xffffffff80000008,uVar5,0x40,uVar2,uVar3,uVar1);
  return;
}



/* ============================================================
 * FUN_00107230 @ 00107230  body=320
 * ============================================================ */

void FUN_00107230(void)

{
  long lVar1;
  
  if (DAT_0015f864 == 0) {
    DAT_0015f864 = 1;
    FUN_00108950();
    FUN_001084d0();
    PTR_DAT_0015f84c = (undefined *)((uint)PTR_DAT_0015f84c | 0x20000000);
    PTR_DAT_0015f83c = (undefined *)((uint)PTR_DAT_0015f83c | 0x20000000);
    PTR_DAT_0015f854 = (undefined *)((uint)PTR_DAT_0015f854 | 0x20000000);
    FUN_00108bd0(0xffffffff80000008,0x106fa0,0x15f838);
    FUN_00108bd0(0xffffffff80000009,0x107090,0x15f838);
    FUN_00108bd0(0xffffffff8000000a,0x107140,0x15f838);
    FUN_00108bd0(0xffffffff8000000c,0x1071d0,0x15f838);
    FUN_00108520();
    lVar1 = sceSifGetReg(0xffffffff80000002);
    if (lVar1 == 0) {
      DAT_001e1f4c = 1;
      FUN_001088a0(0xffffffff80000002,0x1e1f40,0x10,0,0,0);
      do {
        lVar1 = FUN_00108c08(0);
      } while (lVar1 == 0);
      sceSifSetReg(0xffffffff80000002,1);
      return;
    }
  }
  return;
}



/* ============================================================
 * FUN_00107370 @ 00107370  body=36
 * ============================================================ */

void FUN_00107370(void)

{
  FUN_00108b68();
  DAT_0015f864 = 0;
  return;
}



/* ============================================================
 * FUN_00107398 @ 00107398  body=36
 * ============================================================ */

void FUN_00107398(void)

{
  FUN_00108ba0();
  DAT_0015f864 = 0;
  return;
}



/* ============================================================
 * FUN_001073c0 @ 001073c0  body=188
 * ============================================================ */

int FUN_001073c0(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  FUN_001084d0();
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
      FUN_00108520();
      return iVar2;
    }
  }
  FUN_00108520();
  return 0;
}



/* ============================================================
 * FUN_00107480 @ 00107480  body=48
 * ============================================================ */

int FUN_00107480(int param_1)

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
 * SleepThread @ 001074b0  body=16
 * ============================================================ */

void SleepThread(void)

{
  syscall(0);
  return;
}



/* ============================================================
 * CreateSema @ 001074d0  body=16
 * ============================================================ */

void CreateSema(void)

{
  syscall(0);
  return;
}



/* ============================================================
 * DeleteSema @ 001074e0  body=16
 * ============================================================ */

void DeleteSema(void)

{
  syscall(0);
  return;
}



/* ============================================================
 * iSignalSema @ 001074f0  body=16
 * ============================================================ */

void iSignalSema(void)

{
  syscall(0);
  return;
}



/* ============================================================
 * WaitSema @ 00107500  body=16
 * ============================================================ */

void WaitSema(void)

{
  syscall(0);
  return;
}



/* ============================================================
 * FlushCache @ 00107510  body=16
 * ============================================================ */

void FlushCache(void)

{
  syscall(0);
  return;
}



/* ============================================================
 * iFlushCache @ 00107520  body=16
 * ============================================================ */

void iFlushCache(void)

{
  syscall(0);
  return;
}



/* ============================================================
 * sceSifSetReg @ 00107530  body=16
 * ============================================================ */

void sceSifSetReg(void)

{
  syscall(0);
  return;
}



/* ============================================================
 * sceSifGetReg @ 00107540  body=16
 * ============================================================ */

void sceSifGetReg(void)

{
  syscall(0);
  return;
}



/* ============================================================
 * FUN_00107550 @ 00107550  body=172
 * ============================================================ */

/* WARNING: Instruction at (ram,0x001075a4) overlaps instruction at (ram,0x001075a0)
    */

void FUN_00107550(uint param_1,long param_2)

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
 * FUN_00107600 @ 00107600  body=200
 * ============================================================ */

int FUN_00107600(undefined8 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_160;
  undefined auStack_15c [268];
  
  if ((DAT_0015f890 != 0) || (iVar1 = FUN_00108d18(), -1 < iVar1)) {
    WaitSema(DAT_0015fa28);
    local_160 = param_2;
    FUN_001085b8(auStack_15c,param_1,0x100);
    iVar1 = FUN_00106dc8(0x1e4d00,0,DAT_0015fa2c,&local_160,0x110,0x1e4dc0,4,0x108e10);
    if ((-1 < iVar1) && (iVar1 = DAT_001e4dc0, DAT_0015fa2c == 1)) {
      iVar1 = 0;
    }
  }
  return iVar1;
}



/* ============================================================
 * FUN_001076c8 @ 001076c8  body=132
 * ============================================================ */

int FUN_001076c8(int param_1)

{
  int iVar1;
  int local_30 [4];
  
  if ((DAT_0015f890 != 0) || (iVar1 = FUN_00108d18(), -1 < iVar1)) {
    WaitSema(DAT_0015fa28);
    local_30[0] = param_1;
    iVar1 = FUN_00106dc8(0x1e4d00,1,0,local_30,4,local_30,4,0x108e10);
    if (-1 < iVar1) {
      iVar1 = local_30[0];
    }
  }
  return iVar1;
}



/* ============================================================
 * FUN_00107750 @ 00107750  body=256
 * ============================================================ */

int FUN_00107750(undefined4 param_1,ulong param_2,undefined8 param_3)

{
  int iVar1;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined *local_54;
  
  if ((DAT_0015f890 != 0) || (iVar1 = FUN_00108d18(), -1 < iVar1)) {
    WaitSema(DAT_0015fa28);
    local_5c = (undefined4)param_2;
    local_58 = (undefined4)param_3;
    local_54 = &DAT_001e4d40;
    local_60 = param_1;
    if ((param_2 & 0x20000000) == 0) {
      FUN_00107550(param_2,param_3);
    }
    FUN_00107550(0x1e4d40,0x80);
    FUN_00107550(&local_60,0x10);
    iVar1 = FUN_00106dc8(0x1e4d00,2,DAT_0015fa2c,&local_60,0x10,0x1e4dc0,4,0x107850);
    if ((-1 < iVar1) && (iVar1 = DAT_001e4dc0, DAT_0015fa2c == 1)) {
      iVar1 = 0;
    }
  }
  return iVar1;
}



/* ============================================================
 * FUN_00107850 @ 00107850  body=108
 * ============================================================ */

void FUN_00107850(uint param_1)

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
    FUN_001067c0(piVar2[2],piVar2 + 4);
    iVar1 = piVar2[1];
  }
  if ((iVar1 != 0) && (piVar2[3] != 0)) {
    FUN_001067c0(piVar2[3],piVar2 + 8);
  }
  iSignalSema(DAT_0015fa28);
  return;
}



/* ============================================================
 * FUN_001078c0 @ 001078c0  body=32
 * ============================================================ */

void FUN_001078c0(void)

{
  FUN_00108ef0();
  return;
}



/* ============================================================
 * FUN_001078e0 @ 001078e0  body=80
 * ============================================================ */

long FUN_001078e0(void)

{
  long lVar1;
  long lVar2;
  
  FUN_00107370();
  lVar1 = FUN_00109008(0,0);
  if (lVar1 != 0) {
    do {
      lVar2 = FUN_00107930();
    } while (lVar2 == 0);
  }
  return lVar1;
}



/* ============================================================
 * FUN_00107930 @ 00107930  body=64
 * ============================================================ */

bool FUN_00107930(void)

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
 * FUN_00107970 @ 00107970  body=864
 * ============================================================ */

undefined4
FUN_00107970(undefined8 param_1,long param_2,ulong param_3,int param_4,int param_5,int param_6,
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
    iVar2 = FUN_00109b48(param_2,param_3 & 0xffffffff);
    iVar8 = (int)param_1;
    lVar4 = (**(code **)(iVar8 + 0x14))(param_1,*(undefined *)(param_4 + iVar2));
    if (lVar4 != 0) {
      return 1;
    }
    param_2 = FUN_00109578(param_2,param_3 & 0xffffffff);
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



/* ============================================================
 * FUN_00107cd0 @ 00107cd0  body=348
 * ============================================================ */

undefined4 FUN_00107cd0(undefined8 param_1,char *param_2,int param_3,long param_4,ulong param_5)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  
  iVar3 = (int)param_4;
  if (param_4 == -1) {
    iVar3 = FUN_00106b54(param_2);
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



/* ============================================================
 * FUN_00107e38 @ 00107e38  body=180
 * ============================================================ */

undefined4 FUN_00107e38(undefined8 param_1,undefined param_2,int param_3,ulong param_4)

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
 * FUN_00107ef8 @ 00107ef8  body=580
 * ============================================================ */

undefined8 FUN_00107ef8(undefined8 param_1,byte *param_2,int *param_3)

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



/* ============================================================
 * FUN_00108350 @ 00108350  body=20
 * ============================================================ */

bool FUN_00108350(int param_1,int param_2)

{
  return *(uint *)(param_1 + 8) < (uint)(*(int *)(param_1 + 4) + param_2);
}



/* ============================================================
 * FUN_00108368 @ 00108368  body=80
 * ============================================================ */

bool FUN_00108368(undefined8 param_1,undefined param_2)

{
  undefined *puVar1;
  long lVar2;
  
  lVar2 = FUN_00108350(param_1,1);
  if (lVar2 == 0) {
    puVar1 = *(undefined **)((int)param_1 + 4);
    *puVar1 = param_2;
    *(undefined **)((int)param_1 + 4) = puVar1 + 1;
  }
  return lVar2 != 0;
}



/* ============================================================
 * FUN_001083b8 @ 001083b8  body=136
 * ============================================================ */

int FUN_001083b8(undefined *param_1,int param_2,undefined8 param_3,undefined8 param_4)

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
  local_28 = FUN_00108350;
  local_2c = FUN_00108368;
  local_30 = 0;
  local_40 = param_1;
  local_3c = param_1;
  local_34 = param_2;
  lVar1 = FUN_00107ef8(&local_40,param_3,param_4);
  *local_3c = 0;
  if (lVar1 == 0) {
    param_2 = (int)local_3c - (int)local_40;
  }
  return param_2;
}



/* ============================================================
 * FUN_00108440 @ 00108440  body=72
 * ============================================================ */

void FUN_00108440(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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
  FUN_00109138(param_1,&local_38);
  return;
}



/* ============================================================
 * FUN_00108488 @ 00108488  body=68
 * ============================================================ */

void FUN_00108488(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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
  FUN_00109110(param_1,param_2,&local_30);
  return;
}



/* ============================================================
 * FUN_001084d0 @ 001084d0  body=80
 * ============================================================ */

bool FUN_001084d0(void)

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
 * FUN_00108520 @ 00108520  body=24
 * ============================================================ */

bool FUN_00108520(void)

{
  EI();
  return (Status & 0x10000) != 0;
}



/* ============================================================
 * FUN_00108538 @ 00108538  body=124
 * ============================================================ */

void FUN_00108538(ulong param_1,ulong param_2)

{
  uint uVar1;
  
  uVar1 = Status & 0x10000;
  if (uVar1 != 0) {
    FUN_001084d0();
  }
  FUN_00108c70(param_1 & 0xffffffffffffffc0,param_2 & 0xffffffffffffffc0);
  if (uVar1 != 0) {
    FUN_00108520();
    return;
  }
  return;
}



/* ============================================================
 * FUN_001085b8 @ 001085b8  body=436
 * ============================================================ */

undefined8
FUN_001085b8(undefined8 param_1,undefined (*param_2) [16],uint param_3,undefined8 param_4,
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



/* ============================================================
 * FUN_00108770 @ 00108770  body=304
 * ============================================================ */

undefined8
FUN_00108770(uint param_1,ulong param_2,undefined8 param_3,uint param_4,undefined8 param_5,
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
        FUN_00107550(param_5,param_7);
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
    FUN_00107550(param_3,param_4);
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
 * FUN_001088a0 @ 001088a0  body=60
 * ============================================================ */

void FUN_001088a0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  FUN_00108770(param_1,0,param_2,param_3,param_4,param_5,param_6);
  return;
}



/* ============================================================
 * FUN_001088e0 @ 001088e0  body=60
 * ============================================================ */

void FUN_001088e0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  FUN_00108770(param_1,1,param_2,param_3,param_4,param_5,param_6);
  return;
}



/* ============================================================
 * FUN_00108950 @ 00108950  body=536
 * ============================================================ */

void FUN_00108950(void)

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
    FUN_001084d0();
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
    FUN_00108520();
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
    FUN_00109190(5);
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
      FUN_001088a0(0xffffffff80000002,auStack_80,0x14,0,0,0);
    }
    else {
      local_70 = PTR_DAT_0015f868;
      FUN_001088a0(0xffffffff80000000,auStack_80,0x14,0,0,0);
    }
  }
  return;
}



/* ============================================================
 * FUN_00108b68 @ 00108b68  body=52
 * ============================================================ */

void FUN_00108b68(void)

{
  FUN_001091f8(5);
  RemoveDmacHandler(5,DAT_0015f88c);
  DAT_0015f888 = 0;
  return;
}



/* ============================================================
 * FUN_00108ba0 @ 00108ba0  body=44
 * ============================================================ */

void FUN_00108ba0(void)

{
  RemoveDmacHandler(5,DAT_0015f88c);
  DAT_0015f888 = 0;
  return;
}



/* ============================================================
 * FUN_00108bd0 @ 00108bd0  body=56
 * ============================================================ */

void FUN_00108bd0(int param_1,undefined4 param_2,undefined4 param_3)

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



/* ============================================================
 * FUN_00108c08 @ 00108c08  body=24
 * ============================================================ */

undefined4 FUN_00108c08(int param_1)

{
  return *(undefined4 *)(PTR_DAT_0015f884 + param_1 * 4);
}



/* ============================================================
 * AddDmacHandler @ 00108c20  body=16
 * ============================================================ */

void AddDmacHandler(void)

{
  syscall(0);
  return;
}



/* ============================================================
 * RemoveDmacHandler @ 00108c30  body=16
 * ============================================================ */

void RemoveDmacHandler(void)

{
  syscall(0);
  return;
}



/* ============================================================
 * sceSifSetDma @ 00108c40  body=16
 * ============================================================ */

void sceSifSetDma(void)

{
  syscall(0);
  return;
}



/* ============================================================
 * isceSifSetDma @ 00108c50  body=16
 * ============================================================ */

void isceSifSetDma(void)

{
  syscall(0);
  return;
}



/* ============================================================
 * sceSifSetDChain @ 00108c60  body=16
 * ============================================================ */

void sceSifSetDChain(void)

{
  syscall(0);
  return;
}



/* ============================================================
 * FUN_00108c70 @ 00108c70  body=164
 * ============================================================ */

void FUN_00108c70(uint param_1,uint param_2)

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
 * FUN_00108d18 @ 00108d18  body=248
 * ============================================================ */

long FUN_00108d18(void)

{
  int iVar1;
  long lVar2;
  undefined auStack_60 [4];
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_4c;
  
  if (DAT_0015f890 == 0) {
    FUN_00107230(0);
    while (lVar2 = FUN_00106c90(0x1e4d00,0xffffffff80000001,0), -1 < lVar2) {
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



/* ============================================================
 * FUN_00108ef0 @ 00108ef0  body=276
 * ============================================================ */

undefined4
FUN_00108ef0(undefined8 param_1,long param_2,long param_3,long param_4,undefined8 param_5)

{
  long lVar1;
  undefined4 local_260;
  undefined4 local_25c;
  undefined auStack_258 [252];
  undefined auStack_15c [252];
  
  if ((DAT_0015f894 == 0) && (lVar1 = FUN_001094a8(), lVar1 < 0)) {
    local_260 = 0xffff29ff;
  }
  else {
    FUN_0010686c(&local_260,0,0x200);
    FUN_001085b8(auStack_258,param_1,0xfc);
    if ((param_3 != 0) && (param_2 != 0)) {
      lVar1 = 0xfc;
      if (param_2 < 0xfd) {
        lVar1 = param_2;
      }
      local_260 = (undefined4)lVar1;
      FUN_001067c0(auStack_15c,param_3,lVar1);
    }
    lVar1 = FUN_00106dc8(0x1e55c0,param_5,0,&local_260,0x200,&local_260,8,0);
    if (lVar1 < 0) {
      local_260 = 0xffff29ed;
    }
    else if (param_4 != 0) {
      *(undefined4 *)param_4 = local_25c;
    }
  }
  return local_260;
}



/* ============================================================
 * FUN_00109008 @ 00109008  body=260
 * ============================================================ */

bool FUN_00109008(long param_1,undefined4 param_2)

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
  FUN_0010686c(local_b0,0,0x70);
  local_b0[0] = 0x70;
  local_a8 = 0x80000003;
  local_9c = param_2;
  if (param_1 != 0) {
    lVar1 = FUN_00106b54(param_1);
    local_a0 = (undefined4)lVar1;
    if (0x50 < lVar1) {
      local_a0 = 0x50;
    }
    FUN_001085b8(auStack_98,param_1,local_a0);
  }
  local_40 = local_b0;
  local_3c = sceSifGetReg(2);
  local_38 = 0x70;
  local_34 = 0x44;
  FUN_00107550(local_b0,0x70);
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
 * FUN_00109110 @ 00109110  body=36
 * ============================================================ */

void FUN_00109110(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  FUN_001083b8(param_1,0x1000,param_2,param_3);
  return;
}



/* ============================================================
 * FUN_00109138 @ 00109138  body=88
 * ============================================================ */

undefined8 FUN_00109138(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  
  uVar1 = FUN_001083b8(0x1e3a40,0x1000,param_1,param_2);
  FUN_001093a0(1,0x1e3a40,uVar1);
  return uVar1;
}



/* ============================================================
 * FUN_00109190 @ 00109190  body=104
 * ============================================================ */

undefined8 FUN_00109190(undefined8 param_1)

{
  undefined8 uVar1;
  uint uVar2;
  
  uVar2 = Status & 0x10000;
  if (uVar2 != 0) {
    FUN_001084d0();
  }
  uVar1 = _EnableDmac(param_1);
  SYNC(0);
  if (uVar2 != 0) {
    FUN_00108520();
  }
  return uVar1;
}



/* ============================================================
 * FUN_001091f8 @ 001091f8  body=104
 * ============================================================ */

undefined8 FUN_001091f8(undefined8 param_1)

{
  undefined8 uVar1;
  uint uVar2;
  
  uVar2 = Status & 0x10000;
  if (uVar2 != 0) {
    FUN_001084d0();
  }
  uVar1 = _DisableDmac(param_1);
  SYNC(0);
  if (uVar2 != 0) {
    FUN_00108520();
  }
  return uVar1;
}



/* ============================================================
 * FUN_00109260 @ 00109260  body=220
 * ============================================================ */

undefined8 FUN_00109260(void)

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
  FUN_00108520();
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
  FUN_00108520();
  return 0;
}



/* ============================================================
 * _EnableDmac @ 00109340  body=16
 * ============================================================ */

void _EnableDmac(void)

{
  syscall(0);
  return;
}



/* ============================================================
 * _DisableDmac @ 00109350  body=16
 * ============================================================ */

void _DisableDmac(void)

{
  syscall(0);
  return;
}



/* ============================================================
 * sceSifStopDma @ 00109380  body=16
 * ============================================================ */

void sceSifStopDma(void)

{
  syscall(0);
  return;
}



/* ============================================================
 * isceSifSetDChain @ 00109390  body=16
 * ============================================================ */

void isceSifSetDChain(void)

{
  syscall(0);
  return;
}



/* ============================================================
 * FUN_001093a0 @ 001093a0  body=264
 * ============================================================ */

int FUN_001093a0(undefined4 param_1,ulong param_2,int param_3)

{
  int iVar1;
  undefined4 local_60;
  undefined4 local_5c;
  int local_58;
  int local_54;
  undefined auStack_50 [16];
  
  if ((DAT_0015f890 != 0) || (iVar1 = FUN_00108d18(), -1 < iVar1)) {
    WaitSema(DAT_0015fa28);
    local_5c = (undefined4)param_2;
    local_54 = 0;
    if (((param_2 & 0xf) != 0) && (local_54 = 0x10 - (int)(param_2 & 0xf), param_3 < local_54)) {
      local_54 = param_3;
    }
    local_60 = param_1;
    local_58 = param_3;
    if (local_54 != 0) {
      FUN_001067c0(auStack_50,param_2);
    }
    if ((param_2 & 0x20000000) == 0) {
      FUN_00107550(param_2,param_3);
    }
    iVar1 = FUN_00106dc8(0x1e4d00,3,DAT_0015fa2c,&local_60,0x20,0x1e4dc0,4,0x108e10);
    if ((-1 < iVar1) && (iVar1 = DAT_001e4dc0, DAT_0015fa2c == 1)) {
      iVar1 = 0;
    }
  }
  return iVar1;
}



/* ============================================================
 * FUN_001094a8 @ 001094a8  body=208
 * ============================================================ */

undefined4 FUN_001094a8(void)

{
  int iVar1;
  undefined4 uVar2;
  long lVar3;
  
  if (DAT_0015f894 == 0) {
    FUN_00107230(0);
    while (lVar3 = FUN_00106c90(0x1e55c0,0xffffffff80000006,0), -1 < lVar3) {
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



/* ============================================================
 * FUN_00109578 @ 00109578  body=1484
 * ============================================================ */

ulong FUN_00109578(long param_1,long param_2)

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



/* ============================================================
 * FUN_00109b48 @ 00109b48  body=1332
 * ============================================================ */

ulong FUN_00109b48(ulong param_1,long param_2)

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



