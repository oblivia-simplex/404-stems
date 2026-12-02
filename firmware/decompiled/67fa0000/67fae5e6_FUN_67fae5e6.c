// FUN_67fae5e6 @ 0x67fae5e6 (184 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_67fae5e6(int *param_1,ushort *param_2,undefined2 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  
  uVar1 = DAT_67fae758;
  piVar3 = param_1 + 0x1b;
  iVar2 = (uint)*param_2 << 0x10;
  uVar4 = 3;
  uVar5 = DAT_67fae758;
  iVar6 = iVar2;
  FUN_67fb277e(1,ram0x67fae748,0,5,5,0,0,0,DAT_67fae754,piVar3,3,DAT_67fae758,iVar2);
  iVar2 = FUN_67fad31e(param_1,uVar1,iVar2,DAT_67fae74c,0);
  if ((iVar2 < 0) || (iVar2 = FUN_67fad776(param_1), iVar2 < 0)) {
    FUN_67fb277e(1,ram0x67fae748,0,2,2,iVar2,2,0xb3a,&DAT_67fae304,piVar3,uVar4,uVar5,iVar6);
  }
  else {
    uVar1 = *(undefined4 *)(*param_1 + 0x10);
    *param_3 = (short)uVar1;
    *param_2 = (ushort)((uint)uVar1 >> 0x10);
  }
  FUN_67fb277e(1,ram0x67fae748,0,5,6,0,0,0,DAT_67fae754 + 0x2c,piVar3,3,uVar5,iVar6);
  return iVar2;
}

