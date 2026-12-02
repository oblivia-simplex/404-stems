// FUN_6805451c @ 0x6805451c (126 bytes)

undefined8 FUN_6805451c(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  int local_28;
  
  iVar5 = 0;
  uVar3 = param_2;
  local_28 = param_4;
  iVar1 = FUN_6805dd5a();
  uVar6 = param_3 - iVar1;
  uVar2 = FUN_6805dd06(param_1);
  bVar7 = uVar6 / uVar2 == 0;
  if (bVar7) {
    iVar1 = FUN_6805dd06(param_1);
    iVar1 = iVar1 + param_3;
  }
  else {
    uVar2 = FUN_6805dd06(param_1);
    iVar1 = uVar6 - uVar2 * (uVar6 / uVar2);
  }
  for (uVar2 = (uint)bVar7; uVar6 = FUN_6805dd3c(param_1), uVar2 < uVar6; uVar2 = uVar2 + 1) {
    uVar3 = FUN_6805dce2(param_1);
    iVar4 = FUN_6805e406(param_1,param_2,iVar1,param_4,uVar3,&local_28);
    if ((iVar4 != 0) && (iVar5 == 0)) {
      iVar5 = iVar4;
    }
    if (local_28 != param_4) {
      iVar5 = 0xb;
    }
    iVar4 = FUN_6805dd06(param_1);
    iVar1 = iVar1 + iVar4;
  }
  return CONCAT44(uVar3,iVar5);
}

