// FUN_67fe9ea0 @ 0x67fe9ea0 (110 bytes)

void FUN_67fe9ea0(int param_1)

{
  int iVar1;
  undefined4 local_14;
  
  FUN_680a47c8();
  if (*(int *)(param_1 + 0x1439c) == 0) {
    *(undefined1 *)(param_1 + 0x14261) = 0xff;
    *(undefined4 *)(param_1 + 0x1439c) = 1;
    *(undefined1 *)(param_1 + 0x143a0) = 1;
    FUN_680a47b8();
    iVar1 = *(int *)(param_1 + 0x14);
  }
  else {
    FUN_680a47b8();
    iVar1 = *(int *)(param_1 + 0x14);
  }
  if (iVar1 != 0) {
    local_14 = 0;
    thunk_EXT_FUN_000011a8(*(undefined4 *)(*(int *)(param_1 + 0x38) * 4 + -0x7f4b6c1c),0);
    thunk_EXT_FUN_0000121c
              (*(undefined4 *)(*(int *)(param_1 + 0x38) * 4 + -0x7f4b6c1c),1,0x11,&local_14,100);
  }
  return;
}

