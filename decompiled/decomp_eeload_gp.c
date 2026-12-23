/* ============================================================
 * entry @ 00082008  body=168
 * ============================================================ */

void entry(void)

{
  bool bVar1;
  undefined4 in_zero_lo;
  undefined4 in_zero_hi;
  undefined4 in_zero_udw;
  undefined4 in_register_0000000c;
  undefined4 *puVar2;
  undefined8 uVar3;
  
  puVar2 = &DAT_00096200;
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
  uVar3 = FUN_000820c0(DAT_00096380,0x96384);
  Exit(uVar3);
  return;
}



/* ============================================================
 * FUN_000820c0 @ 000820c0  body=852
 * ============================================================ */

void FUN_000820c0(void)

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
  FUN_00087d28();
  if ((cRam1fc7ff4f == '0') && (0x33 < bRam1fc7ff50)) {
    iRam00a46184 = 1;
  }
  FUN_000854c8(0);
  FUN_00085608();
  if (iRam00a46184 == 0) {
    FUN_00085e98(0x95ba0,0);
  }
  else {
    FUN_00085e98(0x96190,0);
  }
  do {
    lVar3 = FUN_00085fa0();
  } while (lVar3 == 0);
  iVar6 = 0;
  FUN_000854c8(0);
  FUN_00082480();
  FUN_00085d18(0x95bc0,0,0);
  FUN_00085d18(0x95bd0,0,0);
  FUN_00085d18(0x95be0,0,0);
  FUN_00083f88(0);
  FUN_00084190(0,0,0x96280);
  FUN_000824e8();
  bVar1 = true;
  do {
    if (!bVar1) {
LAB_0008225c:
      FUN_00082fa0();
      FUN_000829f0();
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
        if (DAT_00098842 == 2) {
          uVar4 = 4;
        }
        else if (DAT_00098842 < 3) {
          if (DAT_00098842 == 1) {
            uVar4 = 6;
          }
        }
        else if (DAT_00098842 == 3) {
          uVar4 = 5;
        }
      }
      if (uVar4 != 4) {
        FUN_00082a88(0,0,0,0,0);
      }
      if (uVar4 == 5) {
        FUN_00082850();
        FUN_00082a98();
      }
      else if (uVar4 < 6) {
        if (uVar4 == 4) {
          FUN_00082ce8();
        }
      }
      else if (uVar4 == 6) {
        FUN_00082dd0();
      }
      else if (uVar4 == 7) {
        FUN_00082720();
      }
      FUN_00085608();
      LoadExecPS2(0x95bf0,0,0);
      return;
    }
    if (!bVar2) {
      lVar3 = FUN_00082528(0);
      bVar2 = -1 < lVar3;
    }
    lVar3 = FUN_000843c8(0,0);
    if (((lVar3 == 6) || (lVar3 == 2)) && (lVar3 = FUN_00084380(0,0,auStack_a0), lVar3 != 0)) {
      uVar5 = CONCAT11(local_9e,local_9d) ^ 0xffff;
      goto LAB_0008225c;
    }
    iVar6 = iVar6 + 1;
    FUN_00082ee0();
    bVar1 = iVar6 < 0xb4;
  } while( true );
}



/* ============================================================
 * FUN_00082418 @ 00082418  body=104
 * ============================================================ */

uint FUN_00082418(uint param_1,uint param_2,int param_3,int param_4,int param_5)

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



/* ============================================================
 * FUN_00082480 @ 00082480  body=100
 * ============================================================ */

void FUN_00082480(void)

{
  long lVar1;
  
  FUN_00082f48();
  lVar1 = FUN_00082418(0xffffffffbc000000,0xffffffffbc1ffff0,4,0x888f8,0x88908);
  if ((lVar1 != 0) && (*(int *)((int)lVar1 + -0x2bac) != 0xc000605)) {
    *(undefined4 *)((int)lVar1 + -0x2ba0) = 0x24020001;
  }
  FUN_00082f70();
  return;
}



/* ============================================================
 * FUN_000824e8 @ 000824e8  body=60
 * ============================================================ */

void FUN_000824e8(void)

{
  FUN_00084bb4(0x98840,0,0x80);
  DAT_00098841 = 1;
  return;
}



/* ============================================================
 * FUN_00082528 @ 00082528  body=228
 * ============================================================ */

undefined4 FUN_00082528(void)

{
  undefined4 uVar1;
  long lVar2;
  long lVar3;
  int local_c0;
  short local_bc;
  ushort local_ba;
  
  lVar2 = FUN_00085910(0x888b0,1);
  if (lVar2 < 0) {
    uVar1 = 0xffffffff;
  }
  else {
    lVar3 = FUN_00085c00(lVar2,0,2);
    FUN_00085c00(lVar2,0,0);
    if (lVar3 == 0x88) {
      FUN_00085a60(lVar2,&local_c0,0x88);
      FUN_000859d8(lVar2);
      uVar1 = 1;
      if ((local_c0 == -0x4ff40532) && (uVar1 = 1, local_bc == 0)) {
        if (local_ba < 2) {
          FUN_00084b08(0x98840,(uint)&local_c0 | 8,0x80);
          uVar1 = 0;
        }
        else {
          uVar1 = 1;
        }
      }
    }
    else {
      FUN_000859d8(lVar2);
      uVar1 = 0xffffffff;
    }
  }
  return uVar1;
}



/* ============================================================
 * FUN_00082610 @ 00082610  body=272
 * ============================================================ */

void FUN_00082610(void)

{
  long lVar1;
  undefined auStack_440 [16];
  byte local_430;
  uint local_40;
  uint local_3c [3];
  
  local_3c[0] = 0;
  do {
    do {
      lVar1 = FUN_000832a0(1,0,2,&local_40);
    } while ((local_40 & 9) != 0);
  } while (lVar1 == 0);
  do {
    do {
      lVar1 = FUN_000833f0(auStack_440,&local_40);
    } while ((local_40 & 9) != 0);
  } while (lVar1 == 0);
  do {
    do {
      lVar1 = FUN_00083368(&local_40);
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



/* ============================================================
 * FUN_00082720 @ 00082720  body=64
 * ============================================================ */

void FUN_00082720(void)

{
  thunk_FUN_00083798(0x8c4d0,0x600000);
  FUN_00085608();
  ExecPS2(0x600008,0,0,0);
  return;
}



/* ============================================================
 * FUN_00082760 @ 00082760  body=180
 * ============================================================ */

undefined8 FUN_00082760(undefined8 param_1,undefined8 param_2)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  
  FUN_00085d88();
  lVar1 = FUN_00085d98(param_2);
  if (lVar1 == 0) {
    uVar2 = 0xffffffffffffffff;
  }
  else {
    FUN_00084b08(0x21000000,param_1,param_2);
    local_48 = (undefined4)param_2;
    local_50 = 0x21000000;
    local_4c = (undefined4)lVar1;
    local_44 = 0;
    uVar2 = sceSifSetDma(&local_50,1);
    do {
      lVar3 = sceSifDmaStat(uVar2);
    } while (-1 < lVar3);
    uVar2 = FUN_00085d68(lVar1,0,0);
    FUN_00085e10(lVar1);
  }
  return uVar2;
}



/* ============================================================
 * FUN_00082818 @ 00082818  body=56
 * ============================================================ */

int FUN_00082818(int param_1,int param_2)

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



/* ============================================================
 * FUN_00082850 @ 00082850  body=396
 * ============================================================ */

undefined4 FUN_00082850(void)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  undefined8 uVar4;
  uint uVar5;
  char *local_40 [4];
  
  local_40[0] = s_dummy_00096198;
  FUN_00085d18(0x95c00,0,0);
  FUN_00082760(0x8bba0,uRam00a461b8);
  lVar3 = FUN_000834a8();
  if (lVar3 < 0) {
    uVar4 = 0xffffff;
  }
  else {
    lVar3 = FUN_000835b8(0x98440,0,2);
    if (lVar3 < 0) {
      uVar4 = 0xff00;
    }
    else {
      lVar3 = FUN_00084c60(0x985c0,0x888d8,0x20);
      uVar1 = DAT_000985e8;
      if (lVar3 == 0) {
        for (; (uVar1 & 0x1ff) != 0; uVar1 = uVar1 + 1) {
        }
        uVar5 = uVar1 + 0x1ff;
        if (-1 < (int)uVar1) {
          uVar5 = uVar1;
        }
        lVar3 = FUN_000835b8(DAT_000985f0,DAT_000985e4,(int)uVar5 >> 9);
        if (lVar3 < 0) {
          uVar4 = 0xffff;
        }
        else {
          iVar2 = FUN_00082818(DAT_000985f0,DAT_000985e8);
          if (iVar2 == DAT_000985ec) {
            FUN_00082fc0(1);
            FUN_00082e10();
            FUN_00082610();
            FUN_00085608();
            ExecPS2(DAT_000985f4,0,1,local_40);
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
  FUN_00083560();
  return 1;
}



/* ============================================================
 * FUN_000829e0 @ 000829e0  body=16
 * ============================================================ */

void FUN_000829e0(void)

{
  syscall(0);
  return;
}



/* ============================================================
 * FUN_000829f0 @ 000829f0  body=152
 * ============================================================ */

void FUN_000829f0(void)

{
  int iVar1;
  
  FUN_00086028();
  FUN_00082f48();
  FUN_00084b08(0xffffffffa0050000,0x88920,uRam00a461a8);
  FUN_00084bb4(0x88920,uRam00a461a8,0);
  iVar1 = iRam00a46180;
  *(uint *)(iRam00a46180 + 0x14) = (uint)DAT_00098841;
  *(uint *)(iVar1 + 0x18) = (uint)DAT_00098840;
  *(uint *)(iVar1 + 0x10) = (uint)DAT_00098843;
  FUN_00082f70();
  FUN_00086078();
  SetSyscall(0xe0,0xffffffffa0050000);
  FlushCache(0);
  FlushCache(2);
  FUN_000829e0();
  return;
}



/* ============================================================
 * FUN_00082a88 @ 00082a88  body=16
 * ============================================================ */

void FUN_00082a88(void)

{
  syscall(0);
  return;
}



/* ============================================================
 * FUN_00082a98 @ 00082a98  body=64
 * ============================================================ */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00082a98(void)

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
  FUN_00085608();
  ExecOSD(2,auStack_20);
  return;
}



/* ============================================================
 * FUN_00082ad8 @ 00082ad8  body=528
 * ============================================================ */

undefined4 FUN_00082ad8(void)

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
  FUN_00084bb4(local_8a0,0,0x800);
  do {
    lVar2 = FUN_00083248(0);
  } while (lVar2 != 2);
  lVar2 = FUN_00085910(0x95c20,1);
  if (-1 < lVar2) {
    FUN_00085a60(lVar2,local_8a0,0x800);
    FUN_000859d8(lVar2);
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
              FUN_00085608();
              LoadExecPS2(local_8a0 + 0x800,0,0);
            }
          }
        }
      }
    }
  }
  return 0xffffffff;
}



/* ============================================================
 * FUN_00082ce8 @ 00082ce8  body=232
 * ============================================================ */

void FUN_00082ce8(void)

{
  long lVar1;
  
  lVar1 = FUN_00085910(0x88898,1);
  if (lVar1 < 0) {
    lVar1 = FUN_00085910(0x88880,1);
    if (lVar1 < 0) {
      FUN_00082a98();
    }
    else {
      PTR_s_mc0__BOOT_BOOT_ELF_000888d0 = s_mc0__BOOT_BOOT_ELF_00088880;
      FUN_000859d8(lVar1);
    }
  }
  else {
    FUN_000859d8(lVar1);
  }
  FUN_00082fc0(1);
  FUN_00082e10();
  FUN_00082610();
  FUN_00085608();
  FUN_00082a88(1,0,0,0,0);
  FUN_00082a88(0,0,0,0,0);
  LoadExecPS2(0x95c38,3,0x888c8);
  return;
}



/* ============================================================
 * FUN_00082dd0 @ 00082dd0  body=64
 * ============================================================ */

void FUN_00082dd0(void)

{
  long lVar1;
  
  FUN_00082fc0(1);
  FUN_00082e10();
  FUN_00082610();
  lVar1 = FUN_00082ad8();
  if (lVar1 < 0) {
    FUN_00082a98();
    return;
  }
  return;
}



/* ============================================================
 * FUN_00082e10 @ 00082e10  body=204
 * ============================================================ */

void FUN_00082e10(void)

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
  lVar1 = FUN_00085910(0x95c48,1);
  if (-1 < lVar1) {
    FUN_00085a60(lVar1,&local_40,0x10);
    FUN_000859d8(lVar1);
    FUN_00085fe0(local_50,0x95c58,(local_40 + -0x30) * '\n' + local_3f + -0x30,
                 (local_3e + -0x30) * '\n' + local_3d + -0x30,local_3c,local_3b);
    local_30[0] = local_50[0];
  }
  FUN_00083158(0x1a,local_30,4,local_50,0x10);
  return;
}



/* ============================================================
 * FUN_00082ee0 @ 00082ee0  body=68
 * ============================================================ */

void FUN_00082ee0(void)

{
  uint uVar1;
  
  REG_INTC_STAT = 4;
  do {
    uVar1 = REG_INTC_STAT;
  } while ((uVar1 & 4) == 0);
  REG_INTC_STAT = 4;
  return;
}



/* ============================================================
 * FUN_00082f28 @ 00082f28  body=16
 * ============================================================ */

undefined4 FUN_00082f28(void)

{
  SYNC(0x10);
  return Status;
}



/* ============================================================
 * FUN_00082f38 @ 00082f38  body=16
 * ============================================================ */

void FUN_00082f38(undefined4 param_1)

{
  Status = param_1;
  SYNC(0x10);
  return;
}



/* ============================================================
 * FUN_00082f48 @ 00082f48  body=40
 * ============================================================ */

void FUN_00082f48(void)

{
  ulong uVar1;
  
  uVar1 = FUN_00082f28();
  FUN_00082f38(uVar1 & 0xffffffffffffffe6);
  return;
}



/* ============================================================
 * FUN_00082f70 @ 00082f70  body=44
 * ============================================================ */

void FUN_00082f70(void)

{
  ulong uVar1;
  
  uVar1 = FUN_00082f28();
  FUN_00082f38(uVar1 & 0xffffffffffffffe6 | 0x11);
  return;
}



/* ============================================================
 * FUN_00082fa0 @ 00082fa0  body=32
 * ============================================================ */

void FUN_00082fa0(void)

{
  FUN_000842d0(0,0);
  FUN_00084108();
  return;
}



/* ============================================================
 * FUN_00082fc0 @ 00082fc0  body=400
 * ============================================================ */

uint FUN_00082fc0(byte param_1)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  
  if (iRam00a461b0 == 0) {
    while( true ) {
      lVar3 = FUN_00084f28(0x96540,0xffffffff80000592,0);
      uVar1 = 0xffffffff;
      if (lVar3 < 0) break;
      if (DAT_00096564 != 0) {
        while( true ) {
          lVar3 = FUN_00084f28(0x96580,0xffffffff80000593,0);
          if (lVar3 < 0) {
            return 0xffffffff;
          }
          iVar2 = 0x10000;
          if (DAT_000965a4 != 0) break;
          do {
            iVar2 = iVar2 + -1;
          } while (iVar2 != -1);
        }
        while( true ) {
          lVar3 = FUN_00084f28(0x96600,0xffffffff8000059a,0);
          if (lVar3 < 0) {
            return 0xffffffff;
          }
          if (DAT_00096624 != 0) break;
          iVar2 = 0x10000;
          do {
            iVar2 = iVar2 + -1;
          } while (iVar2 != -1);
        }
        DAT_00096500 = param_1;
        FUN_00085060(0x96540,0,0,0x96500,4,0x96500,4,0);
        if (DAT_00096500 != 0) {
          iRam00a461b0 = 1;
        }
        return (uint)DAT_00096500;
      }
      iVar2 = 0x10000;
      do {
        iVar2 = iVar2 + -1;
      } while (iVar2 != -1);
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}



/* ============================================================
 * FUN_00083158 @ 00083158  body=236
 * ============================================================ */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_00083158(ushort param_1,long param_2,undefined2 param_3,long param_4,undefined2 param_5)

{
  undefined4 uVar1;
  long lVar2;
  
  _DAT_00096500 = param_1 & 0xff;
  _DAT_00096502 = param_3;
  FUN_00084bb4(0x96504,0,0x10);
  if (param_2 != 0) {
    FUN_00084b08(0x96504,param_2,param_3);
  }
  FUN_00085860(0x96500,0x14);
  lVar2 = FUN_00085060(0x96580,0xb,0,0x96500,0x14,0x96500,0x10,0);
  uVar1 = 0;
  if (-1 < lVar2) {
    if (param_4 != 0) {
      FUN_00084b08(param_4,0x20096500,param_5);
    }
    uVar1 = 1;
  }
  return uVar1;
}



/* ============================================================
 * FUN_00083248 @ 00083248  body=84
 * ============================================================ */

undefined FUN_00083248(undefined param_1)

{
  DAT_00096500 = param_1;
  FUN_00085060(0x96600,0,0,0x96500,4,0x96500,4,0);
  return DAT_00096500;
}



/* ============================================================
 * FUN_000832a0 @ 000832a0  body=196
 * ============================================================ */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_000832a0(uint param_1,uint param_2,uint param_3,undefined4 *param_4)

{
  long lVar1;
  
  param_3 = param_3 & 0xff;
  if (param_3 < 0x45) {
    _DAT_00096500 = param_2 & 0xff | (param_1 & 0xff) << 8 | param_3 << 0x10;
    FUN_00085860(0x96500,4);
    uRam00a461ac = param_3;
    lVar1 = FUN_00085060(0x96580,0xe,0,0x96500,4,0x96500,8,0);
    if (-1 < lVar1) {
      *param_4 = uRam20096504;
      return uRam20096500;
    }
  }
  return 0;
}



/* ============================================================
 * FUN_00083368 @ 00083368  body=136
 * ============================================================ */

undefined4 FUN_00083368(undefined4 *param_1)

{
  undefined4 uVar1;
  long lVar2;
  
  lVar2 = FUN_00085060(0x96580,0xf,0,0,0,0x96500,8,0);
  if (lVar2 < 0) {
    uVar1 = 0;
  }
  else {
    uRam00a461ac = 0;
    *param_1 = uRam20096504;
    uVar1 = uRam20096500;
  }
  return uVar1;
}



/* ============================================================
 * FUN_000833f0 @ 000833f0  body=180
 * ============================================================ */

undefined4 FUN_000833f0(undefined8 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  long lVar2;
  
  lVar2 = FUN_00085060(0x96580,0x10,0,0,0,0x988c0,0x408,0);
  if (lVar2 < 0) {
    uVar1 = 0;
  }
  else {
    FUN_00084b08(param_1,0x200988c8,iRam00a461ac * 0xf);
    *param_2 = uRam200988c4;
    uVar1 = uRam200988c0;
  }
  return uVar1;
}



/* ============================================================
 * FUN_000834a8 @ 000834a8  body=180
 * ============================================================ */

undefined4 FUN_000834a8(void)

{
  int iVar1;
  long lVar2;
  
  while( true ) {
    lVar2 = FUN_00084f28(0x96630,0x1337c0de,0);
    if (lVar2 < 0) {
      return 0xffffffff;
    }
    if (DAT_00096654 != 0) break;
    iVar1 = 0x10000;
    do {
      iVar1 = iVar1 + -1;
    } while (iVar1 != -1);
  }
  FUN_00085060(0x96630,0,0,0x98d00,0,0x98d00,4,0);
  uRam00a461b4 = 1;
  return DAT_00098d00;
}



/* ============================================================
 * FUN_00083560 @ 00083560  body=84
 * ============================================================ */

undefined8 FUN_00083560(void)

{
  undefined8 uVar1;
  
  if (iRam00a461b4 == 0) {
    uVar1 = 0xffffffffffffffff;
  }
  else {
    uVar1 = FUN_00085060(0x96630,2,0,0x98d00,0,0x98d00,0,0);
  }
  return uVar1;
}



/* ============================================================
 * FUN_000835b8 @ 000835b8  body=176
 * ============================================================ */

undefined4 FUN_000835b8(ulong param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  
  if (iRam00a461b4 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    if ((param_1 & 0x20000000) == 0) {
      FUN_00085860(param_1,param_3 << 9);
    }
    DAT_00098d08 = (undefined4)param_1;
    DAT_00098d00 = param_2;
    DAT_00098d04 = param_3;
    FUN_00085060(0x96630,1,0,0x98d00,0xc,0x98d00,4,0);
    uVar1 = DAT_00098d00;
  }
  return uVar1;
}



/* ============================================================
 * thunk_FUN_00083798 @ 00083668  body=8
 * ============================================================ */

undefined8 thunk_FUN_00083798(undefined *param_1,undefined *param_2)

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
  undefined *puStack_d0;
  undefined *puStack_cc;
  undefined8 uStack_c8;
  uint uStack_c0;
  int iStack_b0;
  undefined **ppuStack_ac;
  
  puStack_d0 = param_1;
  uStack_c8 = FUN_00083e40(param_1 + 4);
  iStack_b0 = (int)uStack_c8;
  puStack_cc = param_2 + iStack_b0;
  iVar2 = FUN_00083e40(puStack_d0 + 8);
  puVar8 = puStack_d0 + 0x12;
  puVar10 = puStack_d0 + ((iVar2 + 0x12) - (int)puVar8);
  puStack_d0 = puVar8;
  lVar3 = FUN_00083670(puVar8,puVar10);
  lVar4 = FUN_00083ea0(puStack_d0 + -4);
  uVar7 = 0xfffffffffffffffc;
  if (lVar3 == lVar4) {
    uStack_c0 = FUN_00083ea0(puStack_d0 + -6);
    ppuStack_ac = &puStack_d0;
    FUN_00083cc0(auStack_710,&puStack_d0);
    FUN_00083d70(auStack_710,2,ppuStack_ac);
    if (param_2 < puStack_cc) {
      do {
        FUN_00083a58(auStack_700,auStack_710,&puStack_d0);
        FUN_00083a58(auStack_4f0,auStack_710,&puStack_d0);
        FUN_00083a58(auStack_2e0,auStack_710,&puStack_d0);
        lVar3 = FUN_00083de0(auStack_710,0xffff,0x10,&puStack_d0);
        while( true ) {
          lVar4 = FUN_00083bb8(auStack_700,auStack_710,&puStack_d0);
          if (lVar4 == -1) {
            return 0xfffffffffffffffe;
          }
          if (lVar4 != 0) {
            while (lVar4 = lVar4 + -1, lVar4 != -1) {
              uVar1 = *puStack_d0;
              puStack_d0 = puStack_d0 + 1;
              *param_2 = uVar1;
              param_2 = param_2 + 1;
            }
            FUN_00083cf8(auStack_710,&puStack_d0);
          }
          lVar3 = lVar3 + -1;
          if (lVar3 == 0) break;
          lVar4 = FUN_00083bb8(auStack_4f0,auStack_710,&puStack_d0);
          if (lVar4 == -1) {
            return 0xfffffffffffffffe;
          }
          lVar5 = FUN_00083bb8(auStack_2e0,auStack_710,ppuStack_ac);
          lVar9 = lVar5 + 1;
          if (lVar5 == -1) {
            return 0xfffffffffffffffe;
          }
          for (; lVar9 != -1; lVar9 = lVar9 + -1) {
            *param_2 = param_2[-((int)lVar4 + 1)];
            param_2 = param_2 + 1;
          }
        }
      } while (param_2 < puStack_cc);
    }
    uVar7 = 0xfffffffffffffffd;
    if (puStack_cc == param_2) {
      uVar6 = FUN_00083670((int)puStack_cc - iStack_b0,uStack_c8);
      uVar7 = uStack_c8;
      if (uVar6 != uStack_c0) {
        uVar7 = 0xfffffffffffffffb;
      }
    }
  }
  return uVar7;
}



/* ============================================================
 * FUN_00083670 @ 00083670  body=172
 * ============================================================ */

uint FUN_00083670(byte *param_1,long param_2)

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



/* ============================================================
 * FUN_00083760 @ 00083760  body=52
 * ============================================================ */

undefined8 FUN_00083760(int param_1)

{
  long lVar1;
  undefined8 uVar2;
  
  lVar1 = FUN_00083e40();
  uVar2 = 0xffffffffffffffff;
  if (lVar1 == 0) {
    uVar2 = FUN_00083e40(param_1 + 4);
  }
  return uVar2;
}



/* ============================================================
 * FUN_00083798 @ 00083798  body=700
 * ============================================================ */

undefined8 FUN_00083798(undefined *param_1,undefined *param_2)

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
  local_c8 = FUN_00083e40(param_1 + 4);
  local_b0 = (int)local_c8;
  local_cc = param_2 + local_b0;
  iVar2 = FUN_00083e40(local_d0 + 8);
  puVar8 = local_d0 + 0x12;
  puVar10 = local_d0 + ((iVar2 + 0x12) - (int)puVar8);
  local_d0 = puVar8;
  lVar3 = FUN_00083670(puVar8,puVar10);
  lVar4 = FUN_00083ea0(local_d0 + -4);
  uVar7 = 0xfffffffffffffffc;
  if (lVar3 == lVar4) {
    local_c0 = FUN_00083ea0(local_d0 + -6);
    local_ac = &local_d0;
    FUN_00083cc0(auStack_710,&local_d0);
    FUN_00083d70(auStack_710,2,local_ac);
    if (param_2 < local_cc) {
      do {
        FUN_00083a58(auStack_700,auStack_710,&local_d0);
        FUN_00083a58(auStack_4f0,auStack_710,&local_d0);
        FUN_00083a58(auStack_2e0,auStack_710,&local_d0);
        lVar3 = FUN_00083de0(auStack_710,0xffff,0x10,&local_d0);
        while( true ) {
          lVar4 = FUN_00083bb8(auStack_700,auStack_710,&local_d0);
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
            FUN_00083cf8(auStack_710,&local_d0);
          }
          lVar3 = lVar3 + -1;
          if (lVar3 == 0) break;
          lVar4 = FUN_00083bb8(auStack_4f0,auStack_710,&local_d0);
          if (lVar4 == -1) {
            return 0xfffffffffffffffe;
          }
          lVar5 = FUN_00083bb8(auStack_2e0,auStack_710,local_ac);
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
      uVar6 = FUN_00083670((int)local_cc - local_b0,local_c8);
      uVar7 = local_c8;
      if (uVar6 != local_c0) {
        uVar7 = 0xfffffffffffffffb;
      }
    }
  }
  return uVar7;
}



/* ============================================================
 * FUN_00083a58 @ 00083a58  body=348
 * ============================================================ */

void FUN_00083a58(int *param_1,undefined8 param_2,undefined8 param_3)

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
  iVar1 = FUN_00083de0(param_2,0x1f,5,param_3);
  if (iVar1 != 0) {
    iVar9 = 1;
    iVar7 = iVar1;
    if (0 < iVar1) {
      do {
        iVar2 = FUN_00083de0(param_2,0xf,4,param_3);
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
              uVar4 = FUN_00083ed0(lVar8,iVar7);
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



/* ============================================================
 * FUN_00083bb8 @ 00083bb8  body=256
 * ============================================================ */

ulong FUN_00083bb8(int *param_1,undefined8 param_2,undefined8 param_3)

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
        FUN_00083d70(param_2,param_1[iVar7 * 4 + 4],param_3);
        uVar2 = (ulong)param_1[iVar7 * 4 + 5];
        if (1 < uVar2) {
          uVar2 = (ulong)(1 << (param_1[iVar7 * 4 + 5] - 1U & 0x1f));
          uVar3 = FUN_00083de0(param_2,uVar2 - 1,param_1[iVar7 * 4 + 5] + -1,param_3);
          uVar2 = uVar2 | uVar3;
        }
      }
      return uVar2;
    }
    lVar1 = FUN_00083d60(param_2,(1 << (*(uint *)(plVar6 + 1) & 0x1f)) + -1);
    lVar5 = *plVar6;
    plVar6 = plVar6 + 2;
    if (lVar1 == lVar5) {
      iVar4 = *param_1;
      goto LAB_00083c2c;
    }
    iVar7 = iVar7 + 1;
  } while( true );
}



/* ============================================================
 * FUN_00083cc0 @ 00083cc0  body=52
 * ============================================================ */

void FUN_00083cc0(undefined8 *param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  
  uVar1 = FUN_00083eb8(*param_2);
  *param_1 = uVar1;
  *(undefined4 *)(param_1 + 1) = 0x10;
  return;
}



/* ============================================================
 * FUN_00083cf8 @ 00083cf8  body=104
 * ============================================================ */

void FUN_00083cf8(ulong *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  long lVar3;
  
  uVar1 = *param_2;
  iVar2 = *(int *)(param_1 + 1);
  *(uint *)(param_1 + 1) = iVar2 - 0x10U;
  *param_1 = *param_1 & (long)((1 << (iVar2 - 0x10U & 0x1f)) + -1);
  lVar3 = FUN_00083eb8(uVar1);
  iVar2 = *(int *)(param_1 + 1);
  *(int *)(param_1 + 1) = iVar2 + 0x10;
  *param_1 = *param_1 | lVar3 << (long)iVar2;
  return;
}



/* ============================================================
 * FUN_00083d60 @ 00083d60  body=12
 * ============================================================ */

ulong FUN_00083d60(ulong *param_1,ulong param_2)

{
  return *param_1 & param_2;
}



/* ============================================================
 * FUN_00083d70 @ 00083d70  body=108
 * ============================================================ */

void FUN_00083d70(ulong *param_1,long param_2,int *param_3)

{
  int iVar1;
  long lVar2;
  
  iVar1 = *(int *)(param_1 + 1) - (int)param_2;
  *param_1 = *param_1 >> param_2;
  *(int *)(param_1 + 1) = iVar1;
  if (iVar1 < 0x10) {
    *param_3 = *param_3 + 2;
    lVar2 = FUN_00083eb8();
    iVar1 = *(int *)(param_1 + 1);
    *(int *)(param_1 + 1) = iVar1 + 0x10;
    *param_1 = *param_1 | lVar2 << (long)iVar1;
  }
  return;
}



/* ============================================================
 * FUN_00083de0 @ 00083de0  body=92
 * ============================================================ */

undefined8 FUN_00083de0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 uVar1;
  
  uVar1 = FUN_00083d60();
  FUN_00083d70(param_1,param_3,param_4);
  return uVar1;
}



/* ============================================================
 * FUN_00083e40 @ 00083e40  body=44
 * ============================================================ */

ulong FUN_00083e40(byte *param_1)

{
  return (((ulong)*param_1 * 0x100 + (ulong)param_1[1]) * 0x100 + (ulong)param_1[2]) * 0x100 |
         (ulong)param_1[3];
}



/* ============================================================
 * FUN_00083ea0 @ 00083ea0  body=20
 * ============================================================ */

undefined2 FUN_00083ea0(undefined *param_1)

{
  return CONCAT11(*param_1,param_1[1]);
}



/* ============================================================
 * FUN_00083eb8 @ 00083eb8  body=20
 * ============================================================ */

undefined2 FUN_00083eb8(undefined2 *param_1)

{
  return *param_1;
}



/* ============================================================
 * FUN_00083ed0 @ 00083ed0  body=80
 * ============================================================ */

ulong FUN_00083ed0(ulong param_1,int param_2)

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



/* ============================================================
 * FUN_00083f20 @ 00083f20  body=100
 * ============================================================ */

uint * FUN_00083f20(int param_1,int param_2)

{
  uint *puVar1;
  uint *puVar2;
  
  puVar1 = *(uint **)(&DAT_0009675c + param_2 * 0x14 + param_1 * 0x28);
  FUN_00086090(puVar1,puVar1 + 0x40);
  puVar2 = puVar1 + 0x10;
  if (puVar1[0x10] <= *puVar1) {
    puVar2 = puVar1;
  }
  return puVar2;
}



/* ============================================================
 * FUN_00083f88 @ 00083f88  body=384
 * ============================================================ */

undefined4 FUN_00083f88(void)

{
  int iVar1;
  long lVar2;
  undefined4 *puVar3;
  
  if (DAT_00095a9c == 0) {
    DAT_000966a4 = 0;
    DAT_000966cc = 0;
    do {
      lVar2 = FUN_00084f28(0x96680,0xffffffff8000010f,0);
      if (lVar2 < 0) {
        return 0xffffffff;
      }
      iVar1 = 0xfffff;
      do {
        iVar1 = iVar1 + -1;
      } while (iVar1 != -2);
    } while (DAT_000966a4 == 0);
    do {
      lVar2 = FUN_00084f28(0x966a8,0xffffffff8000011f,0);
      if (lVar2 < 0) {
        return 0xfffffffd;
      }
      iVar1 = 0xfffff;
      do {
        iVar1 = iVar1 + -1;
      } while (iVar1 != -2);
    } while (DAT_000966cc == 0);
    FUN_000845b8();
    puVar3 = &DAT_00096750;
    DAT_00096750 = 0;
    while( true ) {
      puVar3[1] = 0;
      puVar3[2] = 0;
      puVar3[5] = 0;
      puVar3[6] = 0;
      puVar3[7] = 0;
      puVar3 = puVar3 + 10;
      if (0x9688f < (int)puVar3) break;
      *puVar3 = 0;
    }
    DAT_00095a9c = 1;
  }
  return 0;
}



/* ============================================================
 * FUN_00084108 @ 00084108  body=132
 * ============================================================ */

int FUN_00084108(void)

{
  int iVar1;
  long lVar2;
  
  DAT_000966d0 = 0x8000010e;
  lVar2 = FUN_00085060(0x96680,1,0,0x966d0,0x80,0x966d0,0x80,0);
  if (lVar2 < 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = DAT_000966dc;
    if (DAT_000966dc == 1) {
      DAT_00095a9c = 0;
    }
  }
  return iVar1;
}



/* ============================================================
 * FUN_00084190 @ 00084190  body=320
 * ============================================================ */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00084190(int param_1,int param_2,uint param_3)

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
      FUN_00084bb4(iVar4,0xff,0x20);
      *(undefined4 *)(iVar4 + -8) = 0;
      *(undefined *)(iVar4 + -4) = 5;
      *(undefined *)(iVar4 + -3) = 2;
      *(undefined *)(iVar4 + -2) = 0;
      *(undefined4 *)(iVar4 + 0x20) = 0;
      iVar4 = iVar4 + 0x40;
    } while (-1 < iVar5);
    DAT_000966d0 = 0x80000100;
    DAT_000966d4 = param_1;
    DAT_000966d8 = param_2;
    DAT_000966e0 = param_3;
    lVar3 = FUN_00085060(0x96680,1,0,0x966d0,0x80,0x966d0,0x80,0);
    uVar2 = _DAT_000966e4;
    uVar1 = DAT_000966dc;
    if (-1 < lVar3) {
      iVar4 = param_2 * 0x14 + param_1 * 0x28;
      (&DAT_00096750)[param_1 * 10 + param_2 * 5] = 1;
      *(uint *)(&DAT_0009675c + iVar4) = param_3;
      *(undefined4 *)(&DAT_00096760 + iVar4) = uVar2;
      return uVar1;
    }
  }
  return 0;
}



/* ============================================================
 * FUN_000842d0 @ 000842d0  body=176
 * ============================================================ */

int FUN_000842d0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  DAT_000966d0 = 0x8000010d;
  DAT_000966e0 = 1;
  DAT_000966d4 = param_1;
  DAT_000966d8 = param_2;
  iVar2 = FUN_00085060(0x96680,1,0,0x966d0,0x80,0x966d0,0x80,0);
  iVar1 = DAT_000966dc;
  if (-1 < iVar2) {
    (&DAT_00096750)[param_1 * 10 + param_2 * 5] = 0;
    iVar2 = iVar1;
  }
  return iVar2;
}



/* ============================================================
 * FUN_00084380 @ 00084380  body=68
 * ============================================================ */

undefined FUN_00084380(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  
  iVar1 = FUN_00083f20();
  FUN_00084b08(param_3,iVar1 + 8,*(undefined4 *)(iVar1 + 0x28));
  return *(undefined *)(iVar1 + 0x28);
}



/* ============================================================
 * FUN_000843c8 @ 000843c8  body=104
 * ============================================================ */

char FUN_000843c8(undefined8 param_1,undefined8 param_2)

{
  char cVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  
  iVar3 = FUN_00083f20();
  cVar1 = *(char *)(iVar3 + 4);
  cVar2 = cVar1;
  if (cVar1 == '\x06') {
    lVar4 = FUN_00084430(param_1,param_2);
    cVar2 = '\x05';
    if (lVar4 != 2) {
      cVar2 = cVar1;
    }
  }
  return cVar2;
}



/* ============================================================
 * FUN_00084430 @ 00084430  body=32
 * ============================================================ */

undefined FUN_00084430(void)

{
  int iVar1;
  
  iVar1 = FUN_00083f20();
  return *(undefined *)(iVar1 + 5);
}



/* ============================================================
 * FUN_00084450 @ 00084450  body=44
 * ============================================================ */

undefined4 FUN_00084450(undefined8 param_1,undefined8 param_2,undefined param_3)

{
  int iVar1;
  
  iVar1 = FUN_00083f20();
  *(undefined *)(iVar1 + 5) = param_3;
  return 1;
}



/* ============================================================
 * FUN_000844e0 @ 000844e0  body=104
 * ============================================================ */

undefined4 FUN_000844e0(void)

{
  undefined4 uVar1;
  long lVar2;
  
  DAT_000966d0 = 0x8000010b;
  lVar2 = FUN_00085060(0x96680,1,0,0x966d0,0x80,0x966d0,0x80,0);
  uVar1 = DAT_000966dc;
  if (lVar2 < 0) {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}



/* ============================================================
 * FUN_00084548 @ 00084548  body=108
 * ============================================================ */

undefined4 FUN_00084548(undefined4 param_1)

{
  undefined4 uVar1;
  long lVar2;
  
  DAT_000966d0 = 0x8000010c;
  DAT_000966d4 = param_1;
  lVar2 = FUN_00085060(0x96680,1,0,0x966d0,0x80,0x966d0,0x80,0);
  uVar1 = DAT_000966dc;
  if (lVar2 < 0) {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}



/* ============================================================
 * FUN_000845b8 @ 000845b8  body=8
 * ============================================================ */

undefined4 FUN_000845b8(void)

{
  return 1;
}



/* ============================================================
 * FUN_000845c0 @ 000845c0  body=184
 * ============================================================ */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_000845c0(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  long lVar2;
  
  DAT_000966d0 = 0x80000104;
  DAT_000966d4 = (undefined4)param_1;
  DAT_000966d8 = (undefined4)param_2;
  DAT_000966dc = param_3;
  DAT_000966e0 = param_4;
  lVar2 = FUN_00085060(0x96680,1,0,0x966d0,0x80,0x966d0,0x80,0);
  if (lVar2 < 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = _DAT_000966e4;
    if (_DAT_000966e4 == 1) {
      FUN_00084450(param_1,param_2,2);
      iVar1 = _DAT_000966e4;
    }
  }
  return iVar1;
}



/* ============================================================
 * FUN_00084678 @ 00084678  body=184
 * ============================================================ */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00084678(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  long lVar2;
  
  DAT_000966d0 = 0x80000105;
  DAT_000966d4 = (undefined4)param_1;
  DAT_000966d8 = (undefined4)param_2;
  DAT_000966dc = param_3;
  DAT_000966e0 = param_4;
  lVar2 = FUN_00085060(0x96680,1,0,0x966d0,0x80,0x966d0,0x80,0);
  if (lVar2 < 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = _DAT_000966e4;
    if (_DAT_000966e4 == 1) {
      FUN_00084450(param_1,param_2,2);
      iVar1 = _DAT_000966e4;
    }
  }
  return iVar1;
}



/* ============================================================
 * FUN_00084730 @ 00084730  body=44
 * ============================================================ */

bool FUN_00084730(void)

{
  long lVar1;
  
  lVar1 = FUN_000847a0();
  return lVar1 == 0x3ffff;
}



/* ============================================================
 * FUN_00084760 @ 00084760  body=28
 * ============================================================ */

void FUN_00084760(undefined8 param_1,undefined8 param_2)

{
  FUN_00084810(param_1,param_2,0xfff);
  return;
}



/* ============================================================
 * FUN_00084780 @ 00084780  body=28
 * ============================================================ */

void FUN_00084780(undefined8 param_1,undefined8 param_2)

{
  FUN_00084810(param_1,param_2,0);
  return;
}



/* ============================================================
 * FUN_000847a0 @ 000847a0  body=112
 * ============================================================ */

undefined4 FUN_000847a0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  long lVar2;
  
  DAT_000966d0 = 0x80000108;
  DAT_000966d4 = param_1;
  DAT_000966d8 = param_2;
  lVar2 = FUN_00085060(0x96680,1,0,0x966d0,0x80,0x966d0,0x80,0);
  uVar1 = DAT_000966dc;
  if (lVar2 < 0) {
    uVar1 = 0;
  }
  return uVar1;
}



/* ============================================================
 * FUN_00084810 @ 00084810  body=180
 * ============================================================ */

int FUN_00084810(undefined8 param_1,undefined8 param_2,undefined4 param_3)

{
  int iVar1;
  long lVar2;
  
  DAT_000966d0 = 0x80000109;
  DAT_000966d4 = (undefined4)param_1;
  DAT_000966d8 = (undefined4)param_2;
  DAT_000966dc = param_3;
  lVar2 = FUN_00085060(0x96680,1,0,0x966d0,0x80,0x966d0,0x80,0);
  if (lVar2 < 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = DAT_000966e0;
    if (DAT_000966e0 == 1) {
      FUN_00084450(param_1,param_2,2);
      iVar1 = DAT_000966e0;
    }
  }
  return iVar1;
}



/* ============================================================
 * FUN_000848c8 @ 000848c8  body=180
 * ============================================================ */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined FUN_000848c8(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined uVar1;
  long lVar2;
  
  DAT_000966d0 = 0x80000102;
  DAT_000966d4 = (undefined4)param_1;
  DAT_000966d8 = (undefined4)param_2;
  DAT_000966dc = param_3;
  DAT_000966e0 = param_4;
  lVar2 = FUN_00085060(0x96680,1,0,0x966d0,0x80,0x966d0,0x80,0);
  if (lVar2 < 0) {
    uVar1 = 0;
  }
  else if (_DAT_000966e4 == 1) {
    FUN_00084450(param_1,param_2,2);
    uVar1 = DAT_000966e4;
  }
  else {
    uVar1 = DAT_000966e4;
  }
  return uVar1;
}



/* ============================================================
 * FUN_00084980 @ 00084980  body=220
 * ============================================================ */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00084980(undefined8 param_1,undefined8 param_2,int param_3)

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
  lVar2 = FUN_00085060(0x96680,1,0,0x966d0,0x80,0x966d0,0x80,0);
  if (lVar2 < 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = _DAT_000966e4;
    if (_DAT_000966e4 == 1) {
      FUN_00084450(param_1,param_2,2);
      iVar4 = _DAT_000966e4;
    }
  }
  return iVar4;
}



/* ============================================================
 * FUN_00084a60 @ 00084a60  body=156
 * ============================================================ */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00084a60(undefined4 param_1,undefined4 param_2,int param_3)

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
  lVar3 = FUN_00085060(0x96680,1,0,0x966d0,0x80,0x966d0,0x80,0);
  uVar2 = _DAT_000966e4;
  if (lVar3 < 0) {
    uVar2 = 0;
  }
  return uVar2;
}



/* ============================================================
 * FUN_00084b08 @ 00084b08  body=172
 * ============================================================ */

undefined8 * FUN_00084b08(undefined8 *param_1,undefined8 *param_2,uint param_3)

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
      goto joined_r0x00084b8c;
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
joined_r0x00084b8c:
  for (; iVar5 != -1; iVar5 = iVar5 + -1) {
    uVar1 = *(undefined *)param_2;
    param_2 = (undefined8 *)((int)param_2 + 1);
    *(undefined *)puVar6 = uVar1;
    puVar6 = (undefined8 *)((int)puVar6 + 1);
  }
  return param_1;
}



/* ============================================================
 * FUN_00084bb4 @ 00084bb4  body=172
 * ============================================================ */

undefined8 *
FUN_00084bb4(undefined8 *param_1,undefined param_2,uint param_3,undefined8 param_4,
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
 * FUN_00084c60 @ 00084c60  body=436
 * ============================================================ */

int FUN_00084c60(undefined8 param_1,undefined (*param_2) [16],uint param_3,undefined8 param_4,
                undefined8 param_5,undefined8 param_6)

{
  undefined auVar1 [16];
  undefined auVar2 [16];
  undefined *puVar3;
  undefined auVar4 [16];
  char cVar5;
  ulong uVar6;
  undefined auVar7 [16];
  undefined auVar8 [16];
  undefined (*pauVar9) [16];
  undefined8 in_a0_udw;
  undefined8 in_t0_udw;
  undefined auVar10 [16];
  undefined auVar11 [16];
  
  pauVar9 = (undefined (*) [16])param_1;
  if (param_3 == 0) {
    return 0;
  }
  if ((((uint)pauVar9 | (uint)param_2) & 7) == 0) {
    auVar4._8_8_ = param_6;
    auVar4._0_8_ = 0x101010101010101;
    if ((((uint)pauVar9 | (uint)param_2) & 0xf | (uint)(param_3 < 0x10)) == 0) {
      auVar11 = _pcpyld(auVar4,auVar4);
      auVar7 = _psubw(*pauVar9,*param_2);
      auVar10._8_8_ = in_t0_udw;
      auVar10._0_8_ = 0x8080808080808080;
      auVar2._8_8_ = in_t0_udw;
      auVar2._0_8_ = 0x8080808080808080;
      auVar10 = _pcpyld(auVar10,auVar2);
      auVar8._8_8_ = in_a0_udw;
      auVar8._0_8_ = param_1;
      auVar4 = _pcpyud(auVar7,auVar8);
      uVar6 = auVar4._0_8_ | auVar7._0_8_;
      while (uVar6 == 0) {
        param_3 = param_3 - 0x10;
        if (param_3 == 0) {
          return 0;
        }
        auVar4 = _psubb(*pauVar9,auVar11);
        auVar4 = _pand(auVar4,~*pauVar9);
        auVar8 = _pand(auVar4,auVar10);
        auVar7._8_8_ = in_a0_udw;
        auVar7._0_8_ = param_1;
        auVar4 = _pcpyud(auVar8,auVar7);
        pauVar9 = pauVar9[1];
        if ((auVar4._0_8_ | auVar8._0_8_) != 0) {
          return 0;
        }
        param_2 = param_2[1];
        if (param_3 < 0x10) break;
        auVar8 = _psubw(*pauVar9,*param_2);
        auVar1._8_8_ = in_a0_udw;
        auVar1._0_8_ = param_1;
        auVar4 = _pcpyud(auVar8,auVar1);
        uVar6 = auVar4._0_8_ | auVar8._0_8_;
      }
    }
    else if ((7 < param_3) && (*(long *)*pauVar9 == *(long *)*param_2)) {
      do {
        param_3 = param_3 - 8;
        if (param_3 == 0) {
          return 0;
        }
        puVar3 = *pauVar9;
        pauVar9 = (undefined (*) [16])(*pauVar9 + 8);
        if ((*(ulong *)puVar3 + 0xfefefefefefefeff & ~*(ulong *)puVar3 & 0x8080808080808080) != 0) {
          return 0;
        }
        param_2 = (undefined (*) [16])(*param_2 + 8);
      } while ((7 < param_3) && (*(long *)*pauVar9 == *(long *)*param_2));
    }
  }
  if (param_3 != 0) {
    cVar5 = (*pauVar9)[0];
    while( true ) {
      param_3 = param_3 - 1;
      puVar3 = *pauVar9;
      if (cVar5 != (*param_2)[0]) break;
      if (param_3 == 0) {
        return 0;
      }
      pauVar9 = (undefined (*) [16])(*pauVar9 + 1);
      if (*puVar3 == '\0') {
        return 0;
      }
      param_2 = (undefined (*) [16])(*param_2 + 1);
      cVar5 = (*pauVar9)[0];
    }
  }
  return (uint)(byte)(*pauVar9)[0] - (uint)(byte)(*param_2)[0];
}



/* ============================================================
 * FUN_00084f28 @ 00084f28  body=308
 * ============================================================ */

undefined4 FUN_00084f28(int *param_1,undefined4 param_2,ulong param_3)

{
  int iVar1;
  undefined4 uVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  undefined auStack_70 [4];
  undefined4 local_6c;
  undefined4 local_68;
  
  lVar3 = FUN_00085658(0x95aa0);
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
        lVar3 = FUN_00086530(0xffffffff80000009,lVar3,0x40,0,0,0);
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
      lVar3 = FUN_00086530(0xffffffff80000009,lVar3,0x40,0,0,0);
      uVar2 = 0xffff29ef;
      if (lVar3 != 0) {
        uVar2 = 0;
      }
    }
  }
  return uVar2;
}



/* ============================================================
 * FUN_00085060 @ 00085060  body=448
 * ============================================================ */

undefined4
FUN_00085060(int *param_1,undefined4 param_2,ulong param_3,undefined8 param_4,long param_5,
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
  
  lVar3 = FUN_00085658(0x95aa0);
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
        FUN_00085860(param_4,param_5);
      }
      if (0 < param_7) {
        FUN_00085860(param_6,param_7);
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
        lVar3 = FUN_00086530(0xffffffff8000000a,lVar3,0x40,param_4,param_1[5],param_5);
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
      lVar3 = FUN_00086530(0xffffffff8000000a,lVar3,0x40,param_4,param_1[5],param_5);
      uVar2 = 0xffff29ef;
      if (lVar3 != 0) {
        uVar2 = 0;
      }
    }
  }
  return uVar2;
}



/* ============================================================
 * FUN_00085220 @ 00085220  body=24
 * ============================================================ */

void FUN_00085220(int param_1)

{
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) & 0xfffffffe;
  return;
}



/* ============================================================
 * FUN_00085238 @ 00085238  body=148
 * ============================================================ */

void FUN_00085238(int param_1)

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
  FUN_00085220(*puVar1);
  *puVar1 = 0;
  return;
}



/* ============================================================
 * FUN_000852d0 @ 000852d0  body=84
 * ============================================================ */

int * FUN_000852d0(int param_1,int param_2)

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
 * FUN_00085328 @ 00085328  body=172
 * ============================================================ */

void FUN_00085328(int param_1,undefined8 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  long lVar4;
  int iVar5;
  
  uVar3 = FUN_00085718(param_2);
  iVar5 = (int)uVar3;
  *(undefined4 *)(iVar5 + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(iVar5 + 0x20) = 0x80000009;
  uVar1 = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(iVar5 + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  lVar4 = FUN_000852d0(uVar1,param_2);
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
  FUN_00086570(0xffffffff80000008,uVar3,0x40,0,0,0);
  return;
}



/* ============================================================
 * FUN_00085468 @ 00085468  body=96
 * ============================================================ */

void FUN_00085468(int param_1,undefined8 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  
  uVar5 = FUN_00085718(param_2);
  iVar4 = (int)uVar5;
  *(undefined4 *)(iVar4 + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(iVar4 + 0x20) = 0x8000000c;
  uVar1 = *(undefined4 *)(param_1 + 0x28);
  uVar2 = *(undefined4 *)(param_1 + 0x20);
  uVar3 = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(iVar4 + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  FUN_00086570(0xffffffff80000008,uVar5,0x40,uVar2,uVar3,uVar1);
  return;
}



/* ============================================================
 * FUN_000854c8 @ 000854c8  body=320
 * ============================================================ */

void FUN_000854c8(void)

{
  long lVar1;
  
  if (DAT_00095acc == 0) {
    DAT_00095acc = 1;
    FUN_000865e0();
    FUN_00086028();
    PTR_DAT_00095ab4 = (undefined *)((uint)PTR_DAT_00095ab4 | 0x20000000);
    PTR_DAT_00095aa4 = (undefined *)((uint)PTR_DAT_00095aa4 | 0x20000000);
    PTR_DAT_00095abc = (undefined *)((uint)PTR_DAT_00095abc | 0x20000000);
    FUN_00086840(0xffffffff80000008,0x85238,0x95aa0);
    FUN_00086840(0xffffffff80000009,0x85328,0x95aa0);
    FUN_00086840(0xffffffff8000000a,0x853d8,0x95aa0);
    FUN_00086840(0xffffffff8000000c,0x85468,0x95aa0);
    FUN_00086078();
    lVar1 = sceSifGetReg(0xffffffff80000002);
    if (lVar1 == 0) {
      DAT_0009690c = 1;
      FUN_00086530(0xffffffff80000002,0x96900,0x10,0,0,0);
      do {
        lVar1 = FUN_00086878(0);
      } while (lVar1 == 0);
      sceSifSetReg(0xffffffff80000002,1);
      return;
    }
  }
  return;
}



/* ============================================================
 * FUN_00085608 @ 00085608  body=36
 * ============================================================ */

void FUN_00085608(void)

{
  FUN_000867f8();
  DAT_00095acc = 0;
  return;
}



/* ============================================================
 * FUN_00085630 @ 00085630  body=36
 * ============================================================ */

void FUN_00085630(void)

{
  FUN_00086830();
  DAT_00095acc = 0;
  return;
}



/* ============================================================
 * FUN_00085658 @ 00085658  body=188
 * ============================================================ */

int FUN_00085658(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  FUN_00086028();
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
      FUN_00086078();
      return iVar2;
    }
  }
  FUN_00086078();
  return 0;
}



/* ============================================================
 * FUN_00085718 @ 00085718  body=48
 * ============================================================ */

int FUN_00085718(int param_1)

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
 * Exit @ 00085750  body=16
 * ============================================================ */

void Exit(void)

{
  syscall(0);
  return;
}



/* ============================================================
 * LoadExecPS2 @ 00085760  body=16
 * ============================================================ */

void LoadExecPS2(void)

{
  syscall(0);
  return;
}



/* ============================================================
 * ExecPS2 @ 00085770  body=16
 * ============================================================ */

void ExecPS2(void)

{
  syscall(0);
  return;
}



/* ============================================================
 * CreateSema @ 00085790  body=16
 * ============================================================ */

void CreateSema(void)

{
  syscall(0);
  return;
}



/* ============================================================
 * DeleteSema @ 000857a0  body=16
 * ============================================================ */

void DeleteSema(void)

{
  syscall(0);
  return;
}



/* ============================================================
 * iSignalSema @ 000857b0  body=16
 * ============================================================ */

void iSignalSema(void)

{
  syscall(0);
  return;
}



/* ============================================================
 * WaitSema @ 000857c0  body=16
 * ============================================================ */

void WaitSema(void)

{
  syscall(0);
  return;
}



/* ============================================================
 * SetOsdConfigParam @ 000857d0  body=16
 * ============================================================ */

void SetOsdConfigParam(void)

{
  syscall(0);
  return;
}



/* ============================================================
 * GetOsdConfigParam @ 000857e0  body=16
 * ============================================================ */

void GetOsdConfigParam(void)

{
  syscall(0);
  return;
}



/* ============================================================
 * FlushCache @ 000857f0  body=16
 * ============================================================ */

void FlushCache(void)

{
  syscall(0);
  return;
}



/* ============================================================
 * SetSyscall @ 00085800  body=16
 * ============================================================ */

void SetSyscall(void)

{
  syscall(0);
  return;
}



/* ============================================================
 * sceSifDmaStat @ 00085810  body=16
 * ============================================================ */

void sceSifDmaStat(void)

{
  syscall(0);
  return;
}



/* ============================================================
 * sceSifSetDma @ 00085820  body=16
 * ============================================================ */

void sceSifSetDma(void)

{
  syscall(0);
  return;
}



/* ============================================================
 * sceSifSetReg @ 00085830  body=16
 * ============================================================ */

void sceSifSetReg(void)

{
  syscall(0);
  return;
}



/* ============================================================
 * sceSifGetReg @ 00085840  body=16
 * ============================================================ */

void sceSifGetReg(void)

{
  syscall(0);
  return;
}



/* ============================================================
 * ExecOSD @ 00085850  body=16
 * ============================================================ */

void ExecOSD(void)

{
  syscall(0);
  return;
}



/* ============================================================
 * FUN_00085860 @ 00085860  body=172
 * ============================================================ */

/* WARNING: Instruction at (ram,0x000858b4) overlaps instruction at (ram,0x000858b0)
    */

void FUN_00085860(uint param_1,long param_2)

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
 * FUN_00085910 @ 00085910  body=200
 * ============================================================ */

int FUN_00085910(undefined8 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_160;
  undefined auStack_15c [268];
  
  if ((DAT_00095af8 != 0) || (iVar1 = FUN_00086988(), -1 < iVar1)) {
    WaitSema(DAT_00096200);
    local_160 = param_2;
    FUN_00086110(auStack_15c,param_1,0x100);
    iVar1 = FUN_00085060(0x98e00,0,DAT_00096204,&local_160,0x110,0x98ec0,4,0x86a80);
    if ((-1 < iVar1) && (iVar1 = DAT_00098ec0, DAT_00096204 == 1)) {
      iVar1 = 0;
    }
  }
  return iVar1;
}



/* ============================================================
 * FUN_000859d8 @ 000859d8  body=132
 * ============================================================ */

int FUN_000859d8(int param_1)

{
  int iVar1;
  int local_30 [4];
  
  if ((DAT_00095af8 != 0) || (iVar1 = FUN_00086988(), -1 < iVar1)) {
    WaitSema(DAT_00096200);
    local_30[0] = param_1;
    iVar1 = FUN_00085060(0x98e00,1,0,local_30,4,local_30,4,0x86a80);
    if (-1 < iVar1) {
      iVar1 = local_30[0];
    }
  }
  return iVar1;
}



/* ============================================================
 * FUN_00085a60 @ 00085a60  body=256
 * ============================================================ */

int FUN_00085a60(undefined4 param_1,ulong param_2,undefined8 param_3)

{
  int iVar1;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined *local_54;
  
  if ((DAT_00095af8 != 0) || (iVar1 = FUN_00086988(), -1 < iVar1)) {
    WaitSema(DAT_00096200);
    local_5c = (undefined4)param_2;
    local_58 = (undefined4)param_3;
    local_54 = &DAT_00098e40;
    local_60 = param_1;
    if ((param_2 & 0x20000000) == 0) {
      FUN_00085860(param_2,param_3);
    }
    FUN_00085860(0x98e40,0x80);
    FUN_00085860(&local_60,0x10);
    iVar1 = FUN_00085060(0x98e00,2,DAT_00096204,&local_60,0x10,0x98ec0,4,0x85ca8);
    if ((-1 < iVar1) && (iVar1 = DAT_00098ec0, DAT_00096204 == 1)) {
      iVar1 = 0;
    }
  }
  return iVar1;
}



/* ============================================================
 * FUN_00085b60 @ 00085b60  body=156
 * ============================================================ */

int FUN_00085b60(undefined8 param_1,int param_2,int param_3)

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
      iVar1 = FUN_00085a60(param_1,param_2,iVar2);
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
 * FUN_00085c00 @ 00085c00  body=164
 * ============================================================ */

int FUN_00085c00(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int local_50;
  undefined4 local_4c;
  undefined4 local_48;
  
  if ((DAT_00095af8 != 0) || (iVar1 = FUN_00086988(), -1 < iVar1)) {
    WaitSema(DAT_00096200);
    local_50 = param_1;
    local_4c = param_2;
    local_48 = param_3;
    iVar1 = FUN_00085060(0x98e00,4,0,&local_50,0x10,&local_50,4,0x86a80);
    if (-1 < iVar1) {
      iVar1 = local_50;
    }
  }
  return iVar1;
}



/* ============================================================
 * FUN_00085ca8 @ 00085ca8  body=108
 * ============================================================ */

void FUN_00085ca8(uint param_1)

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
    FUN_00084b08(piVar2[2],piVar2 + 4);
    iVar1 = piVar2[1];
  }
  if ((iVar1 != 0) && (piVar2[3] != 0)) {
    FUN_00084b08(piVar2[3],piVar2 + 8);
  }
  iSignalSema(DAT_00096200);
  return;
}



/* ============================================================
 * FUN_00085d18 @ 00085d18  body=36
 * ============================================================ */

void FUN_00085d18(void)

{
  FUN_00086b60();
  return;
}



/* ============================================================
 * FUN_00085d40 @ 00085d40  body=36
 * ============================================================ */

void FUN_00085d40(void)

{
  FUN_00086b60();
  return;
}



/* ============================================================
 * FUN_00085d68 @ 00085d68  body=28
 * ============================================================ */

void FUN_00085d68(void)

{
  FUN_00086c80();
  return;
}



/* ============================================================
 * FUN_00085d88 @ 00085d88  body=12
 * ============================================================ */

void FUN_00085d88(void)

{
  DAT_00095afc = 0;
  return;
}



/* ============================================================
 * FUN_00085d98 @ 00085d98  body=120
 * ============================================================ */

undefined4 FUN_00085d98(undefined4 param_1)

{
  long lVar1;
  undefined4 local_30 [4];
  
  if ((DAT_00095afc == 0) && (lVar1 = FUN_00086d78(), lVar1 < 0)) {
    return 0;
  }
  local_30[0] = param_1;
  lVar1 = FUN_00085060(0x996c0,1,0,local_30,4,local_30,4,0);
  if (lVar1 < 0) {
    local_30[0] = 0;
  }
  return local_30[0];
}



/* ============================================================
 * FUN_00085e10 @ 00085e10  body=136
 * ============================================================ */

undefined4 FUN_00085e10(undefined4 param_1)

{
  long lVar1;
  undefined4 local_30 [4];
  
  if ((DAT_00095afc == 0) && (lVar1 = FUN_00086d78(), lVar1 < 0)) {
    local_30[0] = 0xffff29ff;
  }
  else {
    local_30[0] = param_1;
    lVar1 = FUN_00085060(0x996c0,2,0,local_30,4,local_30,4,0);
    if (lVar1 < 0) {
      local_30[0] = 0xffff29ed;
    }
  }
  return local_30[0];
}



/* ============================================================
 * FUN_00085e98 @ 00085e98  body=260
 * ============================================================ */

bool FUN_00085e98(long param_1,undefined4 param_2)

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
  FUN_00084bb4(local_b0,0,0x70);
  local_b0[0] = 0x70;
  local_a8 = 0x80000003;
  local_9c = param_2;
  if (param_1 != 0) {
    lVar1 = FUN_000862c4(param_1);
    local_a0 = (undefined4)lVar1;
    if (0x50 < lVar1) {
      local_a0 = 0x50;
    }
    FUN_00086110(auStack_98,param_1,local_a0);
  }
  local_40 = local_b0;
  local_3c = sceSifGetReg(2);
  local_38 = 0x70;
  local_34 = 0x44;
  FUN_00085860(local_b0,0x70);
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
 * FUN_00085fa0 @ 00085fa0  body=64
 * ============================================================ */

bool FUN_00085fa0(void)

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
 * FUN_00085fe0 @ 00085fe0  body=68
 * ============================================================ */

void FUN_00085fe0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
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
  FUN_00086e50(param_1,param_2,&local_30);
  return;
}



/* ============================================================
 * FUN_00086028 @ 00086028  body=80
 * ============================================================ */

bool FUN_00086028(void)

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
 * FUN_00086078 @ 00086078  body=24
 * ============================================================ */

bool FUN_00086078(void)

{
  EI();
  return (Status & 0x10000) != 0;
}



/* ============================================================
 * FUN_00086090 @ 00086090  body=124
 * ============================================================ */

void FUN_00086090(ulong param_1,ulong param_2)

{
  uint uVar1;
  
  uVar1 = Status & 0x10000;
  if (uVar1 != 0) {
    FUN_00086028();
  }
  FUN_000868e0(param_1 & 0xffffffffffffffc0,param_2 & 0xffffffffffffffc0);
  if (uVar1 != 0) {
    FUN_00086078();
    return;
  }
  return;
}



/* ============================================================
 * FUN_00086110 @ 00086110  body=436
 * ============================================================ */

undefined8
FUN_00086110(undefined8 param_1,undefined (*param_2) [16],uint param_3,undefined8 param_4,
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
  if ((uVar11 & 7) != 0) goto LAB_00086278;
  uVar12 = 8;
  if ((uVar11 & 0xf) == 0) {
    uVar12 = 0x10;
  }
  if ((uVar11 & 0xf) == 0) {
    if (param_3 < uVar12) goto LAB_00086278;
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
    if ((auVar8._0_8_ | auVar7._0_8_) != 0) goto LAB_00086278;
    auVar7 = *param_2;
    param_3 = param_3 - 0x10;
    param_2 = param_2[1];
    *(int *)puVar10 = auVar7._0_4_;
    *(int *)((int)puVar10 + 4) = auVar7._4_4_;
    *(int *)(puVar10 + 1) = auVar7._8_4_;
    *(int *)((int)puVar10 + 0xc) = auVar7._12_4_;
    puVar10 = puVar10 + 2;
    if (param_3 < 0x10) goto LAB_00086278;
    auVar7 = _psubb(*param_2,auVar13);
    auVar7 = _pand(auVar7,~*param_2);
    auVar7 = _pand(auVar7,auVar14);
    auVar2._8_8_ = in_a0_udw;
    auVar2._0_8_ = param_1;
    auVar8 = _pcpyud(auVar7,auVar2);
    if ((auVar7._0_8_ | auVar8._0_8_) != 0) goto LAB_00086278;
    uVar9 = *(undefined8 *)*param_2;
  }
  else {
    if (param_3 < uVar12) goto LAB_00086278;
    auVar13._8_8_ = param_6;
    auVar13._0_8_ = 0x101010101010101;
    auVar14._8_8_ = param_7;
    auVar14._0_8_ = 0x8080808080808080;
    if ((*(ulong *)*param_2 + 0xfefefefefefefeff & ~*(ulong *)*param_2 & 0x8080808080808080) != 0)
    goto LAB_00086278;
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
LAB_00086278:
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
 * FUN_000862c4 @ 000862c4  body=312
 * ============================================================ */

int FUN_000862c4(void)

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
 * FUN_00086400 @ 00086400  body=304
 * ============================================================ */

undefined8
FUN_00086400(uint param_1,ulong param_2,undefined8 param_3,uint param_4,undefined8 param_5,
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
        FUN_00085860(param_5,param_7);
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
    FUN_00085860(param_3,param_4);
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
 * FUN_00086530 @ 00086530  body=60
 * ============================================================ */

void FUN_00086530(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  FUN_00086400(param_1,0,param_2,param_3,param_4,param_5,param_6);
  return;
}



/* ============================================================
 * FUN_00086570 @ 00086570  body=60
 * ============================================================ */

void FUN_00086570(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  FUN_00086400(param_1,1,param_2,param_3,param_4,param_5,param_6);
  return;
}



/* ============================================================
 * FUN_000865e0 @ 000865e0  body=536
 * ============================================================ */

void FUN_000865e0(void)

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
    FUN_00086028();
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
    FUN_00086078();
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
    FUN_00086e78(5);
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
      FUN_00086530(0xffffffff80000002,auStack_80,0x14,0,0,0);
    }
    else {
      local_70 = PTR_DAT_00095ad0;
      FUN_00086530(0xffffffff80000000,auStack_80,0x14,0,0,0);
    }
  }
  return;
}



/* ============================================================
 * FUN_000867f8 @ 000867f8  body=52
 * ============================================================ */

void FUN_000867f8(void)

{
  FUN_00086ee0(5);
  RemoveDmacHandler(5,DAT_00095af4);
  DAT_00095af0 = 0;
  return;
}



/* ============================================================
 * FUN_00086830 @ 00086830  body=12
 * ============================================================ */

void FUN_00086830(void)

{
  DAT_00095af0 = 0;
  return;
}



/* ============================================================
 * FUN_00086840 @ 00086840  body=56
 * ============================================================ */

void FUN_00086840(int param_1,undefined4 param_2,undefined4 param_3)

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



/* ============================================================
 * FUN_00086878 @ 00086878  body=24
 * ============================================================ */

undefined4 FUN_00086878(int param_1)

{
  return *(undefined4 *)(PTR_DAT_00095aec + param_1 * 4);
}



/* ============================================================
 * AddDmacHandler @ 00086890  body=16
 * ============================================================ */

void AddDmacHandler(void)

{
  syscall(0);
  return;
}



/* ============================================================
 * RemoveDmacHandler @ 000868a0  body=16
 * ============================================================ */

void RemoveDmacHandler(void)

{
  syscall(0);
  return;
}



/* ============================================================
 * sceSifStopDma @ 000868b0  body=16
 * ============================================================ */

void sceSifStopDma(void)

{
  syscall(0);
  return;
}



/* ============================================================
 * isceSifSetDma @ 000868c0  body=16
 * ============================================================ */

void isceSifSetDma(void)

{
  syscall(0);
  return;
}



/* ============================================================
 * sceSifSetDChain @ 000868d0  body=16
 * ============================================================ */

void sceSifSetDChain(void)

{
  syscall(0);
  return;
}



/* ============================================================
 * FUN_000868e0 @ 000868e0  body=164
 * ============================================================ */

void FUN_000868e0(uint param_1,uint param_2)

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
 * FUN_00086988 @ 00086988  body=248
 * ============================================================ */

long FUN_00086988(void)

{
  int iVar1;
  long lVar2;
  undefined auStack_60 [4];
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_4c;
  
  if (DAT_00095af8 == 0) {
    FUN_000854c8(0);
    while (lVar2 = FUN_00084f28(0x98e00,0xffffffff80000001,0), -1 < lVar2) {
      if (DAT_00098e24 != 0) {
        if (lVar2 < 0) {
          return lVar2;
        }
        local_4c = 0;
        local_58 = 1;
        local_5c = 1;
        lVar2 = CreateSema(auStack_60);
        DAT_00096200 = (undefined4)lVar2;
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



/* ============================================================
 * FUN_00086b60 @ 00086b60  body=288
 * ============================================================ */

undefined4
FUN_00086b60(undefined8 param_1,long param_2,long param_3,long param_4,undefined8 param_5,
            undefined8 param_6)

{
  long lVar1;
  undefined4 local_270;
  undefined4 local_26c;
  undefined auStack_268 [252];
  undefined auStack_16c [252];
  
  if ((DAT_00095b00 == 0) && (lVar1 = FUN_00087080(), lVar1 < 0)) {
    local_270 = 0xffff29ff;
  }
  else {
    FUN_00084bb4(&local_270,0,0x200);
    FUN_00086110(auStack_268,param_1,0xfc);
    if ((param_3 != 0) && (param_2 != 0)) {
      lVar1 = 0xfc;
      if (param_2 < 0xfd) {
        lVar1 = param_2;
      }
      local_270 = (undefined4)lVar1;
      FUN_00084b08(auStack_16c,param_3,lVar1);
    }
    lVar1 = FUN_00085060(0x996e8,param_5,param_6,&local_270,0x200,&local_270,8,0);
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
 * FUN_00086c80 @ 00086c80  body=248
 * ============================================================ */

undefined4 FUN_00086c80(undefined4 param_1,long param_2,long param_3,long param_4)

{
  long lVar1;
  undefined4 local_250;
  undefined4 local_24c;
  undefined auStack_14c [252];
  
  if ((DAT_00095b00 == 0) && (lVar1 = FUN_00087080(), lVar1 < 0)) {
    local_250 = 0xffff29ff;
  }
  else {
    FUN_00084bb4(&local_250,0,0x200);
    local_250 = param_1;
    if ((param_3 != 0) && (param_2 != 0)) {
      lVar1 = 0xfc;
      if (param_2 < 0xfd) {
        lVar1 = param_2;
      }
      local_24c = (undefined4)lVar1;
      FUN_00084b08(auStack_14c,param_3,lVar1);
    }
    lVar1 = FUN_00085060(0x996e8,6,0,&local_250,0x200,&local_250,8,0);
    if (lVar1 < 0) {
      local_250 = 0xffff29ed;
    }
    else if (param_4 != 0) {
      *(undefined4 *)param_4 = local_24c;
    }
  }
  return local_250;
}



/* ============================================================
 * FUN_00086d78 @ 00086d78  body=212
 * ============================================================ */

undefined4 FUN_00086d78(void)

{
  int iVar1;
  undefined4 uVar2;
  long lVar3;
  
  if (DAT_00095afc == 0) {
    FUN_000854c8(0);
    while (lVar3 = FUN_00084f28(0x996c0,0xffffffff80000003,0), -1 < lVar3) {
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



/* ============================================================
 * FUN_00086e50 @ 00086e50  body=36
 * ============================================================ */

void FUN_00086e50(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  FUN_00087b98(param_1,0x1000,param_2,param_3);
  return;
}



/* ============================================================
 * FUN_00086e78 @ 00086e78  body=104
 * ============================================================ */

undefined8 FUN_00086e78(undefined8 param_1)

{
  undefined8 uVar1;
  uint uVar2;
  
  uVar2 = Status & 0x10000;
  if (uVar2 != 0) {
    FUN_00086028();
  }
  uVar1 = _EnableDmac(param_1);
  SYNC(0);
  if (uVar2 != 0) {
    FUN_00086078();
  }
  return uVar1;
}



/* ============================================================
 * FUN_00086ee0 @ 00086ee0  body=104
 * ============================================================ */

undefined8 FUN_00086ee0(undefined8 param_1)

{
  undefined8 uVar1;
  uint uVar2;
  
  uVar2 = Status & 0x10000;
  if (uVar2 != 0) {
    FUN_00086028();
  }
  uVar1 = _DisableDmac(param_1);
  SYNC(0);
  if (uVar2 != 0) {
    FUN_00086078();
  }
  return uVar1;
}



/* ============================================================
 * FUN_00086f48 @ 00086f48  body=220
 * ============================================================ */

undefined8 FUN_00086f48(void)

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
  FUN_00086078();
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
  FUN_00086078();
  return 0;
}



/* ============================================================
 * _EnableDmac @ 00087030  body=16
 * ============================================================ */

void _EnableDmac(void)

{
  syscall(0);
  return;
}



/* ============================================================
 * _DisableDmac @ 00087040  body=16
 * ============================================================ */

void _DisableDmac(void)

{
  syscall(0);
  return;
}



/* ============================================================
 * isceSifSetDChain @ 00087070  body=16
 * ============================================================ */

void isceSifSetDChain(void)

{
  syscall(0);
  return;
}



/* ============================================================
 * FUN_00087080 @ 00087080  body=208
 * ============================================================ */

undefined4 FUN_00087080(void)

{
  int iVar1;
  undefined4 uVar2;
  long lVar3;
  
  if (DAT_00095b00 == 0) {
    FUN_000854c8(0);
    while (lVar3 = FUN_00084f28(0x996e8,0xffffffff80000006,0), -1 < lVar3) {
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



/* ============================================================
 * FUN_00087150 @ 00087150  body=864
 * ============================================================ */

undefined4
FUN_00087150(undefined8 param_1,long param_2,ulong param_3,int param_4,int param_5,int param_6,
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
    iVar2 = FUN_00088318(param_2,param_3 & 0xffffffff);
    iVar8 = (int)param_1;
    lVar4 = (**(code **)(iVar8 + 0x14))(param_1,*(undefined *)(param_4 + iVar2));
    if (lVar4 != 0) {
      return 1;
    }
    param_2 = FUN_00087d48(param_2,param_3 & 0xffffffff);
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



/* ============================================================
 * FUN_000874b0 @ 000874b0  body=348
 * ============================================================ */

undefined4 FUN_000874b0(undefined8 param_1,char *param_2,int param_3,long param_4,ulong param_5)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  
  iVar3 = (int)param_4;
  if (param_4 == -1) {
    iVar3 = FUN_000862c4(param_2);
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



/* ============================================================
 * FUN_00087618 @ 00087618  body=180
 * ============================================================ */

undefined4 FUN_00087618(undefined8 param_1,undefined param_2,int param_3,ulong param_4)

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
 * FUN_000876d8 @ 000876d8  body=580
 * ============================================================ */

undefined8 FUN_000876d8(undefined8 param_1,byte *param_2,int *param_3)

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



/* ============================================================
 * FUN_00087b30 @ 00087b30  body=20
 * ============================================================ */

bool FUN_00087b30(int param_1,int param_2)

{
  return *(uint *)(param_1 + 8) < (uint)(*(int *)(param_1 + 4) + param_2);
}



/* ============================================================
 * FUN_00087b48 @ 00087b48  body=80
 * ============================================================ */

bool FUN_00087b48(undefined8 param_1,undefined param_2)

{
  undefined *puVar1;
  long lVar2;
  
  lVar2 = FUN_00087b30(param_1,1);
  if (lVar2 == 0) {
    puVar1 = *(undefined **)((int)param_1 + 4);
    *puVar1 = param_2;
    *(undefined **)((int)param_1 + 4) = puVar1 + 1;
  }
  return lVar2 != 0;
}



/* ============================================================
 * FUN_00087b98 @ 00087b98  body=136
 * ============================================================ */

int FUN_00087b98(undefined *param_1,int param_2,undefined8 param_3,undefined8 param_4)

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
  local_28 = FUN_00087b30;
  local_2c = FUN_00087b48;
  local_30 = 0;
  local_40 = param_1;
  local_3c = param_1;
  local_34 = param_2;
  lVar1 = FUN_000876d8(&local_40,param_3,param_4);
  *local_3c = 0;
  if (lVar1 == 0) {
    param_2 = (int)local_3c - (int)local_40;
  }
  return param_2;
}



/* ============================================================
 * FUN_00087c20 @ 00087c20  body=84
 * ============================================================ */

void FUN_00087c20(void)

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



/* ============================================================
 * FUN_00087c78 @ 00087c78  body=176
 * ============================================================ */

void FUN_00087c78(void)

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



/* ============================================================
 * FUN_00087d28 @ 00087d28  body=32
 * ============================================================ */

void FUN_00087d28(void)

{
  if (DAT_00098400 == 0) {
    DAT_00098400 = 1;
    FUN_00087c78();
    return;
  }
  return;
}



/* ============================================================
 * FUN_00087d48 @ 00087d48  body=1484
 * ============================================================ */

ulong FUN_00087d48(long param_1,long param_2)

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



/* ============================================================
 * FUN_00088318 @ 00088318  body=1332
 * ============================================================ */

ulong FUN_00088318(ulong param_1,long param_2)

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



/* ============================================================
 * FUN_00088968 @ 00088968  body=420
 * ============================================================ */

undefined8 FUN_00088968(void)

{
  uint uVar1;
  int iVar2;
  
  func_0x00050040();
  iVar2 = func_0x00050538();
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
    func_0x000504b8(3);
    iRam80052018 = 1;
    func_0x00050388();
  }
  else if (uVar1 < 3) {
    if (uVar1 == 1) {
      func_0x000504b8(iRam80052018 + 2);
    }
  }
  else if (uVar1 == 3) {
    func_0x000504b8(2);
    iRam80052018 = 0;
    func_0x00050388();
  }
  else if (uVar1 == 4) {
    func_0x000504b8(3);
    iRam80052018 = 0;
    func_0x00050388();
  }
  (**(code **)(iRam80050010 + 0x38))(8,0xffffffff80051900);
  func_0x00050e28();
  func_0x00051608(0);
  func_0x00051608(2);
  return 0;
}



/* ============================================================
 * FUN_00088b68 @ 00088b68  body=60
 * ============================================================ */

void FUN_00088b68(int param_1)

{
  if (iRam80051e18 == -1) {
    iRam80051e18 = param_1;
  }
  (*pcRam80052020)(iRam80051e18);
  return;
}



/* ============================================================
 * FUN_00088ba8 @ 00088ba8  body=252
 * ============================================================ */

undefined8 FUN_00088ba8(undefined8 param_1,int param_2,undefined8 param_3)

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



/* ============================================================
 * FUN_00088ca8 @ 00088ca8  body=216
 * ============================================================ */

undefined8 FUN_00088ca8(void)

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
  func_0x00051cb8(0x12000080,0xffffffffffffffdf);
  return 0;
}



/* ============================================================
 * FUN_00088d80 @ 00088d80  body=88
 * ============================================================ */

undefined8 FUN_00088d80(undefined8 param_1,uint param_2)

{
  uRam80051e28 = (uint)((param_2 & 3) != iRam80052018 + 2U);
  (*pcRam80052028)(param_1,iRam80052018 + 2);
  return 0;
}



/* ============================================================
 * FUN_00088dd8 @ 00088dd8  body=108
 * ============================================================ */

undefined8 FUN_00088dd8(int param_1)

{
  int iVar1;
  long lVar2;
  
  iVar1 = -0x80000000;
  while (lVar2 = func_0x00050580(iVar1,0xffffffff80080000,2,0xffffffff80051fd8,0xffffffff80051fe0),
        lVar2 != 0) {
    *(byte *)((int)lVar2 + 5) = (byte)(param_1 << 5) | 0x45;
    iVar1 = (int)lVar2 + 8;
  }
  return 0;
}



/* ============================================================
 * FUN_00088f08 @ 00088f08  body=604
 * ============================================================ */

undefined8 FUN_00088f08(undefined8 param_1,int param_2)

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
           (lVar3 = func_0x00051630(uVar7,0xffffffff80053220), lVar3 != 0)) &&
          (lVar3 = func_0x00051630(uVar7,0xffffffff80053228), lVar3 != 0)))) {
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
        func_0x00050848(1);
        return uVar4;
      }
      iVar6 = iVar6 + 1;
      iVar2 = iVar6 * 0x10;
    } while (iVar6 < param_2);
  }
  uVar4 = (*pcRam80052024)(param_1,param_2);
  return uVar4;
}



/* ============================================================
 * FUN_00089168 @ 00089168  body=472
 * ============================================================ */

undefined8 FUN_00089168(long param_1)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  undefined *puVar4;
  uint *puVar5;
  undefined *puVar6;
  
  puVar6 = (undefined *)0xbc000000;
  while( true ) {
    lVar2 = func_0x00050580(puVar6,0xffffffffbc200000,4,0xffffffff80051fe8,0xffffffff80051f00);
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
    lVar2 = func_0x00050580(puVar6,0xffffffffbc200000,4,0xffffffff80051ff8,0xffffffff80051f00);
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
  lVar2 = func_0x00050580(puVar6,0xffffffffbc200000,4,0xffffffff80052008,0xffffffff80051f00);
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



/* ============================================================
 * FUN_00089340 @ 00089340  body=176
 * ============================================================ */

/* WARNING: Control flow encountered bad instruction data */

void FUN_00089340(long param_1,long param_2)

{
  (*pcRam8005201c)();
  if ((param_1 == 4) && (param_2 == 0x10000)) {
    iRam80051e14 = 0;
  }
  else if ((param_1 == -0x80000000) && (param_2 == 0)) {
    iRam80051e14 = 1;
  }
  else if (((param_1 == -0x7ffffffe) && (param_2 == 1)) && (iRam80051e14 != 0)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  return;
}



/* ============================================================
 * FUN_000893f0 @ 000893f0  body=356
 * ============================================================ */

undefined8 FUN_000893f0(void)

{
  uint uVar1;
  uint *puVar2;
  long lVar3;
  
  if (piRam80051e10[2] != 0) {
    lVar3 = func_0x00050580(0xffffffffbc000000,0xffffffffbc1ffff0,4,0xffffffff80051e30,
                            0xffffffff80051f00);
    if ((lVar3 != 0) && (*(int *)((int)lVar3 + -0x2bac) != 0xc000605)) {
      *(undefined4 *)((int)lVar3 + -0x2ba0) = 0x24020001;
    }
  }
  if ((piRam80051e10[3] != 0) &&
     (lVar3 = func_0x00050580(0xffffffffbc000000,0xffffffffbc1ffff0,4,0xffffffff80051e40,
                              0xffffffff80051f00), lVar3 != 0)) {
    *(undefined4 *)lVar3 = 0x3e00008;
    ((undefined4 *)lVar3)[1] = 0x34020000;
  }
  if ((*piRam80051e10 != 0) &&
     (puVar2 = (uint *)func_0x00050580(0xffffffffbc000000,0xffffffffbc1ffff0,4,0xffffffff80051e50,
                                       0xffffffff80051f00), puVar2 != (uint *)0x0)) {
    uVar1 = *puVar2;
    while ((uVar1 & 0xfffff000) != 0x27bdf000) {
      puVar2 = puVar2 + -1;
      uVar1 = *puVar2;
    }
    func_0x00051850(puVar2,0xffffffff80051db4,0x70);
  }
  return 0;
}



/* ============================================================
 * FUN_00089558 @ 00089558  body=492
 * ============================================================ */

undefined8 FUN_00089558(uint param_1,undefined8 param_2,undefined8 param_3,undefined4 *param_4)

{
  long lVar1;
  
  param_1 = param_1 & 0xffffff00;
  lVar1 = func_0x00051630(*param_4,0xffffffff80053230);
  if ((lVar1 == 0) && (lVar1 = func_0x00051630(*param_4,0xffffffff80053240), lVar1 == 0)) {
    *(undefined4 *)(iRam80051e10 + 8) = 1;
  }
  else {
    *(undefined4 *)(iRam80051e10 + 8) = 0;
  }
  if (param_1 == 0x200000) {
    lVar1 = func_0x00051630(*param_4,0xffffffff80053250);
    if (lVar1 == 0) {
      lVar1 = func_0x00051630(*param_4,0xffffffff80053258);
      if (lVar1 == 0) {
        lVar1 = func_0x00051630(*param_4,0xffffffff80053260);
        if (lVar1 != 0) {
          func_0x00051328();
        }
      }
      else {
        func_0x000511f8();
      }
    }
    else {
      func_0x00050e90();
    }
  }
  else if (param_1 == 0x100000) {
    lVar1 = func_0x00051630(*param_4,0xffffffff80053268);
    if (lVar1 != 0) {
      func_0x00051570();
    }
  }
  else if ((param_1 == 0x1080000) &&
          (lVar1 = func_0x00051630(*param_4,0xffffffff80053260), lVar1 != 0)) {
    if (iRam01080500 == 0x3c010020) {
      *(undefined4 *)(iRam80050010 + 0x380) = 0x80051d00;
      uRam8005202c = 0x80051328;
      func_0x00051850(0x1080500,0xffffffff80050528,8);
    }
    else if (iRam01080058 == 0x3c010020) {
      *(undefined4 *)(iRam80050010 + 0x380) = 0x80051d00;
      uRam8005202c = 0x800514e0;
      func_0x00051850(0x1080058,0xffffffff80050528,8);
    }
  }
  return 0;
}



/* ============================================================
 * FUN_00089748 @ 00089748  body=100
 * ============================================================ */

undefined8 FUN_00089748(void)

{
  long lVar1;
  int iVar2;
  
  iVar2 = -0x80000000;
  while (lVar1 = func_0x00050580(iVar2,0xffffffff80008000,4,0xffffffff80051f18,0xffffffff80051f28),
        lVar1 != 0) {
    iVar2 = (int)lVar1 + 0x10;
    *(undefined2 *)((int)lVar1 + 10) = 0x18e0;
  }
  return 0;
}



/* ============================================================
 * FUN_000897b0 @ 000897b0  body=872
 * ============================================================ */

undefined8 FUN_000897b0(void)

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
  lVar6 = func_0x00050580(0x200000,0x300000,4,0xffffffff80051ef0,0xffffffff80051f00);
  if (lVar6 != 0) {
    *(undefined4 *)lVar6 = 0x3e00008;
    ((undefined4 *)lVar6)[1] = 0x34020001;
  }
  lVar6 = func_0x00050580(0x200000,0x300000,5,0xffffffff80051e60,0xffffffff80051e78);
  if (lVar6 != 0) {
    *(undefined4 *)lVar6 = 0;
    ((undefined4 *)lVar6)[4] = 0;
  }
  func_0x00051850(0xe0000,0xffffffff800525e0,uRam8005327c);
  puVar4 = (uint *)func_0x00050580(0x200000,0x300000,4,0xffffffff80051ea0,0xffffffff80051eb0);
  if ((puVar4 != (uint *)0x0) ||
     (puVar4 = (uint *)func_0x00050580(0x200000,0x300000,4,0xffffffff80051ec0,0xffffffff80051eb0),
     puVar4 != (uint *)0x0)) {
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
    lVar6 = func_0x00050580(0x200000,0x300000,4,0xffffffff80051ed0,0xffffffff80051ee0);
    if ((lVar6 != 0) && (piVar8 = (int *)0x200000, iVar10 == 10)) {
      iVar7 = (int)lVar6 + 0xc;
      iVar10 = iRam00200000;
      iVar2 = iRam00200004;
      if (iRam00200000 != iVar7) goto LAB_000899a8;
      while (iVar2 != iVar7) {
LAB_000899a8:
        do {
          piVar9 = piVar8;
          piVar8 = piVar9 + 1;
          if ((int *)0x3fffff < piVar8) goto LAB_00089a1c;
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
LAB_00089a1c:
      puVar4 = (uint *)func_0x00050580(0x200000,0x300000,2,0xffffffff80051e90,0xffffffff80051e98);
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
  func_0x00051608(0);
  func_0x00051608(2);
  return 0;
}



/* ============================================================
 * FUN_00089b18 @ 00089b18  body=300
 * ============================================================ */

undefined8 FUN_00089b18(void)

{
  int iVar1;
  int *piVar2;
  
  BPC = 0;
  SYNC(0x10);
  if (*(int *)(iRam80051e10 + 0x14) != 0) {
    if ((cRam1fc7ff52 == 'E') || (cRam1fc7ff52 == 'R')) {
      func_0x00051850(0x2095cc,0xffffffff800524d0,uRam80053274);
      uRam002024ec = 0x8082573;
      uRam002024f0 = 0;
      uRam002095c4 = 0x3e00008;
      uRam002095c8 = 0;
    }
    else {
      func_0x00051850(0x2095cc,0xffffffff80052590,uRam80053278);
      uRam002095c4 = 0x3e00008;
      uRam002095c8 = 0;
      piVar2 = (int *)0x200000;
      iVar1 = iRam00200000;
      while (iVar1 != 0x2022e0) {
        piVar2 = piVar2 + 1;
        iVar1 = *piVar2;
      }
      *piVar2 = 0x2095cc;
      func_0x00051850(0x2024ec,0xffffffff80051de4,0x1c);
    }
  }
  return 0;
}



/* ============================================================
 * FUN_00089c48 @ 00089c48  body=436
 * ============================================================ */

undefined8 FUN_00089c48(void)

{
  undefined4 uVar1;
  long lVar2;
  undefined4 *puVar3;
  
  lVar2 = func_0x00050580(0x200000,0x300000,4,0xffffffff80051f78,0xffffffff80051f00);
  uVar1 = 0x34030000;
  if (lVar2 == 0) {
    lVar2 = func_0x00050580(0x200000,0x300000,4,0xffffffff80051f88,0xffffffff80051f00);
    uVar1 = 0x34020000;
    if (lVar2 == 0) goto LAB_00089cb4;
  }
  *(undefined4 *)lVar2 = uVar1;
LAB_00089cb4:
  lVar2 = func_0x00050580(0x200000,0x300000,4,0xffffffff80051fb8,0xffffffff80051fc8);
  if (lVar2 != 0) {
    *(undefined4 *)((int)lVar2 + 8) = 0x34040001;
  }
  lVar2 = func_0x00050580(0xffffffffbc000000,0xffffffffbc1ffff0,4,0xffffffff80051f38,
                          0xffffffff80051f48);
  if (lVar2 != 0) {
    *(undefined *)((int)lVar2 + 0xe) = 0;
  }
  lVar2 = func_0x00050580(0x200000,0x300000,4,0xffffffff80051f98,0xffffffff80051fa8);
  if (lVar2 == 0) {
    lVar2 = func_0x00050580(0x200000,0x300000,4,0xffffffff80051f58,0xffffffff80051f68);
    if (lVar2 != 0) {
      *(undefined4 *)lVar2 = 0x3e00008;
      ((undefined4 *)lVar2)[1] = 0x24020000;
    }
  }
  else {
    *(undefined4 *)((int)lVar2 + 0x18) = 0x34020000;
    lVar2 = func_0x00050580(0x200000,0x300000,4,0xffffffff80051f58,0xffffffff80051f00);
    if (lVar2 != 0) {
      puVar3 = (undefined4 *)lVar2;
      *puVar3 = 0x27ff0014;
      puVar3[1] = 0x3e00008;
      puVar3[2] = 0x34050001;
    }
  }
  func_0x00051608(0);
  func_0x00051608(2);
  return 0;
}



/* ============================================================
 * FUN_00089e00 @ 00089e00  body=140
 * ============================================================ */

undefined8 FUN_00089e00(void)

{
  if (((iRam00205a78 == 0xc081636) && (iRam0020f360 == 0x40036000)) && (iRam0020f3b8 == 0x40026000))
  {
    func_0x00051850(0xfc000,0xffffffff80051d38,0x400);
    iRam00205a78 = 0xc03f000;
  }
  func_0x00051608(0);
  func_0x00051608(2);
  return 0;
}



/* ============================================================
 * FUN_00089e90 @ 00089e90  body=148
 * ============================================================ */

undefined8 FUN_00089e90(void)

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
  func_0x00051850(iVar1,0xffffffff80052480,uRam80053270);
  *(undefined2 *)(iVar1 + 0x48) = uVar2;
  func_0x00051608(0);
  func_0x00051608(2);
  return 0;
}



/* ============================================================
 * FUN_00089f28 @ 00089f28  body=40
 * ============================================================ */

void FUN_00089f28(void)

{
  (**(code **)(iRam80050010 + 400))();
  return;
}



/* ============================================================
 * FUN_00089f50 @ 00089f50  body=124
 * ============================================================ */

char * FUN_00089f50(char *param_1,undefined8 param_2)

{
  char cVar1;
  long lVar2;
  undefined8 uVar3;
  
  if (param_1 != (char *)0x0) {
    lVar2 = func_0x00051818(param_2);
    if (lVar2 == 0) {
      return param_1;
    }
    cVar1 = *param_1;
    while (cVar1 != '\0') {
      uVar3 = func_0x00051818(param_2);
      lVar2 = func_0x000516b0(param_1,param_2,uVar3);
      if (lVar2 == 0) {
        return param_1;
      }
      param_1 = param_1 + 1;
      cVar1 = *param_1;
    }
  }
  return (char *)0x0;
}



/* ============================================================
 * FUN_00089fd0 @ 00089fd0  body=192
 * ============================================================ */

int FUN_00089fd0(char *param_1,char *param_2,int param_3)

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
      lVar3 = func_0x00051778(*param_1);
      lVar4 = func_0x00051778(*param_2);
      if ((((lVar3 != lVar4) || (param_3 == 0)) || (*param_1 == '\0')) || (*param_2 == '\0')) break;
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
    }
    iVar1 = func_0x00051778(*param_1);
    iVar2 = func_0x00051778(*param_2);
    iVar1 = iVar1 - iVar2;
  }
  return iVar1;
}



/* ============================================================
 * FUN_0008a098 @ 0008a098  body=48
 * ============================================================ */

int FUN_0008a098(int param_1)

{
  long lVar1;
  int iVar2;
  
  lVar1 = func_0x000517d8();
  iVar2 = param_1 + 0x20;
  if (lVar1 == 0) {
    iVar2 = param_1;
  }
  return iVar2;
}



/* ============================================================
 * FUN_0008a0c8 @ 0008a0c8  body=48
 * ============================================================ */

int FUN_0008a0c8(int param_1)

{
  long lVar1;
  int iVar2;
  
  lVar1 = func_0x000517f8();
  iVar2 = param_1 + -0x20;
  if (lVar1 == 0) {
    iVar2 = param_1;
  }
  return iVar2;
}



/* ============================================================
 * FUN_0008a220 @ 0008a220  body=228
 * ============================================================ */

void FUN_0008a220(int param_1,undefined4 param_2,long param_3,undefined4 param_4)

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
      func_0x00050c38();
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



/* ============================================================
 * FUN_0008b010 @ 0008b010  body=128
 * ============================================================ */

undefined4 FUN_0008b010(void)

{
  undefined4 uVar1;
  long lVar2;
  int iVar3;
  
  uVar1 = 0;
  if (cRam1f40200f == '\x14') {
    iVar3 = 0;
    do {
      lVar2 = func_0x000e0190();
      if (lVar2 != 1) {
        return 0;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < 3);
    uVar1 = 3;
  }
  return uVar1;
}



/* ============================================================
 * FUN_0008b090 @ 0008b090  body=460
 * ============================================================ */

undefined4 FUN_0008b090(void)

{
  undefined4 uVar1;
  char *pcVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  
  func_0x000e03a8(0xe03f0,0,0x800);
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



/* ============================================================
 * FUN_0008bc94 @ 0008bc94  body=200
 * ============================================================ */

undefined4 FUN_0008bc94(void)

{
  undefined4 uVar1;
  long lVar2;
  
  func_0x000004bc(0);
  lVar2 = func_0x00000428(0,0x200,0);
  uRam00000550 = (undefined4)lVar2;
  if (lVar2 == 0) {
    func_0x0000034c();
  }
  lVar2 = func_0x00000428(0,0x10000,0);
  uRam00000554 = (undefined4)lVar2;
  if (lVar2 == 0) {
    func_0x0000034c();
  }
  uVar1 = func_0x0000035c();
  func_0x000004cc(0x5b0,uVar1);
  func_0x000004d4(0x560,0x1337c0de,300,uRam00000550);
  func_0x000004dc(0x5b0);
  return 0;
}



/* ============================================================
 * FUN_0008bd5c @ 0008bd5c  body=116
 * ============================================================ */

/* WARNING: Control flow encountered bad instruction data */

void FUN_0008bd5c(int param_1,undefined4 param_2)

{
  if (param_1 == 1) {
    func_0x00000204(param_2);
  }
  else if (param_1 < 2) {
    if (param_1 == 0) {
      func_0x000001a0(param_2);
    }
  }
  else if (param_1 == 2) {
    func_0x000002e8(param_2);
    return;
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ============================================================
 * FUN_0008bdd0 @ 0008bdd0  body=100
 * ============================================================ */

void FUN_0008bdd0(undefined4 *param_1)

{
  long lVar1;
  undefined auStack_30 [32];
  undefined4 local_10 [4];
  
  lVar1 = func_0x00000528();
  local_10[0] = (undefined4)lVar1;
  if (-1 < lVar1) {
    func_0x000003ac(auStack_30,0,0x20);
    func_0x00000504(auStack_30,local_10);
    local_10[0] = func_0x00000538(0,auStack_30);
  }
  *param_1 = local_10[0];
  return;
}



/* ============================================================
 * FUN_0008be34 @ 0008be34  body=228
 * ============================================================ */

/* WARNING: Control flow encountered bad instruction data */

int * FUN_0008be34(int *param_1)

{
  long lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 local_38;
  int local_34;
  int local_30;
  undefined4 local_2c;
  undefined4 local_28 [10];
  
  iVar5 = *param_1;
  iVar3 = param_1[1];
  iVar4 = param_1[2];
  while( true ) {
    if (iVar3 == 0) {
      *param_1 = 0;
      return param_1;
    }
    iVar2 = 0x80;
    if (iVar3 < 0x81) {
      iVar2 = iVar3;
    }
    lVar1 = func_0x00000530(0,uRam00000554,iVar5,iVar2);
    if (lVar1 != 0) break;
    iVar5 = iVar5 + iVar2;
    iVar3 = iVar3 - iVar2;
    local_2c = 0;
    local_38 = uRam00000554;
    local_34 = iVar4;
    local_30 = iVar2 * 0x200;
    func_0x0000045c(local_28);
    func_0x00000490(&local_38,1);
    iVar4 = iVar4 + iVar2 * 0x200;
    func_0x00000464(local_28[0]);
  }
  *param_1 = 1;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* ============================================================
 * FUN_0008bf18 @ 0008bf18  body=40
 * ============================================================ */

undefined4 FUN_0008bf18(undefined4 param_1)

{
  func_0x00000540();
  return param_1;
}



