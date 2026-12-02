// FUN_6815ee20 @ 0x6815ee20 (76 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6815ee20(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = 0x8022a098;
  puVar1 = param_1 + -0xe;
  *puVar1 = 0x80229f38;
  param_1[0x680] = 0x8022a0b4;
  FUN_68094880(puVar1,1);
  _DAT_802496f0 = 0xffff;
  FUN_680a2af0();
  iVar2 = FUN_68092318(puVar1);
  if (_DAT_80245820 < 0) {
    return;
  }
  thunk_EXT_FUN_00002008(_DAT_80245820,iVar2 + -4);
  return;
}

