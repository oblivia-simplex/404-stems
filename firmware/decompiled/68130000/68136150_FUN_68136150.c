// FUN_68136150 @ 0x68136150 (150 bytes)

void FUN_68136150(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_40 [32];
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  iVar1 = FUN_6809ee20();
  if (iVar1 != 0) {
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0xffffff,0);
    local_20 = *(undefined4 *)(param_1 + 4);
    local_14 = *(undefined4 *)(param_1 + 0x10);
    local_18 = *(undefined4 *)(param_1 + 0xc);
    uStack_1c = *(undefined4 *)(param_1 + 8);
    FUN_68094040(*(undefined4 *)(param_1 + 0x84),&local_20);
    uVar2 = FUN_68091e80();
    *(undefined4 *)(param_1 + 0x9c) = uVar2;
    uVar2 = FUN_68076450();
    *(undefined4 *)(param_1 + 0xa0) = uVar2;
    iVar1 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
    *(int *)(param_1 + 0xa4) = iVar1;
    if (1 < iVar1) {
      FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0xffffff,0);
                    /* "UNDO:%d/%d" */
      thunk_EXT_FUN_0000e680
                (auStack_40,s_UNDO__d__d_681361e8,*(undefined4 *)(param_1 + 0x9c),
                 *(undefined4 *)(param_1 + 0xa0));
      FUN_6809db98(*(undefined4 *)(param_1 + 0x84),0x1d);
      FUN_6809dba0(*(undefined4 *)(param_1 + 0x84),0x56,0xc,auStack_40);
    }
  }
  return;
}

