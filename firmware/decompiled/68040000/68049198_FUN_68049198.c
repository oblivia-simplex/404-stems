// FUN_68049198 @ 0x68049198 (62 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68049198(int param_1)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0x1ad0) = 0;
  *(undefined4 *)(param_1 + 0x1ad4) = 0;
  *(undefined4 *)(param_1 + 0x1ad8) = 0;
  *(undefined4 *)(param_1 + 0x1adc) = 0;
  FUN_68088750(*(undefined4 *)(param_1 + 0x34),0,0,0x80,0x40);
  iVar1 = FUN_68093ee0(param_1);
  if (iVar1 == 0) {
    return;
  }
  if (_DAT_8059259c == 0) {
    return;
  }
  FUN_680898b8(0);
  FUN_6808a910(param_1 + 0x38,4,1);
  _DAT_8059259c = 0;
  FUN_680a29c8(0x833b8504);
  FUN_680a34b8();
  return;
}

