// FUN_67fa4f5e @ 0x67fa4f5e (186 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_67fa4f5e(int param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  uVar7 = 0;
  FUN_67fa4e0e();
  FUN_67fb085a(DAT_67fa5010,0);
  iVar4 = *(int *)(param_1 + 0x14);
  iVar6 = *(int *)(param_1 + 0x18);
  iVar3 = iVar4 - _DAT_67fa5024;
  uVar8 = *(undefined4 *)(iVar4 + 0x14);
  pcVar5 = *(code **)(iVar4 + 0x2c);
  FUN_67fa750e(*(undefined4 *)(param_1 + 0x3c));
  FUN_67fa4c64(param_1,0);
  iVar2 = func_0x67fa4ca0(iVar4,iVar6);
  if ((iVar2 == 0) || (param_2 = param_2 & 0xfffffffe, (*(byte *)(iVar4 + 0x18) & 1) != 0)) {
    FUN_67fb0860(DAT_67fa5010,0);
    if (pcVar5 != (code *)0x0) {
      FUN_67fa8ec4();
      piVar1 = _DAT_67fa5020;
      *(short *)(*_DAT_67fa5020 + 0x1e) = *(short *)(*_DAT_67fa5020 + 0x1e) + 1;
      FUN_67fa8ed2(0);
      uVar7 = (*pcVar5)((iVar3 / 0x48) * 0x100 + 0x100 + iVar6,param_2,uVar8);
      FUN_67fa8ec4();
      *(short *)(*piVar1 + 0x1e) = *(short *)(*piVar1 + 0x1e) + -1;
      FUN_67fa8ed2(0);
    }
  }
  else {
    FUN_67fb0860(_DAT_67fa5424,0);
  }
  FUN_67fb085a(DAT_67fa5010,0);
  func_0x67fa5600(param_1,_DAT_67fa5018 + -0x10);
  FUN_67fb0860(DAT_67fa5010,0);
  return uVar7;
}

