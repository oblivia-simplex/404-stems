// FUN_680eda08 @ 0x680eda08 (48 bytes)

undefined4 FUN_680eda08(int param_1,int param_2)

{
  if (param_2 == 0x21) {
    FUN_68083d30(*(undefined4 *)(param_1 + 0x1a7c),0);
  }
  else if (param_2 == 0x2a) {
    if (*(int *)(param_1 + 0x1a74) == 0) {
      FUN_68095ad8(*(undefined4 *)(param_1 + 0x1a78));
      return 0;
    }
    return 0;
  }
  return 1;
}

