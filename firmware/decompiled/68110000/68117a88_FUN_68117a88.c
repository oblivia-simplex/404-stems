// FUN_68117a88 @ 0x68117a88 (50 bytes)

undefined4 FUN_68117a88(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x1aa0) != 0) {
    iVar1 = *(int *)(param_1 + 0x1aa0) + -1;
    *(int *)(param_1 + 0x1aa0) = iVar1;
    if ((iVar1 == 0) && (*(int *)(param_1 + 0x1a90) == 0)) {
      thunk_FUN_680108b8(*(undefined4 *)(param_1 + 0x1a74));
    }
  }
  DAT_8059243a = 1;
  return 1;
}

