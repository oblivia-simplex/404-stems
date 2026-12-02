// FUN_680f0a28 @ 0x680f0a28 (98 bytes)

void FUN_680f0a28(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_54;
  undefined2 uStack_50;
  
  FUN_68091d58();
  *(undefined4 *)(param_1 + 0x38) = param_2;
  *(undefined4 *)(param_1 + 0x3c) = param_3;
  iVar1 = FUN_6808c608();
  iVar2 = *(int *)(param_1 + 0x48);
  *(int *)(param_1 + 0x48) = iVar1;
  if (iVar1 - iVar2 < 10000) {
                    /* "%4ld " */
    thunk_EXT_FUN_0000e680(&uStack_54,s__4ld_80240f98);
  }
  else {
    uStack_50 = 0x20;
    uStack_54 = 0x2d2d2d2d;
  }
  FUN_68058e30(*(undefined4 *)(param_1 + 0x50),&uStack_54);
                    /* "Mouse DRAG (x=%3d, y=%3d)" */
  thunk_EXT_FUN_0000e680(&uStack_54,s_Mouse_DRAG__x__3d__y__3d__680f0a8c,param_2,param_3);
  FUN_68058e30(*(undefined4 *)(param_1 + 0x50),&uStack_54);
  return;
}

