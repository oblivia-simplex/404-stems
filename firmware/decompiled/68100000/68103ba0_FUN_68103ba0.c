// FUN_68103ba0 @ 0x68103ba0 (138 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68103ba0(int *param_1)

{
  undefined4 uVar1;
  undefined1 auStack_cc [180];
  
  uVar1 = FUN_6809e3a0(auStack_cc,param_1[0x300]);
  FUN_6809dad8(uVar1,0xffffff,0);
  FUN_68088750(auStack_cc,0,0,0x80,0x40);
  *(undefined1 *)(param_1 + 0x69c) = 0;
  param_1[0x69b] = param_1[0x11];
  *(undefined1 *)(param_1 + 0x69f) = 0;
  FUN_68091eb8(param_1[0xd],0);
  if (_DAT_82dffc80 != -1) {
    _DAT_80591c00 = _DAT_82dffc80;
  }
  iRam82dffc7c = _DAT_80591c00;
  (**(code **)(*param_1 + 0x158))(param_1);
  param_1[0x6a0] = 0;
  FUN_6809e3e0(auStack_cc);
  return;
}

