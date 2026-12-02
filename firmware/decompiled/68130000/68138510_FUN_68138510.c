// FUN_68138510 @ 0x68138510 (322 bytes)

void FUN_68138510(int param_1)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  
  iStack_34 = *(int *)(param_1 + 4);
  iStack_28 = *(int *)(param_1 + 0x10);
  iStack_2c = *(int *)(param_1 + 0xc);
  iStack_30 = *(int *)(param_1 + 8);
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0x1000000,0x100000f);
  FUN_68094040(*(undefined4 *)(param_1 + 0x84),&iStack_34);
  iVar6 = iStack_2c;
  iVar5 = iStack_34;
  if (*(char *)(param_1 + 0x4b4) != '\0') {
    sVar1 = (short)iStack_30;
    sVar4 = (short)((iStack_28 - iStack_30) / 2);
    sVar2 = sVar1 + sVar4;
    iVar7 = FUN_6809f890(0x82e02518,param_1 + 0x70);
    iVar7 = (int)((longlong)(iVar7 * 100) * -0x7f7f7f7f + ((ulonglong)(uint)(iVar7 * 100) << 0x20)
                 >> 0x20);
    iVar7 = ((iStack_2c - iStack_34) + -0x11) * ((iVar7 >> 7) - (iVar7 >> 0x1f));
    sVar3 = (short)iStack_34;
    if (*(int *)(param_1 + 0xa8) < 1) {
      iVar8 = 0;
    }
    else {
      iVar8 = 0;
      do {
        FUN_6809daa8(*(undefined4 *)(param_1 + 0x84),(int)(short)((short)iVar5 + 6),
                     (int)(short)(sVar1 + sVar4 + (short)iVar8),(int)(short)((short)iVar6 + -7));
        iVar8 = iVar8 + 1;
      } while (iVar8 < *(int *)(param_1 + 0xa8));
    }
    sVar1 = (short)((int)((iStack_28 - iStack_30) + ((uint)(iStack_28 - iStack_30 >> 0x1f) >> 0x1e))
                   >> 2);
    FUN_68087a58(*(undefined4 *)(param_1 + 0x84),
                 (int)(short)((((short)(iVar7 / 100) + (short)(iVar7 >> 0x1f)) -
                              (short)((longlong)iVar7 * 0x51eb851f >> 0x3f)) + sVar3 + 8),
                 (int)(short)(sVar2 - sVar1),(int)(short)((short)iVar8 + sVar2 + sVar1 + -1));
    FUN_6809db98(*(undefined4 *)(param_1 + 0x84),0x1d);
    FUN_6809dba0(*(undefined4 *)(param_1 + 0x84),(int)(short)((short)iStack_34 + 1),
                 (int)(short)(sVar2 + -2),param_1 + 0xb4);
    FUN_68094078(*(undefined4 *)(param_1 + 0x84),(int)(short)((short)iStack_2c + -1),
                 (int)(short)(sVar2 + -2),param_1 + 0x2b4);
  }
  return;
}

