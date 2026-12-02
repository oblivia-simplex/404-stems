// FUN_6812fe60 @ 0x6812fe60 (110 bytes)

undefined4 FUN_6812fe60(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(param_1 + 0x1a6c);
  if (param_2 == 0x27) {
    if (param_3 == 1) {
      FUN_6809e748(0x82dfd314,0xd,0);
      FUN_68001d20(*(undefined4 *)(param_1 + 0x1aa4));
      (**(code **)*puVar1)(puVar1,0,0,0);
    }
  }
  else if ((param_2 == 0x26) && (param_3 == 1)) {
    FUN_6809e748(0x82dfd314,0xd,0);
    FUN_680015c0(*(undefined4 *)(param_1 + 0x1aa4));
    (**(code **)*puVar1)(puVar1,0,0,0);
    return 1;
  }
  return 1;
}

