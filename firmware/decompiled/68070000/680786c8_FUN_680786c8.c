// FUN_680786c8 @ 0x680786c8 (56 bytes)

void FUN_680786c8(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int local_10;
  
  local_10 = param_4;
  if (*(int *)(param_1 + 4) == 0) {
    FUN_680694f6(*(undefined4 *)(param_1 + 8));
    FUN_6806948e(param_1 + 0xc);
  }
  else {
    FUN_6806948e(&local_10);
    if (*(int *)(param_1 + 0xc) != local_10) {
      FUN_680694f6(*(undefined4 *)(param_1 + 8));
      *(int *)(param_1 + 0xc) = local_10;
    }
  }
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  return;
}

