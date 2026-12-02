// FUN_67fd7340 @ 0x67fd7340 (130 bytes)

undefined4 FUN_67fd7340(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 auStack_3f8 [500];
  
  iVar1 = thunk_EXT_FUN_0000f562();
  thunk_EXT_FUN_0000f4a8(auStack_3f8,param_1);
  if (*(char *)(iVar1 + param_1 + -1) != '/') {
    iVar1 = thunk_EXT_FUN_0000f562(auStack_3f8);
    *(undefined2 *)((int)auStack_3f8 + iVar1) = 0x2f;
  }
                    /* "A:/ROLAND/FANTOM/PAD_SMPL/" */
  iVar1 = thunk_EXT_FUN_0000f450(auStack_3f8,s_A__ROLAND_FANTOM_PAD_SMPL__67fd73c4,0x1a);
  if (iVar1 == 0) {
    return 2;
  }
                    /* "A:/LIBRARY/" */
  iVar1 = thunk_EXT_FUN_0000f450(auStack_3f8,s_A__LIBRARY__67fd73e0,0xb);
  if (iVar1 == 0) {
    return 3;
  }
                    /* "A:/ROLAND/FANTOM/KBD_SMPL/" */
  iVar1 = thunk_EXT_FUN_0000f450(auStack_3f8,s_A__ROLAND_FANTOM_KBD_SMPL__67fd73ec,0x1a);
  if (iVar1 != 0) {
                    /* "A:/_rec.bin" */
    iVar1 = thunk_EXT_FUN_0000f5a0(param_1,s_A___rec_bin_67fd7408,0xb);
    uVar2 = 0;
    if (iVar1 == 0) {
      uVar2 = 5;
    }
    return uVar2;
  }
  return 4;
}

