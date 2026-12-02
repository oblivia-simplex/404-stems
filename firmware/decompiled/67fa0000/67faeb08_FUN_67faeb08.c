// FUN_67faeb08 @ 0x67faeb08 (240 bytes)

int FUN_67faeb08(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r3;
  int *piVar3;
  
  uVar1 = DAT_67faeb94;
  piVar3 = param_1 + 0x1b;
  FUN_67fb277e(1,DAT_67faeb80,0,5,5,0,0,0,DAT_67faeb78,piVar3,8,DAT_67faeb94,0);
  FUN_67fb06b0(param_1,0);
  FUN_67fad30c(param_1,0x200);
  FUN_67fb06d8(param_1,extraout_r3,1);
  FUN_67fb0704(param_1);
  iVar2 = FUN_67fad31e(param_1,uVar1,0,DAT_67faeb7c + -2,1);
  FUN_67fa877c(1);
  if ((-1 < iVar2) && (iVar2 = FUN_67fad776(param_1), -1 < iVar2)) {
    *param_3 = *(undefined4 *)(*param_1 + 0x10);
    FUN_67facf70(param_1,param_2,0x200);
    iVar2 = FUN_67fad89e(param_1,DAT_67faefc8);
    if (-1 < iVar2) goto LAB_67fae698;
  }
  FUN_67fb277e(1,DAT_67faefcc,0,2,2,iVar2,2,0xce6,&DAT_67fae304,piVar3);
LAB_67fae698:
  FUN_67fb277e(1,DAT_67faefcc,0,5,6,0,0,0,DAT_67faefd0,piVar3,8);
  return iVar2;
}

