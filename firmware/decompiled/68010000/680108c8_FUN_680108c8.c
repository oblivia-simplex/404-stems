// FUN_680108c8 @ 0x680108c8 (130 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680108c8(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
                    /* "%s/QSPI.bin" */
  thunk_EXT_FUN_0000e680(0x80cfc140,s__s_QSPI_bin_8023d12c,param_1);
  iVar1 = FUN_680a4720(0x80cfc140,0);
  if (-1 < iVar1) {
    FUN_680a4698();
    FUN_680a4798(0x80cfc140);
  }
  iVar1 = FUN_6809f780(0x80cfc140,0);
  if (iVar1 < 0) {
    return;
  }
  iVar2 = thunk_FUN_6809e5d4(0x758);
  thunk_EXT_FUN_0000f75c(iVar2,0x83ffb400,0x758);
  FUN_680a3478(iVar1,iVar2,0x758);
  FUN_680a4698(iVar1);
  if (_DAT_80245820 < 0) {
    return;
  }
  thunk_EXT_FUN_00002008(_DAT_80245820,iVar2 + -4);
  return;
}

