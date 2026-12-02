// FUN_6810b470 @ 0x6810b470 (76 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6810b470(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = 0x8022692c;
  if ((uint)(int)*(char *)(param_1 + 0x5b) < 6) {
    FUN_68099628(&DAT_80591adc,0x1a,*(undefined4 *)(*(char *)(param_1 + 0x5b) * 4 + -0x7fe54b74),0);
  }
  FUN_6809e3e0(param_1 + 0x28);
  iVar1 = FUN_68087ef8(param_1);
  if (_DAT_80245820 < 0) {
    return;
  }
  thunk_EXT_FUN_00002008(_DAT_80245820,iVar1 + -4);
  return;
}

