// FUN_67fb1560 @ 0x67fb1560 (98 bytes)

int FUN_67fb1560(undefined4 param_1,undefined4 *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iStack_18;
  
  iStack_18 = param_4;
  FUN_67fb085a(DAT_67fb1690 + 0x10,0);
  iVar1 = FUN_67fa4c32(param_1,0,&iStack_18);
  if (-1 < iVar1) {
    iVar1 = *(int *)(iStack_18 + 0x14);
    iVar2 = *(int *)(iStack_18 + 0x18);
    if (param_2 != (undefined4 *)0x0) {
      *param_2 = *(undefined4 *)(iVar1 + 0x1c);
      param_2[1] = *(undefined4 *)(iVar1 + 0x24);
      param_2[2] = *(undefined4 *)(iVar1 + 0x20);
      param_2[3] = iVar2;
    }
    FUN_67fb0860(DAT_67fb1690 + 0x10,0);
    return ((iVar1 - (DAT_67fb1690 + 0x1c)) / 0x48) * 0x100 + 0x100 + iVar2;
  }
  FUN_67fb0860(DAT_67fb1690 + 0x10,0);
  return iVar1;
}

