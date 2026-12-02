// FUN_68163000 @ 0x68163000 (54 bytes)

int FUN_68163000(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  if (param_1 != (undefined4 *)0x0) {
    iVar1 = func_0x680987b8(*param_1);
    if (iVar1 != -1) {
      iVar1 = 0;
    }
    FUN_68162da8(param_1);
    return iVar1;
  }
                    /* "file" */
                    /* "file.c" */
  iVar1 = thunk_EXT_FUN_0000f398(s_file_802453bb,s_file_c_802453b4,0x1e3);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0xc) != 0) {
      return *(int *)(iVar1 + 0xc);
    }
    if (*(int *)(iVar1 + 0x28) != 0) {
      iVar2 = 0;
      uVar3 = 0;
      do {
        FUN_68162f08(*(int *)(iVar1 + 0x2c) + iVar2);
        uVar3 = uVar3 + 1;
        iVar2 = iVar2 + 0xc;
      } while (uVar3 < *(uint *)(iVar1 + 0x28));
    }
    if (*(int *)(iVar1 + 0x1c) != 0) {
      FUN_680a8768();
    }
    iVar1 = FUN_680a8768(iVar1);
    return iVar1;
  }
  iVar1 = thunk_EXT_FUN_0000f398(s_frame_802453c8,s_frame_c_802453c0,0x75);
  return iVar1;
}

