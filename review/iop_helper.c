/* DMS3 2.4b7 | selected Ghidra pseudocode, not buildable C.
 * Names inferred. Confirm types, delay slots and call arguments against the binary. */

/* 00000000 | Module entry: initialize RPC/SIF, register server ID 0x1337C0DE with command table. */
bool hdd_rpc_install(void)

{
  int iVar1;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;

  uStack_20 = 0x2000000;
  uStack_18 = 100;
  uStack_10 = 0x28;
  uStack_14 = 0x8000;
  uStack_1c = 0;
  iVar1 = thbase_syscall_04(&uStack_20);
  if (0 < iVar1) {
    thbase_syscall_06(iVar1,0);
  }
  return 0 >= iVar1;
}

/* 00000064 | Allocate 512-byte and 64 KiB buffers, register RPC server, start dispatch loop. */
undefined4 hdd_rpc_server_init(void)

{
  undefined4 uVar1;

  sifcmd_syscall_0e(0);
  sector_bounce_buffer = sysmem_syscall_04(0,0x200,0);
  if (sector_bounce_buffer == 0) {
    thbase_syscall_18();
  }
  dma_transfer_buffer = sysmem_syscall_04(0,0x10000,0);
  if (dma_transfer_buffer == 0) {
    thbase_syscall_18();
  }
  uVar1 = thbase_syscall_14();
  sifcmd_syscall_13(0x5b0,uVar1);
  sifcmd_syscall_11(0x560,0x1337c0de,300,sector_bounce_buffer,0,0,0x5b0);
  sifcmd_syscall_16(0x5b0);
  return 0;
}

/* 0000012c | Dispatch commands 0, 1 and 2; return 0 for unknown commands. */
undefined4 hdd_rpc_dispatch(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if (param_1 == 1) {
    uVar1 = hdd_rpc_read_sectors(param_2);
  }
  else if (param_1 < 2) {
    uVar1 = 0;
    if (param_1 == 0) {
      uVar1 = hdd_rpc_get_drive_status(param_2);
    }
  }
  else {
    uVar1 = 0;
    if (param_1 == 2) {
      uVar1 = hdd_rpc_service_sync(param_2);
    }
  }
  return uVar1;
}

/* 000001a0 | Command 0: query ATAD status, clear and populate a 32-byte status buffer. */
void hdd_rpc_get_drive_status(int *param_1)

{
  undefined auStack_30 [32];
  int local_10 [2];

  local_10[0] = atad_syscall_04();
  if (-1 < local_10[0]) {
    sysclib_syscall_0e(auStack_30,0,0x20);
    cdvdman_syscall_16(auStack_30,local_10);
    local_10[0] = atad_syscall_08(0,auStack_30);
  }
  *param_1 = local_10[0];
  return;
}

/* 00000204 | Command 1: read {sector_count, dest_buffer, lba}; transfer in <=128-sector chunks via ATAD/SIF DMA. */
int * hdd_rpc_read_sectors(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 local_38;
  int local_34;
  int local_30;
  undefined4 local_2c;
  undefined4 local_28 [2];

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
    iVar1 = atad_syscall_05(0,dma_transfer_buffer,iVar5,iVar2);
    if (iVar1 != 0) break;
    iVar5 = iVar5 + iVar2;
    iVar3 = iVar3 - iVar2;
    local_2c = 0;
    local_38 = dma_transfer_buffer;
    local_34 = iVar4;
    local_30 = iVar2 * 0x200;
    intrman_syscall_11(local_28);
    sifman_syscall_07(&local_38,1);
    iVar4 = iVar4 + iVar2 * 0x200;
    intrman_syscall_12(local_28[0]);
  }
  *param_1 = 1;
  return param_1;
}

/* 000002e8 | Command 2: call ATAD service and return the command argument. */
undefined4 hdd_rpc_service_sync(undefined4 param_1)

{
  atad_syscall_09();
  return param_1;
}
