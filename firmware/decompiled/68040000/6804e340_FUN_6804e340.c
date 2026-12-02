// FUN_6804e340 @ 0x6804e340 (428 bytes)

int FUN_6804e340(int param_1,int param_2,int param_3)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iStack_18;
  int iStack_14;
  
  if (param_2 == 3) {
    iVar2 = *(int *)(param_1 + 0x1a88);
    if (iVar2 == 0) {
      return 0;
    }
    iVar3 = FUN_6809f9e0(0x2a);
    iVar6 = 0x308;
    if (iVar3 != 0) {
      iVar6 = 0x30c;
    }
    iVar4 = 0x310;
    if (iVar3 != 0) {
      iVar4 = 0x314;
    }
    iVar3 = *(int *)(iVar2 + iVar6);
    sVar1 = (short)*(undefined4 *)(iVar2 + iVar4);
  }
  else {
    if (param_2 != 2) {
      if (param_2 != 1) {
        return 0;
      }
      iVar2 = FUN_6809f9e0(0x2a);
      if (iVar2 != 0) {
        iVar2 = (int)((longlong)(param_3 * 400) * -0x7efdfbf7 +
                      ((ulonglong)(uint)(param_3 * 400) << 0x20) >> 0x20);
        iVar3 = ((iVar2 >> 6) - (iVar2 >> 0x1f)) + iRam80cfd530;
        iVar2 = 0x1068;
        if (0x1068 < iVar3) {
          iVar2 = iVar3;
        }
        if (0x4ee7 < iVar2) {
          iVar2 = 0x4ee8;
        }
        return iVar2 + -200;
      }
      iVar2 = FUN_6809ef98(0x82e01144,0x1b,0);
      iVar3 = (int)((longlong)(param_3 * 16000) * -0x7efdfbf7 +
                    ((ulonglong)(uint)(param_3 * 16000) << 0x20) >> 0x20);
      iRam80cfd530 = ((((iVar3 >> 6) - (iVar3 >> 0x1f)) + 4000) / 100) * 100 + iVar2 % 100;
      return iRam80cfd530;
    }
    iVar2 = *(int *)(param_1 + 0x1a84);
    if (iVar2 == 0) {
      return 0;
    }
    iVar3 = FUN_6809f9e0(0x2a);
    iVar6 = 0x308;
    if (iVar3 != 0) {
      iVar6 = 0x30c;
    }
    iVar4 = 0x310;
    if (iVar3 != 0) {
      iVar4 = 0x314;
    }
    iVar3 = *(int *)(iVar2 + iVar6);
    sVar1 = (short)*(undefined4 *)(iVar2 + iVar4);
  }
  if (iVar3 == 0) {
    iStack_18 = 0;
    FUN_68087240(0x82e01144,(int)sVar1,&iStack_18,&iStack_14,0xffffffff);
    uVar5 = param_3 * (iStack_14 - iStack_18);
    iVar2 = (int)((longlong)(int)uVar5 * -0x7efdfbf7 + ((ulonglong)uVar5 << 0x20) >> 0x20);
    return (iVar2 >> 6) - (iVar2 >> 0x1f);
  }
  if (iVar3 != 4) {
    return 0;
  }
  iStack_18 = 0;
  FUN_68098d20(0x82dfeed0,(int)sVar1,&iStack_18,&iStack_14,0xffffffff);
  uVar5 = param_3 * ((iStack_14 - iStack_18) + 1) * 2 + 1;
  iVar2 = (int)((longlong)(int)uVar5 * -0x7f7f7f7f + ((ulonglong)uVar5 << 0x20) >> 0x20);
  return ((iVar2 >> 7) - (iVar2 >> 0x1f)) + iStack_18;
}

