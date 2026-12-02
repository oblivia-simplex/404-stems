// FUN_680f0ad0 @ 0x680f0ad0 (108 bytes)

void FUN_680f0ad0(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_54;
  undefined2 uStack_50;
  
  uVar1 = func_0x68158a60(0x82dfeecc);
  iVar2 = FUN_6808c608();
  iVar3 = *(int *)(param_1 + 0x48);
  *(int *)(param_1 + 0x48) = iVar2;
  if (iVar2 - iVar3 < 10000) {
                    /* "%4ld " */
    thunk_EXT_FUN_0000e680(&uStack_54,s__4ld_80240f98);
  }
  else {
    uStack_50 = 0x20;
    uStack_54 = 0x2d2d2d2d;
  }
  FUN_68058e30(*(undefined4 *)(param_1 + 0x50),&uStack_54);
                    /* "%-12s %3d" */
  thunk_EXT_FUN_0000e680(&uStack_54,s___12s__3d_80240f8d,uVar1,param_3);
  FUN_68058e30(*(undefined4 *)(param_1 + 0x50),&uStack_54);
  return;
}

