// FUN_67faf202 @ 0x67faf202 (170 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_67faf202(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  uVar1 = _DAT_67faf400;
  piVar3 = param_1 + 0x1b;
  uVar4 = 0x24;
  uVar5 = _DAT_67faf400;
  uVar6 = param_2;
  FUN_67fb277e(1,DAT_67faf3e8,0,5,5,0,0,0,DAT_67faf3f0,piVar3,0x24,_DAT_67faf400,param_2);
  iVar2 = FUN_67fad31e(param_1,uVar1,param_2,DAT_67faf3f4,0);
  if ((iVar2 < 0) || (iVar2 = FUN_67fad776(param_1), iVar2 < 0)) {
    FUN_67fb277e(1,DAT_67faf3e8,0,2,2,iVar2,2,0x11a6,&DAT_67fae304,piVar3,uVar4,uVar5,uVar6);
  }
  else {
    *param_3 = *(undefined4 *)(*param_1 + 0x10);
  }
  FUN_67fb277e(1,DAT_67faf3e8,0,5,6,0,0,0,DAT_67faf3f0 + 0x2c,piVar3,0x24,uVar5,uVar6);
  return iVar2;
}

