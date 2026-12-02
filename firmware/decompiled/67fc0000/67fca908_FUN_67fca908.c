// FUN_67fca908 @ 0x67fca908 (178 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fca908(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    return;
  }
  if (param_3 == 0) {
    FUN_67fcbd68(0x833b7db0,0x833b8762,*(undefined4 *)(param_2 + 4));
    (*(code *)0x2e89)(_DAT_805920e4,1);
    return;
  }
  if (param_3 != 0x3523) {
    return;
  }
  FUN_67fcbd68(0x833b7db0,0x833b8762,*(undefined4 *)(param_2 + 4));
  iVar1 = iRam805920d8;
  uVar2 = *(undefined4 *)(param_2 + 4);
  thunk_EXT_FUN_0000f64e
            (iRam805920d8 * 0x800 + -0x7f4d7240,0x833b8762,uVar2,extraout_r3,unaff_r4,unaff_r5);
  iRam805920d8 = iVar1 + 1;
  *(undefined4 *)(iVar1 * 4 + -0x7f4b6b9c) = uVar2;
  if (0x3e < iVar1) {
    iRam805920d8 = 0;
  }
  (*(code *)0x1107)(_DAT_805920e0,1);
  return;
}

