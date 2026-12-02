// FUN_67fa63a0 @ 0x67fa63a0 (44 bytes)

void FUN_67fa63a0(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  
  while( true ) {
    piVar3 = (int *)*param_1;
    if (piVar3 == param_1) {
      return;
    }
    iVar4 = piVar3[0xf];
    iVar1 = func_0x67fa6876(param_1);
    if (iVar1 < iVar4) break;
    uVar2 = FUN_67fa62aa(param_1,iVar4);
    *(undefined4 *)piVar3[0x10] = uVar2;
    FUN_67fb20f4(piVar3);
  }
  return;
}

