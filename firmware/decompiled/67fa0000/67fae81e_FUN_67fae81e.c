// FUN_67fae81e @ 0x67fae81e (228 bytes)

int FUN_67fae81e(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  
  uVar1 = DAT_67faeb84;
  piVar3 = param_1 + 0x1b;
  FUN_67fb277e(1,DAT_67faeb80,0,5,5,0,0,0,DAT_67faeb78,piVar3,6,DAT_67faeb84,param_2,param_1,param_2
               ,param_3,param_4);
  FUN_67fb06b0(param_1,0);
  FUN_67fad30c(param_1,0x40);
  FUN_67fb06d8(param_1,0x40,1);
  FUN_67fb0704(param_1);
  iVar2 = FUN_67fad31e(param_1,uVar1,param_2,DAT_67faeb7c + -2,1);
  if ((-1 < iVar2) && (iVar2 = FUN_67fad776(param_1), -1 < iVar2)) {
    *param_4 = *(undefined4 *)(*param_1 + 0x10);
    FUN_67facf70(param_1,param_3,0x40);
    iVar2 = FUN_67fad89e(param_1,-DAT_67faeb7c);
    if (-1 < iVar2) goto LAB_67fad43c;
  }
  FUN_67fb277e(1,DAT_67faeb80,0,2,2,iVar2,2,0xbf3,&DAT_67fae304,piVar3);
LAB_67fad43c:
  FUN_67fb277e(1,DAT_67faeb80,0,5,6,0,0,0,DAT_67faeb78 + 0x2c,piVar3,6);
  return iVar2;
}

