// FUN_68135b18 @ 0x68135b18 (290 bytes)

void FUN_68135b18(int param_1)

{
  int iVar1;
  uint uVar2;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  
  iStack_20 = *(int *)(param_1 + 4);
  iStack_14 = *(int *)(param_1 + 0x10);
  iStack_18 = *(int *)(param_1 + 0xc);
  iStack_1c = *(int *)(param_1 + 8);
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0x100000f,0x1000000);
  FUN_68094040(*(undefined4 *)(param_1 + 0x84),&iStack_20);
  iStack_24 = iStack_14;
  iStack_28 = iStack_18;
  iStack_2c = iStack_1c;
  iStack_30 = iStack_20;
  FUN_68093f38(&iStack_30,0xfffffffa,0);
  FUN_68094008(*(undefined4 *)(param_1 + 0x84),&iStack_30);
  FUN_68093f38(&iStack_30,0xffffffff,0xffffffff);
  FUN_68094008(*(undefined4 *)(param_1 + 0x84),&iStack_30);
  if (*(char *)(param_1 + 0xa8) != '\0') {
    iVar1 = FUN_6809f890(0x82e02518,param_1 + 0x70);
    uVar2 = (0x7f - iVar1) * 100;
    iVar1 = (int)((longlong)(int)uVar2 * -0x7efdfbf7 + ((ulonglong)uVar2 << 0x20) >> 0x20);
    iStack_3c = (((iStack_14 - iStack_1c) + -4) * ((iVar1 >> 6) - (iVar1 >> 0x1f))) / 100 +
                iStack_1c;
    iStack_40 = iStack_20 + 2;
    iStack_38 = iStack_18 + -2;
    iStack_34 = iStack_3c + 4;
    if ((*(char *)(param_1 + 0xa9) == '\0') || (9 < iRam805924e8)) {
      FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0x1000000,0x100000f);
      FUN_68094040(*(undefined4 *)(param_1 + 0x84),&iStack_40);
      FUN_68093f38(&iStack_40,1,0xffffffff);
      FUN_68094040(*(undefined4 *)(param_1 + 0x84),&iStack_40);
      return;
    }
  }
  return;
}

