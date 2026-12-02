// FUN_6813cd20 @ 0x6813cd20 (142 bytes)

void FUN_6813cd20(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_40 [32];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0xffffff,0);
  uStack_20 = *(undefined4 *)(param_1 + 4);
  uStack_14 = *(undefined4 *)(param_1 + 0x10);
  uStack_18 = *(undefined4 *)(param_1 + 0xc);
  uStack_1c = *(undefined4 *)(param_1 + 8);
  FUN_68094040(*(undefined4 *)(param_1 + 0x84),&uStack_20);
  uVar1 = FUN_68091e80();
  *(undefined4 *)(param_1 + 0x9c) = uVar1;
  uVar1 = FUN_68076450();
  *(undefined4 *)(param_1 + 0xa0) = uVar1;
  iVar2 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
  *(int *)(param_1 + 0xa4) = iVar2;
  if (1 < iVar2) {
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0xffffff,0);
                    /* "UNDO:%d/%d" */
    thunk_EXT_FUN_0000e680
              (auStack_40,s_UNDO__d__d_6813cdb0,*(undefined4 *)(param_1 + 0x9c),
               *(undefined4 *)(param_1 + 0xa0));
    FUN_6809db98(*(undefined4 *)(param_1 + 0x84),0x1d);
    FUN_6809dba0(*(undefined4 *)(param_1 + 0x84),0x56,0xc,auStack_40);
  }
  return;
}

