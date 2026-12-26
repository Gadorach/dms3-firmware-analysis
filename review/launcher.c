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
