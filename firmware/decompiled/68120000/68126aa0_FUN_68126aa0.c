// FUN_68126aa0 @ 0x68126aa0 (74 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68126aa0(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = 0x80229f38;
  param_1[0xe] = 0x8022a098;
  param_1[0x68e] = 0x8022a0b4;
  FUN_68094880(param_1,1);
  _DAT_802496f0 = 0xffff;
  FUN_680a2af0();
  iVar1 = FUN_68092318(param_1);
  if (_DAT_80245820 < 0) {
    return;
  }
  thunk_EXT_FUN_00002008(_DAT_80245820,iVar1 + -4);
  return;
}

