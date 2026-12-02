// FUN_6813e278 @ 0x6813e278 (442 bytes)

void FUN_6813e278(int param_1)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  
  iStack_34 = *(int *)(param_1 + 4);
  iStack_30 = *(int *)(param_1 + 8);
  iStack_2c = *(int *)(param_1 + 0xc);
  iStack_28 = *(int *)(param_1 + 0x10);
  if (*(int *)(param_1 + 0x4b8) == 0) {
    uVar9 = 0x1000000;
    uVar8 = 0x100000f;
  }
  else {
    uVar8 = 0x1000000;
    uVar9 = 0x100000f;
  }
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),uVar8,uVar9);
  FUN_68094040(*(undefined4 *)(param_1 + 0x84),&iStack_34);
  iVar6 = iStack_2c;
  iVar5 = iStack_34;
  if (*(char *)(param_1 + 0x4b4) != '\0') {
    sVar1 = (short)iStack_30;
    sVar4 = (short)((iStack_28 - iStack_30) / 2);
    sVar2 = sVar1 + sVar4;
    iVar7 = FUN_6809f890(0x82e02518,param_1 + 0x70);
    iVar7 = (int)((longlong)(iVar7 * 100) * -0x7efdfbf7 + ((ulonglong)(uint)(iVar7 * 100) << 0x20)
                 >> 0x20);
    iVar7 = ((iStack_2c - iStack_34) + -0x11) * ((iVar7 >> 6) - (iVar7 >> 0x1f));
    sVar3 = (short)iStack_34;
    if (*(int *)(param_1 + 0xa8) < 1) {
      iVar10 = 0;
    }
    else {
      iVar10 = 0;
      do {
        FUN_6809daa8(*(undefined4 *)(param_1 + 0x84),(int)(short)((short)iVar5 + 6),
                     (int)(short)(sVar1 + sVar4 + (short)iVar10),(int)(short)((short)iVar6 + -7));
        iVar10 = iVar10 + 1;
      } while (iVar10 < *(int *)(param_1 + 0xa8));
    }
    sVar1 = (short)((int)((iStack_28 - iStack_30) + ((uint)(iStack_28 - iStack_30 >> 0x1f) >> 0x1e))
                   >> 2);
    FUN_68087a58(*(undefined4 *)(param_1 + 0x84),
                 (int)(short)((((short)(iVar7 / 100) + (short)(iVar7 >> 0x1f)) -
                              (short)((longlong)iVar7 * 0x51eb851f >> 0x3f)) + sVar3 + 8),
                 (int)(short)(sVar2 - sVar1),(int)(short)((short)iVar10 + sVar2 + sVar1 + -1));
    FUN_6809db98(*(undefined4 *)(param_1 + 0x84),0x1d);
    if (*(short *)(param_1 + 0x72) == 0x78) {
      sVar2 = sVar2 + -2;
      if (DAT_82e110e9 == '\0') {
        FUN_6809dba0(*(undefined4 *)(param_1 + 0x84),(int)(short)((short)iStack_34 + 1),(int)sVar2,
                     param_1 + 0xb4);
        uVar8 = *(undefined4 *)(param_1 + 0x84);
        param_1 = param_1 + 0x2b4;
      }
      else {
        FUN_6809dba0(*(undefined4 *)(param_1 + 0x84),(int)(short)((short)iStack_34 + 1),(int)sVar2,
                     0x6813e438);
        uVar8 = *(undefined4 *)(param_1 + 0x84);
        param_1 = 0x6813e43c;
      }
      FUN_68094078(uVar8,(int)(short)((short)iStack_2c + -1),(int)sVar2,param_1);
      return;
    }
    FUN_6809dba0(*(undefined4 *)(param_1 + 0x84),(int)(short)((short)iStack_34 + 1),
                 (int)(short)(sVar2 + -2),param_1 + 0xb4);
    FUN_68094078(*(undefined4 *)(param_1 + 0x84),(int)(short)((short)iStack_2c + -1),
                 (int)(short)(sVar2 + -2),param_1 + 0x2b4);
  }
  return;
}

