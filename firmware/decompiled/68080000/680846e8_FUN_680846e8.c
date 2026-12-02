// FUN_680846e8 @ 0x680846e8 (128 bytes)

int FUN_680846e8(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined2 uStack_58;
  undefined2 uStack_56;
  undefined1 auStack_54 [44];
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined2 uStack_14;
  
  uVar1 = FUN_68147a58(auStack_54);
  *(undefined2 *)(param_1 + 8) = 0;
  uStack_28 = 0x80;
  uStack_24 = 0x40;
  iVar2 = FUN_681473b8(uVar1,param_2,&uStack_56,&uStack_58,0x10);
  if (iVar2 == 0) {
    iVar3 = 0;
    *(undefined2 *)(param_1 + 8) = uStack_14;
  }
  else {
    iVar3 = FUN_6808a7b8(uStack_56,uStack_58,0x10);
    if (iVar3 == 0) {
      *(undefined2 *)(param_1 + 8) = 0xffa2;
      iVar3 = 0;
    }
    else {
      thunk_EXT_FUN_0000f64e(*(undefined4 *)(iVar3 + 4),iVar2,*(undefined4 *)(iVar3 + 0x10));
      FUN_6803a2f0(iVar3,0x10);
      thunk_FUN_680a8768(iVar2);
      *(undefined4 *)(param_1 + 0xc) = uStack_1c;
      *(undefined4 *)(param_1 + 0x10) = uStack_18;
    }
  }
  FUN_68147ab0(auStack_54);
  return iVar3;
}

