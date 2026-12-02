// FUN_67fae9aa @ 0x67fae9aa (170 bytes)

int FUN_67fae9aa(int *param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  
  uVar1 = DAT_67faeb8c;
  param_2 = param_2 << 0x10;
  piVar3 = param_1 + 0x1b;
  uVar4 = 7;
  uVar5 = DAT_67faeb8c;
  iVar6 = param_2;
  FUN_67fb277e(1,DAT_67faeb80,0,5,5,0,0,0,DAT_67faeb78,piVar3,7,DAT_67faeb8c,param_2);
  iVar2 = FUN_67fad31e(param_1,uVar1,param_2,DAT_67faeb7c,0);
  if ((iVar2 < 0) || (iVar2 = FUN_67fad776(param_1), iVar2 < 0)) {
    FUN_67fb277e(1,DAT_67faeb80,0,2,2,iVar2,2,0xc61,&DAT_67fae304,piVar3,uVar4,uVar5,iVar6);
  }
  else {
    *param_3 = *(undefined4 *)(*param_1 + 0x10);
  }
  FUN_67fb277e(1,DAT_67faeb80,0,5,6,0,0,0,DAT_67faeb78 + 0x2c,piVar3,7,uVar5,iVar6);
  return iVar2;
}

