// FUN_68051a92 @ 0x68051a92 (164 bytes)

undefined8 FUN_68051a92(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined4 uStack_20;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    uVar4 = 1;
  }
  else {
    uStack_20 = param_4;
    if ((*(int *)(param_1 + 0xa8) == 0) && (iVar1 = FUN_6805dd2a(param_1), iVar1 != 2)) {
      iVar1 = FUN_6805dd66(param_1);
      uVar5 = *(int *)(*(int *)(param_1 + 0xac) + 8) * 0x20 - 0x20;
      uVar2 = FUN_6805dce2(param_1);
      uVar3 = FUN_6805dce2(param_1);
      iVar6 = 0x20;
      uVar4 = FUN_68054d2c(param_1,param_2,iVar1 + uVar5 / uVar2,
                           uVar5 - uVar3 * (uVar5 / uVar3) & 0xffff,0x20,&uStack_20);
      param_2 = iVar6;
    }
    else {
      uVar2 = *(int *)(*(int *)(param_1 + 0xac) + 8) * 0x20 - 0x20;
      iVar1 = FUN_6805dce2(param_1);
      iVar6 = FUN_6805dcf4(param_1);
      iVar7 = 0x20;
      uVar4 = FUN_67ffaa5c(param_1,param_2,*(undefined4 *)(*(int *)(param_1 + 0xac) + 0xc),
                           uVar2 - iVar6 * iVar1 * (uVar2 / (uint)(iVar6 * iVar1)) & 0xffff,0x20,
                           &uStack_20);
      param_2 = iVar7;
    }
  }
  return CONCAT44(param_2,uVar4);
}

