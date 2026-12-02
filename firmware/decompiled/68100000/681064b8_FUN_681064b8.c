// FUN_681064b8 @ 0x681064b8 (66 bytes)

void FUN_681064b8(int *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar1 = param_1[0xad];
  iVar2 = iVar1 + -1;
  param_1[0xad] = iVar2;
  if (iVar2 != 0 && 0 < iVar1) {
    return;
  }
  uVar3 = param_1[0xac];
  param_1[0xac] = uVar3 & 1 ^ 1;
  if ((uVar3 & 1) == 0) {
    (**(code **)(*param_1 + 0x60))(param_1);
    param_1[0xad] = 10;
    return;
  }
  FUN_681063d8(param_1);
  param_1[0xad] = 10;
  return;
}

