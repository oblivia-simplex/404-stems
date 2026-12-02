// FUN_68163038 @ 0x68163038 (84 bytes)

void FUN_68163038(int param_1)

{
  int iVar1;
  uint uVar2;
  
  if (param_1 == 0) {
                    /* "frame" */
                    /* "frame.c" */
    thunk_EXT_FUN_0000f398(s_frame_802453c8,s_frame_c_802453c0,0x75);
    return;
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    return;
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    iVar1 = 0;
    uVar2 = 0;
    do {
      FUN_68162f08(*(int *)(param_1 + 0x2c) + iVar1);
      uVar2 = uVar2 + 1;
      iVar1 = iVar1 + 0xc;
    } while (uVar2 < *(uint *)(param_1 + 0x28));
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    FUN_680a8768();
  }
  FUN_680a8768(param_1);
  return;
}

