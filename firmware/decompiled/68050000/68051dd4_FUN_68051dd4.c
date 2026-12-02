// FUN_68051dd4 @ 0x68051dd4 (168 bytes)

int FUN_68051dd4(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int local_20;
  int local_1c;
  
  local_20 = param_3;
  local_1c = param_4;
  iVar1 = FUN_6805dd2a();
  if ((iVar1 == 0) || (iVar1 == 1)) {
    iVar1 = FUN_6805f1d6(param_1,0xffffffff,&local_20);
    if (iVar1 != 0) {
      return iVar1;
    }
    uVar2 = FUN_6805dce2(param_1);
    FUN_6807f3a2(*(undefined4 *)(local_20 + 8),0,uVar2);
    uVar3 = FUN_6805dd66(param_1);
    for (; uVar4 = FUN_6805dd4e(param_1), uVar3 < uVar4; uVar3 = uVar3 + 1) {
      uVar2 = FUN_6805dce2(param_1);
      iVar1 = FUN_68054ef6(param_1,*(undefined4 *)(local_20 + 8),uVar3,0,uVar2,&local_1c);
      if (iVar1 != 0) {
        FUN_6805f21c(param_1,local_20);
        return iVar1;
      }
      iVar1 = FUN_6805dce2(param_1);
      if (iVar1 != local_1c) {
        FUN_6805f21c(param_1,local_20);
        return 0xb;
      }
    }
    FUN_6805f21c(param_1,local_20);
  }
  else {
    if (iVar1 != 2) {
      return 0x14;
    }
    FUN_6805478c(param_1);
  }
  return 0;
}

