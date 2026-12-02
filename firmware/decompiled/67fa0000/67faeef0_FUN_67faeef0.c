// FUN_67faeef0 @ 0x67faeef0 (240 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_67faeef0(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined1 auStack_21c [512];
  
  uVar1 = _DAT_67faefe8;
  piVar3 = param_1 + 0x1b;
  FUN_67fb277e(1,DAT_67faefcc,0,5,5,0,0,0,DAT_67faefd0 + -0x2c,piVar3,0x15,_DAT_67faefe8,0);
  FUN_67fb06b0(param_1,0);
  FUN_67fad30c(param_1,0x80);
  FUN_67fb06d8(param_1,0x80,1);
  FUN_67fb0704(param_1);
  iVar2 = FUN_67fad31e(param_1,uVar1,0,DAT_67faefe4,1);
  FUN_67fa877c(1);
  if ((-1 < iVar2) && (iVar2 = FUN_67fad776(param_1), -1 < iVar2)) {
    *param_2 = *(undefined4 *)(*param_1 + 0x10);
    FUN_67facf70(param_1,auStack_21c,0x80);
    iVar2 = FUN_67fad89e(param_1,DAT_67faefc8);
    if (-1 < iVar2) goto LAB_67faefb6;
  }
  FUN_67fb277e(1,DAT_67faefcc,0,2,2,iVar2,2,0xfeb,&DAT_67fae304,piVar3);
LAB_67faefb6:
  FUN_67fb277e(1,DAT_67faf3e8,0,5,6,0,0,0,DAT_67faefd0,piVar3,0x15);
  return iVar2;
}

