// FUN_6802bdf0 @ 0x6802bdf0 (96 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_6802bdf0(undefined4 *param_1,int param_2)

{
  int iVar1;
  
  if (*(char *)(param_1 + 2) == '\0') {
    if (*(int *)(param_2 + 0x18) != 0) {
      param_1[1] = *(int *)(param_2 + 4) - *(int *)(param_2 + 0x18);
      thunk_EXT_FUN_0000f6d8(0x80b63f18);
    }
    iVar1 = FUN_68092bb0(_DAT_80591748,param_1[1] + -0x7f49c0e8,0x4000 - param_1[1]);
    if (iVar1 < 1) {
      *(undefined1 *)(param_1 + 2) = 1;
      iVar1 = 0;
    }
    param_1[1] = param_1[1] + iVar1;
    FUN_68167bd0(param_2,*param_1);
    return 0;
  }
  return 0x10;
}

