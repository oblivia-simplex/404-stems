// FUN_680c9200 @ 0x680c9200 (180 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680c9200(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  bool bVar4;
  
  iVar2 = (int)((ulonglong)((longlong)(param_2 << 2) * -0x7efdfbf7) >> 0x20) + param_2 * 4;
  iVar2 = (iVar2 >> 6) - (iVar2 >> 0x1f);
  if (iRam80591c34 == iVar2) {
    return;
  }
  iVar1 = UnsignedSaturate(iVar2,2);
  UnsignedDoesSaturate(iVar2,2);
  if (iRam80591c34 != iVar1) {
    if (param_1[0x69d] == 0) {
      uVar3 = 0xffffffff;
    }
    else {
      uVar3 = *(undefined4 *)(param_1[0x69d] + 0xb0);
    }
    *(undefined4 *)(iRam80591c34 * 4 + -0x7fa6e3c8) = uVar3;
    *(undefined1 *)(param_1 + 0x69c) = 0;
    iRam80591c34 = iVar1;
    iRam82dffc7c = iVar1;
    (**(code **)(*param_1 + 0x158))();
  }
  iVar2 = iRam80591c34;
  bVar4 = iRam80591c34 == 3;
  *(undefined1 *)(param_1 + 0x6a1) = 0;
  if (bVar4) {
    uVar3 = 1;
  }
  else if (iVar2 == 2) {
    uVar3 = 0;
  }
  else {
    if (iVar2 != 1) {
      _DAT_802496f0 = 0xffff;
      return;
    }
    uVar3 = sys_get(&DAT_80591adc,0x137,0);
  }
  FUN_680a2b80(0x82e01144,0x4a,uVar3,0);
  _DAT_802496f0 = 0xffff;
  return;
}

