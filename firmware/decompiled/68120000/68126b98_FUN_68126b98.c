// FUN_68126b98 @ 0x68126b98 (234 bytes)

void FUN_68126b98(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 auStack_160 [5];
  undefined1 uStack_14a;
  undefined1 auStack_fc [100];
  undefined1 auStack_98 [100];
  undefined4 uStack_34;
  undefined2 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0xffffff,0);
  uStack_2c = *(undefined4 *)(param_1 + 4);
  uStack_20 = *(undefined4 *)(param_1 + 0x10);
  uStack_24 = *(undefined4 *)(param_1 + 0xc);
  uStack_28 = *(undefined4 *)(param_1 + 8);
  FUN_68094040(*(undefined4 *)(param_1 + 0x84),&uStack_2c);
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0xffffff,0);
  uStack_34 = 0x810002;
  uStack_30 = (undefined2)*(undefined4 *)(param_1 + 0x9c);
  FUN_68085298(0x82e02518,auStack_fc,&uStack_34);
  if (*(int *)(param_1 + 0x9c) < 0) {
    auStack_160[0] = 0x2d2d2d;
  }
  else {
    uVar1 = FUN_6809f890(0x82e02518,&uStack_34);
    FUN_68085248(0x82e02518,auStack_160,&uStack_34,uVar1);
  }
  iVar2 = thunk_EXT_FUN_0000f562(auStack_160);
  iVar4 = 0;
  if (iVar2 < 0x16) {
    iVar4 = 0x16 - iVar2;
  }
  if (0 < iVar4) {
    iVar2 = 0;
    do {
      iVar3 = thunk_EXT_FUN_0000f562(auStack_160);
      iVar2 = iVar2 + 1;
      *(undefined2 *)((int)auStack_160 + iVar3) = 0x20;
    } while (iVar2 < iVar4);
  }
                    /* "%s: %s" */
  uStack_14a = 0;
  thunk_EXT_FUN_0000e680(auStack_98,s__s___s_68126c84,auStack_fc,auStack_160);
  FUN_6809dba0(*(undefined4 *)(param_1 + 0x84),0xf,0x38,auStack_98);
  return;
}

