// FUN_67faa490 @ 0x67faa490 (196 bytes)

int FUN_67faa490(int param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  if (*(int *)(param_1 + 0xa0) << 6 < 0) {
    param_3 = -0x39;
  }
  else {
    iVar3 = param_3;
    if (param_4 == *(uint *)(param_1 + 0x74) * (param_4 / *(uint *)(param_1 + 0x74))) {
      if (-1 < (int)((uint)*(byte *)(param_1 + 0x98) << 0x1c)) {
        param_2 = *(int *)(param_1 + 0x90) * param_2;
      }
      iVar2 = FUN_67fadee4(param_1,param_2,param_3);
    }
    else {
      while (0 < iVar3) {
        if (iVar2 < 0) goto LAB_67faa538;
        iVar1 = *(int *)(param_1 + 0x34);
        if (iVar3 < iVar1) {
          iVar1 = iVar3;
        }
        iVar2 = param_2;
        if (-1 < (int)((uint)*(byte *)(param_1 + 0x98) << 0x1c)) {
          iVar2 = param_2 * *(int *)(param_1 + 0x90);
        }
        iVar2 = FUN_67fadee4(param_1,iVar2,iVar1,*(undefined4 *)(param_1 + 0x80));
        if (-1 < iVar2) {
          FUN_67fb3d3e(param_4,*(undefined4 *)(param_1 + 0x80),*(int *)(param_1 + 0x90) * iVar1);
          param_2 = param_2 + iVar1;
          param_4 = iVar1 * *(int *)(param_1 + 0x90) + param_4;
          iVar3 = iVar3 - iVar1;
        }
      }
    }
    if (iVar2 < 0) {
LAB_67faa538:
      param_3 = iVar2;
      if (iVar2 == -0x32) {
        FUN_67facee0(param_1,param_1 + 0xe4);
        FUN_67faa2e2(param_1);
      }
    }
  }
  return param_3;
}

