// FUN_67fda438 @ 0x67fda438 (54 bytes)

undefined4 FUN_67fda438(int param_1,byte param_2)

{
  undefined4 uVar1;
  byte local_9;
  
  if ((param_2 & 0xc) != 0) {
    return 4;
  }
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0xc) != 0) {
      local_9 = param_2;
      uVar1 = (**(code **)(*(int *)(param_1 + 0xc) + 0x14))(*(undefined4 *)(param_1 + 8),4,&local_9)
      ;
      return uVar1;
    }
    return 6;
  }
  return 3;
}

