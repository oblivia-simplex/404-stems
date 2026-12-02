// FUN_6815de08 @ 0x6815de08 (146 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6815de08(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = param_1 + -0xe;
  *puVar1 = 0x802208c0;
  *param_1 = 0x80220a20;
  param_1[0x680] = 0x80220a3c;
  FUN_68094880(puVar1,1);
  _DAT_802496f0 = 0xffff;
  FUN_6808a9b8(0x82e009d4,param_1 + 0x680);
  FUN_68087520(param_1[0x695],0);
  FUN_6808a910(param_1,2,1);
  FUN_6808a910(param_1,1,1);
  param_1[0x68e] = 0;
  param_1[0x68f] = 0;
  param_1[0x690] = 0;
  iVar2 = FUN_68092318(puVar1);
  if (_DAT_80245820 < 0) {
    return;
  }
  thunk_EXT_FUN_00002008(_DAT_80245820,iVar2 + -4);
  return;
}

