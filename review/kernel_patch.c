/* DMS3 2.4b7 | selected Ghidra pseudocode, not buildable C.
 * Names inferred. Confirm types, delay slots and call arguments against the binary. */

/* 000101b8 | Patch kernel RAM, receive DMS EELOAD stream, then invoke kernel loader. */
void dms_kernel_boot_hook(void)

{
  undefined8 uVar1;
  long lVar2;
  int iVar3;
  int iVar4;

  uVar1 = get_kernel_patch_base();
  find_kernel_anchor();
  iVar4 = -0x60000000;
  while( true ) {
    iVar3 = (int)uVar1;
    lVar2 = find_wildcard_pattern(iVar3 + 0x2c4,4,iVar4,0xffffffffa0080000);
    iVar4 = (int)lVar2 + 0x10;
    if (lVar2 == -1) break;
    *(undefined2 *)((int)lVar2 + 10) = 0x401;
  }
  receive_and_unpack_dms_eeload();
  iVar4 = find_wildcard_pattern(iVar3 + 0x304,4,0xffffffffa0000000,0xffffffffa0080000);
  *(undefined4 *)(iVar4 + 0x10) = 0x3c100010;
  copy_bytes(0xffffffffa0050000,iVar3 + 0x2a4,0x20);
  invoke_kernel_callback_190(0);
  invoke_kernel_callback_190(2);
  iVar4 = find_wildcard_pattern(iVar3 + 0x2e4,4,0xffffffffbfd80000,0xffffffffc0000000);
                    /* WARNING: Treating indirect jump as call */
  (*(code *)&LAB_80050000)(uVar1,iVar4 + 0x10,iVar3 + 0x540);
  return;
}

/* 000102b8 | Scan 0xA0000000 for pointer 0x80002F80 and return 7 words before it. */
int * find_kernel_anchor(void)

{
  int *piVar1;

  for (piVar1 = (int *)0xa0000000; *piVar1 != -0x7fffd080; piVar1 = piVar1 + 1) {
  }
  return piVar1 + -7;
}

/* 000102e4 | Write region, read length, copy DMS stream to 0x200000, unpack to 0x82000. */
void receive_and_unpack_dms_eeload(void)

{
  int *piVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;

  piVar1 = (int *)0xbfc80000;
  uRambfc80000 = 1;
  if (((cRambfc7ff52 != 'A') && (uRambfc80000 = 2, cRambfc7ff52 != 'E')) &&
     (uRambfc80000 = 2, cRambfc7ff52 != 'R')) {
    uRambfc80000 = 0;
  }
  sync_delay_loop();
  puVar3 = (undefined *)0x200000;
  iVar4 = *piVar1;
  puVar2 = (undefined *)0xbfc001ad;
  do {
    *puVar3 = uRambfc001ad;
    iVar4 = iVar4 + -1;
    puVar3 = puVar3 + 1;
  } while (0 < iVar4);
  sync_delay_loop();
  *puVar2 = 0;
  sync_delay_loop();
  unpack_lzo1x(0x200000,0x82000);
  return;
}

/* 000103ac | Return address of patch entry using bal and return-address helper. */
int get_kernel_patch_base(void)

{
  int iVar1;

  iVar1 = get_caller_return_address();
  return iVar1 + -0x204;
}

/* 000103fc | Match (value AND mask) DWORD pairs over an address range. */
uint * find_wildcard_pattern(uint *param_1,uint param_2,uint *param_3,uint *param_4)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  ulong uVar4;
  uint *puVar5;

  do {
    uVar4 = (ulong)param_2;
    puVar5 = param_3;
    puVar3 = param_1;
    while( true ) {
      uVar2 = *puVar3;
      puVar1 = puVar3 + 1;
      puVar3 = puVar3 + 2;
      uVar4 = (ulong)((int)uVar4 + -1);
      if ((uVar2 & *puVar1) != (*puVar5 & *puVar1)) break;
      puVar5 = puVar5 + 1;
      if (uVar4 == 0) {
        return param_3;
      }
    }
    param_3 = param_3 + 1;
    if (param_4 <= param_3 + param_2) {
      return (uint *)0xffffffff;
    }
  } while( true );
}

/* 0001045c | Copy DWORDs while destination is below source end; copied to 0xA0050000. */
void copy_words_helper(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  do {
    *param_1 = *param_2;
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
  } while (param_1 < param_3);
  return;
}

/* 000104dc | Position-independent LZO1X decoder; inline bal helpers copy literals. */
/* WARNING: Instruction at (ram,0x000105a8) overlaps instruction at (ram,0x000105a4)
    */

void unpack_lzo1x(byte *param_1,int param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  long lVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  long lVar9;
  int unaff_retaddr;

  lVar6 = (long)unaff_retaddr;
  lVar7 = 0;
  lVar9 = (long)param_2;
  lVar3 = (long)(int)(param_1 + 1);
  if (0x10 < *param_1) {
    copy_literals();
  }
  do {
    do {
      uVar5 = (ulong)*(byte *)lVar3;
      uVar4 = (uint)(uVar5 < 0x10);
      pbVar1 = (byte *)lVar3 + 1;
      pbVar2 = pbVar1;
      if (uVar5 >= 0x10) goto LAB_00010588;
      if (uVar5 == 0) {
        count_zero_run();
        uVar5 = (ulong)(int)((int)uVar5 + uVar4 + 0xf);
      }
      uVar5 = (ulong)((int)uVar5 + 3);
      copy_literals();
      pbVar2 = pbVar1 + 1;
      if (0xf < uVar5) goto LAB_00010588;
      copy_literals((int)lVar9 + (((int)lVar7 + -0x801) - ((uint)uVar5 >> 2)) + (uint)*pbVar2 * -4);
      uVar5 = (ulong)*pbVar1 & 3;
      lVar3 = (long)(int)(pbVar1 + 2);
    } while ((*pbVar1 & 3) == 0);
    copy_literals();
    while( true ) {
      pbVar2 = (byte *)((int)lVar3 + 1);
LAB_00010588:
      iVar8 = (int)lVar7;
      uVar4 = (uint)uVar5;
      if (uVar5 < 0x40) {
        if (uVar5 < 0x20) {
          if (uVar5 < 0x10) {
            pbVar1 = pbVar2 + 1;
            iVar8 = ((iVar8 + -1) - (uVar4 >> 2)) + (uint)*pbVar2 * -4;
          }
          else {
            iVar8 = iVar8 + (uVar4 & 8) * -0x800;
            if ((uVar5 & 7) == 0) {
              count_zero_run();
            }
            iVar8 = (iVar8 - (uint)(*pbVar2 >> 2)) + (uint)pbVar2[1] * -0x40;
            pbVar1 = pbVar2 + 2;
            if (lVar7 == iVar8) {
                    /* WARNING: Could not recover jumptable at 0x000106b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*(code *)lVar6)();
              return;
            }
            iVar8 = iVar8 + -0x4000;
          }
        }
        else {
          if ((uVar5 & 0x1f) == 0) {
            count_zero_run();
          }
          pbVar1 = pbVar2 + 2;
          iVar8 = (((int)lVar7 + -1) - (uint)(*pbVar2 >> 2)) + (uint)pbVar2[1] * -0x40;
        }
      }
      else {
        pbVar1 = pbVar2 + 1;
        iVar8 = ((iVar8 + -1) - (uVar4 >> 2 & 7)) + (uint)*pbVar2 * -8;
      }
      copy_literals((int)lVar9 + iVar8);
      uVar5 = (ulong)pbVar1[-2] & 3;
      lVar3 = (long)(int)pbVar1;
      if ((pbVar1[-2] & 3) == 0) break;
      copy_literals();
    }
  } while( true );
}
