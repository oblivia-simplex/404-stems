// FUN_680101a8 @ 0x680101a8 (110 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680101a8(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
                    /* "%s/QSPI.bin" */
  thunk_EXT_FUN_0000e680(0x80cfc100,s__s_QSPI_bin_8023d12c,param_1);
  iVar1 = FUN_680a4720(0x80cfc100,0);
  if (iVar1 < 0) {
    return;
  }
  iVar2 = thunk_FUN_6809e5d4(0x758);
  FUN_680a4708(iVar1,iVar2,0x758);
  thunk_EXT_FUN_0000f75c(0x83ffb400,iVar2,0x758);
  FUN_680a29c8(0x833b8504);
  FUN_680a4698(iVar1);
  if (_DAT_80245820 < 0) {
    return;
  }
  thunk_EXT_FUN_00002008(_DAT_80245820,iVar2 + -4);
  return;
}

