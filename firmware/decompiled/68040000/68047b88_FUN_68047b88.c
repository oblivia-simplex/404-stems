// FUN_68047b88 @ 0x68047b88 (592 bytes)

int FUN_68047b88(undefined4 param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iStack_20;
  int iStack_1c;
  
  if (iRam80245a94 == -1) {
    iRam80245a94 = FUN_6809ef98(0x82e01144,0x8e,0);
  }
  bVar1 = DAT_82e0b81d;
  if (iRam80245a90 == -1) {
    iRam80245a90 = FUN_6809ef98(0x82e01144,0x8a,0);
    bVar1 = DAT_82e0b81d;
  }
  DAT_82e0b81d = bVar1;
  if (param_2 == 3) {
    iVar2 = FUN_6809f9e0(0x2a);
    if (bVar1 < 5) {
      if (iVar2 != 0) {
        iVar2 = (int)((longlong)(param_3 * 400) * -0x7efdfbf7 +
                      ((ulonglong)(uint)(param_3 * 400) << 0x20) >> 0x20);
        iVar4 = ((iVar2 >> 6) - (iVar2 >> 0x1f)) + iRam80245a90;
        iVar2 = 0x1068;
        if (0x1068 < iVar4) {
          iVar2 = iVar4;
        }
        if (0x4ee7 < iVar2) {
          iVar2 = 0x4ee8;
        }
        return iVar2 + -200;
      }
      iVar2 = FUN_6809ef98(0x82e01144,0x8a,0);
      iVar4 = FUN_68086f70(param_1,param_3);
      iRam80245a90 = iVar4 * 100 + iVar2 % 100;
      return iRam80245a90;
    }
    if (iVar2 != 0) {
      iVar2 = (int)((ulonglong)((longlong)(param_3 * 0x28) * -0x7efdfbf7) >> 0x20) + param_3 * 0x28;
      iVar2 = ((iVar2 >> 6) - (iVar2 >> 0x1f)) + iRam80245a94;
      if (iVar2 < 0x1f) {
        iVar2 = 0x1e;
      }
      if (0x7d9 < iVar2) {
        iVar2 = 0x7da;
      }
      return iVar2 + -0x14;
    }
    iVar2 = FUN_6809ef98(0x82e01144,0x8e,0);
    iVar4 = (int)((longlong)(param_3 * 0xc6) * -0x7efdfbf7 +
                  ((ulonglong)(uint)(param_3 * 0xc6) << 0x20) >> 0x20);
    iRam80245a94 = iVar2 % 10 + ((iVar4 >> 6) - (iVar4 >> 0x1f)) * 10 + 10;
    return iRam80245a94;
  }
  if (param_2 == 2) {
    iVar2 = FUN_6809f9e0(0x2a);
    if (iVar2 != 0) {
      iStack_20 = 0;
      FUN_68098d20(0x82dfeed0,0x5c,&iStack_20,&iStack_1c,0xffffffff);
      uVar3 = param_3 * ((iStack_1c - iStack_20) + 1) * 2 + 1;
      iVar2 = (int)((longlong)(int)uVar3 * -0x7f7f7f7f + ((ulonglong)uVar3 << 0x20) >> 0x20);
      return ((iVar2 >> 7) - (iVar2 >> 0x1f)) + iStack_20;
    }
    iVar2 = (int)((ulonglong)((longlong)(param_3 << 1) * -0x7efdfbf7) >> 0x20) + param_3 * 2;
    return (iVar2 >> 6) - (iVar2 >> 0x1f);
  }
  if (param_2 == 1) {
    iVar2 = FUN_6809f9e0(0x2a);
    if (iVar2 != 0) {
      iVar2 = (int)((ulonglong)((longlong)(param_3 << 2) * -0x7efdfbf7) >> 0x20) + param_3 * 4;
      return (iVar2 >> 6) - (iVar2 >> 0x1f);
    }
    FUN_68087240(0x82e01144,0x86,&iStack_1c,&iStack_20,0);
    uVar3 = param_3 * ((iStack_20 - iStack_1c) + 1);
    iVar2 = (int)((longlong)(int)uVar3 * -0x7efdfbf7 + ((ulonglong)uVar3 << 0x20) >> 0x20);
    return (iVar2 >> 6) - (iVar2 >> 0x1f);
  }
  return 0;
}

