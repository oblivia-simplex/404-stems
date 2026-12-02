// FUN_67faf2ac @ 0x67faf2ac (182 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_67faf2ac(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  uVar1 = _DAT_67faf404;
  uVar7 = 0;
  piVar4 = param_1 + 0x1b;
  uVar5 = 0x26;
  uVar6 = _DAT_67faf404;
  FUN_67fb277e(1,DAT_67faf3e8,0,5,5,0,0,0,DAT_67faf3f0,piVar4,0x26,_DAT_67faf404,0);
  iVar2 = FUN_67fad31e(param_1,uVar1,0,DAT_67faf3f4,0);
  if (-1 < iVar2) {
    iVar2 = FUN_67fad776(param_1);
    if (-1 < iVar2) {
      *param_2 = *(undefined4 *)(*param_1 + 0x10);
    }
    iVar3 = FUN_67facf4c(param_1);
    if ((-1 < iVar2) && ((-1 < iVar3 || (iVar2 = iVar3, -1 < iVar3)))) goto LAB_67fadeba;
  }
  FUN_67fb277e(1,DAT_67faf3e8,0,2,2,iVar2,2,0x11e4,&DAT_67faf408,piVar4,uVar5,uVar6,uVar7);
LAB_67fadeba:
  FUN_67fb277e(1,DAT_67faf3e8,0,5,6,0,0,0,DAT_67faf3f0 + 0x2c,piVar4,0x26);
  return iVar2;
}

