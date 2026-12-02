// FUN_680fcf68 @ 0x680fcf68 (256 bytes)

void FUN_680fcf68(int param_1)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  
  iStack_40 = *(int *)(param_1 + 4);
  uStack_34 = *(undefined4 *)(param_1 + 0x10);
  uStack_3c = *(undefined4 *)(param_1 + 8);
  iStack_38 = *(int *)(param_1 + 0xc);
  iStack_30 = iStack_40;
  uStack_2c = uStack_3c;
  iStack_28 = iStack_38;
  uStack_24 = uStack_34;
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0x100000f,0x1000000);
  FUN_68094040(*(undefined4 *)(param_1 + 0x84),&iStack_40);
  FUN_68148d88(*(undefined4 *)(param_1 + 0x84),&iStack_40);
  FUN_68094008(*(undefined4 *)(param_1 + 0x84),&iStack_40);
  uStack_24 = uStack_34;
  iStack_28 = iStack_38;
  iStack_30 = iStack_40;
  uStack_2c = uStack_3c;
  FUN_68085288(&iStack_30,*(undefined4 *)(param_1 + 0xa0));
  FUN_6809db98(*(undefined4 *)(param_1 + 0x84),0);
  if (0 < *(int *)(param_1 + 0xa4)) {
    iVar3 = 0;
    do {
      iStack_50 = iStack_30;
      uStack_4c = uStack_2c;
      uStack_44 = uStack_24;
      iStack_48 = iStack_28;
      sVar1 = (short)uStack_2c + 2;
      sVar2 = (short)((iStack_28 + iStack_30) / 2);
      if (iVar3 == *(int *)(param_1 + 0xa8)) {
        FUN_68093fd0(*(undefined4 *)(param_1 + 0x84),&iStack_50);
        FUN_68082e58(*(undefined4 *)(param_1 + 0x84));
        FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),(int)sVar2,(int)sVar1,
                     *(undefined4 *)(param_1 + 0x2ac + iVar3 * 4));
        FUN_68082e58(*(undefined4 *)(param_1 + 0x84));
      }
      else {
        FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),(int)sVar2,(int)sVar1,
                     *(undefined4 *)(param_1 + 0x2ac + iVar3 * 4));
      }
      FUN_6809a880(&iStack_30,0,*(undefined4 *)(param_1 + 0xa0));
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_1 + 0xa4));
  }
  return;
}

