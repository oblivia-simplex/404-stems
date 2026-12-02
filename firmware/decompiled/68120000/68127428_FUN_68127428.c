// FUN_68127428 @ 0x68127428 (104 bytes)

void FUN_68127428(int param_1)

{
  int iVar1;
  undefined1 auStack_2a [10];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0,0xffffff);
  uStack_20 = *(undefined4 *)(param_1 + 4);
  uStack_14 = *(undefined4 *)(param_1 + 0x10);
  uStack_18 = *(undefined4 *)(param_1 + 0xc);
  uStack_1c = *(undefined4 *)(param_1 + 8);
  FUN_68094040(*(undefined4 *)(param_1 + 0x84),&uStack_20);
  iVar1 = FUN_6808a8b0(0x82e0e980);
  if (iVar1 != 0) {
    FUN_6809db98(*(undefined4 *)(param_1 + 0x84),0x1d);
                    /* "%d%%" */
    thunk_EXT_FUN_0000e680(auStack_2a,s__d___68127490,*(undefined4 *)(param_1 + 0xa0));
    FUN_6809dba0(*(undefined4 *)(param_1 + 0x84),7,2,auStack_2a);
  }
  return;
}

