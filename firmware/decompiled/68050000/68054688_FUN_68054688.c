// FUN_68054688 @ 0x68054688 (252 bytes)

int FUN_68054688(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int local_28;
  
  local_28 = param_4;
  iVar2 = FUN_6805f1d6(param_1,0xffffffff,&local_28);
  if (iVar2 == 0) {
    uVar7 = *(uint *)(local_28 + 0x14);
    iVar2 = FUN_6805dce2(param_1);
    FUN_6807f3a2(*(undefined4 *)(local_28 + 8),0,uVar7 * iVar2);
    uVar3 = FUN_6805dd66(param_1);
    puVar1 = DAT_68054788;
    *DAT_68054788 = 0;
    puVar1[1] = 0;
    iVar2 = FUN_6805dd66(param_1);
    iVar4 = FUN_6805dd5a(param_1);
    FUN_67fff998(iVar2 - iVar4,0);
    for (uVar5 = FUN_6805dd5a(param_1); uVar5 < uVar3; uVar5 = uVar5 + uVar7) {
      if (uVar3 < uVar5 + uVar7) {
        uVar7 = uVar3 - uVar5;
      }
      iVar2 = FUN_6805f294(param_1,*(undefined4 *)(local_28 + 8),uVar5,uVar7);
      if (iVar2 != 0) {
        FUN_6805f21c(param_1,local_28);
        return iVar2;
      }
      uVar6 = *puVar1;
      *puVar1 = uVar6 + uVar7;
      puVar1[1] = puVar1[1] + (uint)CARRY4(uVar6,uVar7);
      FUN_67fff980();
    }
    FUN_6805f21c(param_1,local_28);
    iVar2 = FUN_6805dd2a(param_1);
    iVar4 = DAT_68054784;
    uVar5 = *(uint *)(DAT_68054784 + iVar2 * 0x14 + 0xc);
    uVar3 = FUN_6805dd24(param_1);
    iVar2 = FUN_680543f6(param_1,0,uVar5 | uVar3);
    if (iVar2 == 0) {
      iVar2 = FUN_6805dd2a(param_1);
      iVar2 = FUN_680543f6(param_1,1,*(undefined4 *)(iVar4 + iVar2 * 0x14 + 0x10));
      if (iVar2 == 0) {
        iVar2 = FUN_6805f306(param_1);
      }
    }
  }
  return iVar2;
}

