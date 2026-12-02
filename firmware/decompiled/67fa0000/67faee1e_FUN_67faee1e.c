// FUN_67faee1e @ 0x67faee1e (210 bytes)

int FUN_67faee1e(int *param_1,undefined4 param_2,uint param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  
  uVar1 = DAT_67faefe0;
  piVar3 = param_1 + 0x1b;
  FUN_67fb277e(1,DAT_67faefcc,0,5,5,0,0,0,DAT_67faefd0 + -0x2c,piVar3,0x13,DAT_67faefe0,0);
  FUN_67fb06b0(param_1,1);
  FUN_67fad30c(param_1,param_3 & 0xffff);
  FUN_67fb06d8(param_1,param_3,1);
  FUN_67fb0704(param_1);
  iVar2 = FUN_67fad31e(param_1,uVar1,0,DAT_67faefe4,1);
  if ((iVar2 < 0) || (iVar2 = FUN_67fad89e(param_1,DAT_67faefc8 + 0x1e), iVar2 < 0)) {
    FUN_67fb277e(1,DAT_67faefcc,0,2,2,iVar2,2,0xf5c,&DAT_67fae304,piVar3);
  }
  else {
    *param_4 = *(undefined4 *)(*param_1 + 0x10);
  }
  FUN_67fb277e(1,DAT_67faefcc,0,5,6,0,0,0,DAT_67faefd0,piVar3,0x13);
  return iVar2;
}

