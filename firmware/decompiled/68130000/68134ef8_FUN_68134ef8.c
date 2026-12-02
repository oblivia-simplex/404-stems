// FUN_68134ef8 @ 0x68134ef8 (304 bytes)

void FUN_68134ef8(int param_1)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  iStack_40 = *(int *)(param_1 + 4);
  iStack_34 = *(int *)(param_1 + 0x10);
  iStack_3c = *(int *)(param_1 + 8);
  iStack_38 = *(int *)(param_1 + 0xc);
  iStack_30 = iStack_40;
  iStack_2c = iStack_3c;
  iStack_28 = iStack_38;
  iStack_24 = iStack_34;
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0x100000f,0x1000000);
  FUN_68094040(*(undefined4 *)(param_1 + 0x84),&iStack_40);
  iStack_5c = iStack_3c + -1;
  iStack_54 = iStack_34 + 1;
  iStack_60 = iStack_40 + -1;
  iStack_58 = iStack_38 + 1;
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0x1000000,0x100000f);
  FUN_68094008(*(undefined4 *)(param_1 + 0x84),&iStack_60);
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0x100000f,0x1000000);
  FUN_68094008(*(undefined4 *)(param_1 + 0x84),&iStack_40);
  iStack_24 = iStack_34;
  iStack_28 = iStack_38;
  iStack_30 = iStack_40;
  iStack_2c = iStack_3c;
  FUN_68085288(&iStack_30,*(undefined4 *)(param_1 + 0xa0));
  FUN_6809db98(*(undefined4 *)(param_1 + 0x84),0x1d);
  if (0 < *(int *)(param_1 + 0xa4)) {
    iVar3 = 0;
    do {
      iStack_50 = iStack_30;
      iStack_44 = iStack_24;
      iStack_48 = iStack_28;
      iStack_4c = iStack_2c;
      sVar1 = (short)iStack_30 + 3;
      sVar2 = (short)iStack_2c + 2;
      if (iVar3 == *(int *)(param_1 + 0xa8)) {
        FUN_68093fd0(*(undefined4 *)(param_1 + 0x84),&iStack_50);
        FUN_68082e58(*(undefined4 *)(param_1 + 0x84));
        FUN_6809dba0(*(undefined4 *)(param_1 + 0x84),(int)sVar1,(int)sVar2,
                     *(undefined4 *)(param_1 + 0x2ac + iVar3 * 4));
        FUN_68082e58(*(undefined4 *)(param_1 + 0x84));
      }
      else {
        FUN_6809dba0(*(undefined4 *)(param_1 + 0x84),(int)sVar1,(int)sVar2,
                     *(undefined4 *)(param_1 + 0x2ac + iVar3 * 4));
      }
      FUN_6809a880(&iStack_30,0,*(undefined4 *)(param_1 + 0xa0));
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_1 + 0xa4));
  }
  return;
}

