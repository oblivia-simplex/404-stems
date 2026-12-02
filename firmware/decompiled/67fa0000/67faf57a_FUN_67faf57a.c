// FUN_67faf57a @ 0x67faf57a (172 bytes)

int FUN_67faf57a(int *param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  
  uVar1 = DAT_67faf824;
  param_2 = param_2 << 0x10;
  piVar3 = param_1 + 0x1b;
  uVar4 = 0x37;
  uVar5 = DAT_67faf824;
  iVar6 = param_2;
  FUN_67fb277e(1,DAT_67faf814,0,5,5,0,0,0,DAT_67faf818 + -0x2c,piVar3,0x37,DAT_67faf824,param_2);
  iVar2 = FUN_67fad31e(param_1,uVar1,param_2,DAT_67faf820 + 2,0);
  if ((iVar2 < 0) || (iVar2 = FUN_67fad776(param_1), iVar2 < 0)) {
    FUN_67fb277e(1,DAT_67faf814,0,2,2,iVar2,2,0x1352,&DAT_67faf408,piVar3,uVar4,uVar5,iVar6);
  }
  else {
    *param_3 = *(undefined4 *)(*param_1 + 0x10);
  }
  FUN_67fb277e(1,DAT_67faf814,0,5,6,0,0,0,DAT_67faf818,piVar3,0x37,uVar5,iVar6);
  return iVar2;
}

