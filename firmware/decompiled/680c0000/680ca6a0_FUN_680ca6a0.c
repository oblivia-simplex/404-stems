// FUN_680ca6a0 @ 0x680ca6a0 (332 bytes)

undefined4 FUN_680ca6a0(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iStack_18;
  int iStack_14;
  
  if ((DAT_82e0e755 == '\x02') || (iVar1 = FUN_68093ee0(param_1), iVar1 != 0)) {
    FUN_68091af0(param_1,param_2,param_3);
  }
  else if (param_2 == 3) {
    iVar1 = FUN_6809ef98(0x82e01144,0x25,0);
    if (iVar1 != 0) {
      iVar1 = (int)((longlong)(param_3 * 0xff) * -0x7efdfbf7 +
                    ((ulonglong)(uint)(param_3 * 0xff) << 0x20) >> 0x20);
      FUN_680a3d30(0x82dfeed0,0x22,(iVar1 >> 6) - (iVar1 >> 0x1f),0xffffffff);
      return 0;
    }
  }
  else if (param_2 == 2) {
    iVar1 = FUN_6809f9e0(0x2a);
    if (iVar1 == 0) {
      FUN_68087240(0x82e01144,0x24,&iStack_14,&iStack_18,0);
      param_3 = param_3 * ((iStack_18 - iStack_14) + 1);
      FUN_680a2b80(0x82e01144,0x24,
                   iStack_14 + ((int)(param_3 + ((uint)(param_3 >> 0x1f) >> 0x19)) >> 7),0);
      return 0;
    }
    FUN_68093370(&DAT_82dffc88,0x49,&iStack_14,&iStack_18,0);
    uVar2 = param_3 * (iStack_18 - iStack_14);
    iVar1 = (int)((longlong)(int)uVar2 * -0x7efdfbf7 + ((ulonglong)uVar2 << 0x20) >> 0x20);
    iVar3 = ((iVar1 >> 6) - (iVar1 >> 0x1f)) + iStack_14;
    iVar1 = FUN_680a8190(&DAT_82dffc88,0x49,0);
    if (iVar1 != iVar3) {
      FUN_680a6c90(&DAT_82dffc88,0x49,iVar3,0);
      return 0;
    }
  }
  else if ((param_2 == 1) && (iVar1 = FUN_6809f928(), iVar1 != 1)) {
    iVar1 = FUN_68086f70(param_1,param_3);
    FUN_680a2b80(0x82e01144,0x1b,iVar1 * 100,0xffffffff);
    return 0;
  }
  return 0;
}

