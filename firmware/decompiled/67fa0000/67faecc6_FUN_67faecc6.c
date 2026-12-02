// FUN_67faecc6 @ 0x67faecc6 (172 bytes)

int FUN_67faecc6(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  uVar1 = DAT_67faefd8;
  uVar6 = 0;
  piVar3 = param_1 + 0x1b;
  uVar4 = 0xb;
  uVar5 = DAT_67faefd8;
  FUN_67fb277e(1,DAT_67faefcc,0,5,5,0,0,0,DAT_67faefd0 + -0x2c,piVar3,0xb,DAT_67faefd8,0);
  iVar2 = FUN_67fad31e(param_1,uVar1,0,-DAT_67faefc8,0);
  if (-1 < iVar2) {
    iVar2 = FUN_67fad776(param_1);
    if (iVar2 == 0) {
      *param_2 = *(undefined4 *)(*param_1 + 0x10);
      goto LAB_67fadeba;
    }
    if (-1 < iVar2) goto LAB_67fadeba;
  }
  FUN_67fb277e(1,DAT_67faefcc,0,2,2,iVar2,2,0xd4d,&DAT_67fae304,piVar3,uVar4,uVar5,uVar6);
LAB_67fadeba:
  FUN_67fb277e(1,DAT_67faefcc,0,5,6,0,0,0,DAT_67faefd0,piVar3,0xb,uVar5,uVar6);
  return iVar2;
}

