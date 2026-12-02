// FUN_681399a0 @ 0x681399a0 (50 bytes)

undefined4 FUN_681399a0(int param_1,int param_2)

{
  if (param_2 == 0x21) {
    FUN_68083d30(*(undefined4 *)(param_1 + 0x1a8c),0);
    return 1;
  }
  if (param_2 != 0x2a) {
    return 0;
  }
  if (*(int *)(param_1 + 0x1a74) == 0) {
    FUN_680a34b8(0);
    return 1;
  }
  return 1;
}

