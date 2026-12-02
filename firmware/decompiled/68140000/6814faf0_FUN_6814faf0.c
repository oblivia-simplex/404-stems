// FUN_6814faf0 @ 0x6814faf0 (56 bytes)

void FUN_6814faf0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x20);
  if (-1 < iVar1) {
    *(int *)(param_1 + 0x20) = iVar1 + -1;
    if (iVar1 != 0) {
      return;
    }
    if (*(char *)(param_1 + 0x1c) != '\0') {
      thunk_EXT_FUN_0000e668(s_AUTO_SAVE_PRM_6814fb2c);
      post_cmd(0xd,1,0);
      *(undefined4 *)(param_1 + 0x20) = 100;
      thunk_EXT_FUN_0000e668(s_AUTO_SAVE_PRM_END_6814fb3c);
      return;
    }
  }
  return;
}

