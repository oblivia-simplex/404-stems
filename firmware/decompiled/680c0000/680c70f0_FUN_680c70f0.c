// FUN_680c70f0 @ 0x680c70f0 (56 bytes)

void FUN_680c70f0(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar1 = FUN_6808c608();
  *(undefined4 *)(param_1 + 0x38) = 0;
  iVar3 = 0;
  do {
    FUN_680c7c40(param_1);
    if (*(int *)(param_1 + 0x40) <= iVar3) {
      *(int *)(param_1 + 0x40) = iVar3 + 1;
    }
    uVar2 = FUN_6808c608();
    if ((int)uVar2 < iVar1) {
      uVar2 = uVar2 & 0x7fffffff;
    }
    *(uint *)(param_1 + 0x38) = uVar2 - iVar1;
    iVar3 = iVar3 + 1;
  } while ((int)(uVar2 - iVar1) < 0x65);
  return;
}

