// FUN_6805478c @ 0x6805478c (208 bytes)

int FUN_6805478c(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  int local_20;
  int local_1c;
  
  local_20 = param_3;
  local_1c = param_4;
  iVar1 = FUN_6805dd2a();
  uVar7 = *(undefined4 *)(DAT_6805485c + iVar1 * 0x14 + 8);
  uVar2 = FUN_6805dd0c(param_1);
  iVar1 = FUN_680543f6(param_1,uVar2,uVar7);
  if (((iVar1 == 0) && (iVar1 = FUN_6805f306(param_1), iVar1 == 0)) &&
     (iVar1 = FUN_6805f1d6(param_1,0xffffffff,&local_20), iVar1 == 0)) {
    uVar2 = FUN_6805dce2(param_1);
    FUN_6807f3a2(*(undefined4 *)(local_20 + 8),0,uVar2);
    iVar1 = FUN_6805dd4e(param_1);
    iVar3 = FUN_6805dd0c(param_1);
    uVar4 = FUN_6805dd36(param_1);
    for (uVar8 = 0; uVar6 = FUN_6805dcf4(param_1), uVar8 < uVar6; uVar8 = uVar8 + 1) {
      uVar2 = FUN_6805dce2(param_1);
      iVar5 = FUN_68054ef6(param_1,*(undefined4 *)(local_20 + 8),
                           iVar1 + (iVar3 + -2 << (uVar4 & 0xff)) + uVar8,0,uVar2,&local_1c);
      if (iVar5 != 0) {
        FUN_6805f21c(param_1,local_20);
        return iVar5;
      }
      iVar5 = FUN_6805dce2(param_1);
      if (iVar5 != local_1c) {
        FUN_6805f21c(param_1,local_20);
        return 0xb;
      }
    }
    FUN_6805f21c(param_1,local_20);
    iVar1 = 0;
  }
  return iVar1;
}

