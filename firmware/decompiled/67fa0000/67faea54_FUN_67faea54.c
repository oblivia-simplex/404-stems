// FUN_67faea54 @ 0x67faea54 (180 bytes)

int FUN_67faea54(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  uVar1 = DAT_67faeb90;
  piVar3 = param_1 + 0x1b;
  uVar4 = 8;
  uVar5 = DAT_67faeb90;
  uVar6 = param_2;
  FUN_67fb277e(1,DAT_67faeb80,0,5,5,0,0,0,DAT_67faeb78,piVar3,8,DAT_67faeb90,param_2);
  iVar2 = FUN_67fad31e(param_1,uVar1,param_2,DAT_67faeb7c,0);
  if ((-1 < iVar2) && (iVar2 = FUN_67fad776(param_1), -1 < iVar2)) {
    if (((*(uint *)(*param_1 + 0x10) & 0xff) == 0xaa) &&
       ((*(uint *)(*param_1 + 0x10) & 0xfff) >> 8 == 1)) goto LAB_67fadeba;
    iVar2 = -0x39;
  }
  FUN_67fb277e(1,DAT_67faeb80,0,2,2,iVar2,2,0xc9e,&DAT_67fae304,piVar3,uVar4,uVar5,uVar6);
LAB_67fadeba:
  FUN_67fb277e(1,DAT_67faeb80,0,5,6,0,0,0,DAT_67faeb78 + 0x2c,piVar3,8,uVar5,uVar6);
  return iVar2;
}

