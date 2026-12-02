// FUN_680d8af0 @ 0x680d8af0 (110 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680d8af0(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  *param_1 = 0x802213f4;
  param_1[0xe] = 0x80221554;
  param_1[0x68e] = 0x80221570;
  iVar1 = prm_get(&DAT_82e009d0,0xbf,0xffffffff);
  if (iVar1 == 0) {
    uVar2 = prm_get(&DAT_82e009d0,0xc1,0xffffffff);
    FUN_680a6c40(0x1a,uVar2);
    iVar1 = FUN_68092318(param_1);
  }
  else {
    iVar1 = FUN_68092318(param_1);
  }
  if (_DAT_80245820 < 0) {
    return;
  }
  thunk_EXT_FUN_00002008(_DAT_80245820,iVar1 + -4);
  return;
}

