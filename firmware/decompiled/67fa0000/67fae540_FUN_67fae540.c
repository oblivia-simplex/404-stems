// FUN_67fae540 @ 0x67fae540 (166 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_67fae540(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  uVar1 = DAT_67fae750;
  uVar6 = 0;
  iVar3 = param_1 + 0x6c;
  uVar4 = 2;
  uVar5 = DAT_67fae750;
  FUN_67fb277e(1,ram0x67fae748,0,5,5,0,0,0,DAT_67fae754,iVar3,2,DAT_67fae750,0);
  iVar2 = FUN_67fad31e(param_1,uVar1,0,DAT_67fae74c,0);
  if ((iVar2 < 0) || (iVar2 = FUN_67fad776(param_1), iVar2 < 0)) {
    FUN_67fb277e(1,ram0x67fae748,0,2,2,iVar2,2,0xb05,&DAT_67fae304,iVar3,uVar4,uVar5,uVar6);
  }
  else {
    FUN_67fae3b4(param_1,param_2);
  }
  FUN_67fb277e(1,ram0x67fae748,0,5,6,0,0,0,DAT_67fae754 + 0x2c,iVar3,2);
  return iVar2;
}

