// FUN_68084798 @ 0x68084798 (280 bytes)

void FUN_68084798(int param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((0x7fffffff < param_2) && (*(char *)(param_1 + 0xbd) != '\0')) {
    uVar1 = FUN_68094710(2,0);
    FUN_680f7160(0x80249734,uVar1,0x3e9,*(undefined4 *)(param_1 + 0xdc),0x3ea);
    *(undefined1 *)(param_1 + 0xbd) = 0;
  }
  FUN_6809dae0();
  FUN_680a2b80(0x82e01144,0x27,0,0);
  DAT_80591a2d = 0;
  iVar2 = FUN_6809be40();
  if (iVar2 == 1) {
    FUN_680a6c90(&DAT_82dffc88,0x77,0,0);
  }
  FUN_6809dbd8(0x80591a28,0x2b,0,0);
  FUN_6809dbd8(0x80591a28,0x30,0,0);
  FUN_6809dbd8(0x80591a28,0x35,0,0);
  *(undefined4 *)(param_1 + 0xb4) = 0xffffffff;
  *(undefined2 *)(param_1 + 0xbc) = 0;
  FUN_680a2b80(0x82e01144,0x36,0,0);
  post_cmd(0x417,1,0);
  FUN_680a2b58();
  FUN_67fdcb38(&DAT_82e009d0);
  thunk_EXT_FUN_0000408c(1);
  if (-1 < (int)param_2) {
    FUN_6809f990(9);
    return;
  }
  FUN_68092b50(0x82e0e980,0xffffff82,0xffffffff);
  FUN_6809f990(10);
  return;
}

