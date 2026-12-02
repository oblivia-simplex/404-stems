// FUN_680cd1c0 @ 0x680cd1c0 (132 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680cd1c0(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = 0x802208c0;
  param_1[0x68e] = 0x80220a3c;
  puVar1 = param_1 + 0xe;
  *puVar1 = 0x80220a20;
  FUN_68094880(param_1,1);
  _DAT_802496f0 = 0xffff;
  FUN_6808a9b8(0x82e009d4,param_1 + 0x68e);
  FUN_68087520(param_1[0x6a3],0);
  FUN_6808a910(puVar1,2,1);
  FUN_6808a910(puVar1,1,1);
  param_1[0x69e] = 0;
  param_1[0x69c] = 0;
  param_1[0x69d] = 0;
  iVar2 = FUN_68092318(param_1);
  if (_DAT_80245820 < 0) {
    return;
  }
  thunk_EXT_FUN_00002008(_DAT_80245820,iVar2 + -4);
  return;
}

