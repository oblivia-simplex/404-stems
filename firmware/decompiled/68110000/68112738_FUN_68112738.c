// FUN_68112738 @ 0x68112738 (74 bytes)

void FUN_68112738(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_2 == 3) {
    puVar2 = (undefined4 *)(param_1 + 0x4f0);
  }
  else if (param_2 == 2) {
    puVar2 = (undefined4 *)(param_1 + 0x4ec);
  }
  else {
    if (param_2 != 1) {
      iVar1 = *(int *)(param_1 + 0x550);
      goto joined_r0x68112778;
    }
    puVar2 = (undefined4 *)(param_1 + 0x4e8);
  }
  *(undefined4 *)(param_1 + 0x4e4) = *puVar2;
  iVar1 = *(int *)(param_1 + 0x550);
joined_r0x68112778:
  if (iVar1 == param_2) {
    *(int *)(param_1 + 0x550) = param_2;
    return;
  }
  FUN_6805e038(param_1);
  *(int *)(param_1 + 0x550) = param_2;
  return;
}

