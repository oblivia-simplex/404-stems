// FUN_68147040 @ 0x68147040 (18 bytes)

void FUN_68147040(int *param_1,int *param_2)

{
  int iVar1;
  
  iVar1 = *param_2;
  *param_1 = iVar1;
  if (iVar1 == 0) {
    return;
  }
  *(int *)(iVar1 + 0x30) = *(int *)(iVar1 + 0x30) + 1;
  return;
}

