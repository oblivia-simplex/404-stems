// FUN_6813ec80 @ 0x6813ec80 (42 bytes)

undefined4 FUN_6813ec80(int param_1)

{
  int extraout_r1;
  undefined4 uVar1;
  
  uVar1 = 0;
  if (-1 < *(int *)(param_1 + 4)) {
    *(undefined4 *)(param_1 + 0x10) = 0;
    FUN_680a4738(*(int *)(param_1 + 4),param_1,*(undefined4 *)(param_1 + 8),0,0);
    if (-1 < extraout_r1) {
      uVar1 = 1;
    }
  }
  return uVar1;
}

