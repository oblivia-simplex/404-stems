// FUN_6815e060 @ 0x6815e060 (112 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6815e060(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  
  *param_1 = 0x80221554;
  puVar1 = param_1 + -0xe;
  *puVar1 = 0x802213f4;
  param_1[0x680] = 0x80221570;
  iVar2 = prm_get(&DAT_82e009d0,0xbf,0xffffffff);
  if (iVar2 == 0) {
    uVar3 = prm_get(&DAT_82e009d0,0xc1,0xffffffff);
    FUN_680a6c40(0x1a,uVar3);
    iVar2 = FUN_68092318(puVar1);
  }
  else {
    iVar2 = FUN_68092318(puVar1);
  }
  if (_DAT_80245820 < 0) {
    return;
  }
  thunk_EXT_FUN_00002008(_DAT_80245820,iVar2 + -4);
  return;
}

