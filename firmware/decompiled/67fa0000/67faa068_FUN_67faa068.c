// FUN_67faa068 @ 0x67faa068 (104 bytes)

int FUN_67faa068(int param_1,undefined4 param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 local_28;
  undefined4 local_24;
  
  uVar1 = DAT_67faa284;
  local_28 = 0;
  local_24 = 1000;
  while( true ) {
    iVar2 = FUN_67faf57a(param_1,*(undefined2 *)(param_1 + 0x110),(uint *)(param_1 + 0xa0));
    if (iVar2 < 0) {
      return iVar2;
    }
    uVar3 = *(uint *)(param_1 + 0xa0);
    if (((uVar3 & uVar1) != 0) && (-1 < (int)(uVar3 << 0x1a))) {
      return -0x39;
    }
    iVar2 = FUN_67faf8ba(param_1,param_2,param_3);
    if (iVar2 < 0) {
      return iVar2;
    }
    if (*param_3 < 0) break;
    iVar4 = FUN_67faa01e(&local_28,&local_24,1);
    if (iVar4 != 0) {
      return iVar2;
    }
  }
  return iVar2;
}

