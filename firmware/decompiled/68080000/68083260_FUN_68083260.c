// FUN_68083260 @ 0x68083260 (96 bytes)

void FUN_68083260(uint param_1)

{
  int iVar1;
  
  if (((param_1 < 2) && (iVar1 = prm_get(&DAT_82e009d0,0xeb,0xffffffff), iVar1 != 0)) &&
     (iVar1 = prm_get(&DAT_82e009d0,0xc2,0xffffffff), iVar1 == 0)) {
    FUN_680a2af0();
  }
  DAT_80591a36 = 0;
  thunk_EXT_FUN_0000408c(7);
  prm_set(&DAT_82e009d0,0xeb,0,0xffffffff);
  FUN_67fdbdd8();
  DAT_80591a37 = 0;
  return;
}

