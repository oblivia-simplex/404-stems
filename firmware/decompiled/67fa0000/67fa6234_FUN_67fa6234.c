// FUN_67fa6234 @ 0x67fa6234 (118 bytes)

void FUN_67fa6234(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  if (param_2 == (int *)(param_1 + 0x18)) {
    piVar3 = *(int **)(param_1 + 0x30);
  }
  else {
    piVar3 = param_2 + 2;
  }
  iVar2 = *param_2;
  if (iVar2 == param_1 + 0x28) {
    iVar2 = *(int *)(param_1 + 0x30) + *(int *)(param_1 + 0x14);
  }
  iVar2 = iVar2 - (int)piVar3;
  iVar1 = FUN_67fb1ad4(param_1 + 0x14,iVar2);
  param_2[1] = param_2[1] & 0xfffffffe;
  if ((iVar1 == param_1 + 0x20) || (*(int *)(iVar1 + 0xc) != iVar2)) {
    func_0x67fa684a(piVar3);
    piVar3[2] = 0;
    piVar3[3] = iVar2;
  }
  else {
    piVar3[2] = *(int *)(iVar1 + 8);
    *(int **)(iVar1 + 8) = piVar3 + 2;
    piVar3[3] = iVar1 + 8;
    if (piVar3[2] != 0) {
      *(int **)(piVar3[2] + 4) = piVar3 + 2;
    }
    *piVar3 = 0;
  }
  return;
}

