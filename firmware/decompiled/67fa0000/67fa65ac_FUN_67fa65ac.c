// FUN_67fa65ac @ 0x67fa65ac (42 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fa65ac(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  
  piVar4 = (int *)(_DAT_67fa65fc + *(int *)(param_1 + 0x2c) * 0x3c + -0x34);
  if (-1 < param_2) {
    FUN_67fb2232(piVar4,param_1);
  }
  while( true ) {
    piVar3 = (int *)*piVar4;
    if (piVar3 == piVar4) {
      return;
    }
    iVar5 = piVar3[0xf];
    iVar1 = func_0x67fa6876(piVar4);
    if (iVar1 < iVar5) break;
    uVar2 = FUN_67fa62aa(piVar4,iVar5);
    *(undefined4 *)piVar3[0x10] = uVar2;
    FUN_67fb20f4(piVar3);
  }
  return;
}

