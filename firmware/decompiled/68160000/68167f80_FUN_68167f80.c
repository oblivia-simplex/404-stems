// FUN_68167f80 @ 0x68167f80 (64 bytes)

void FUN_68167f80(int *param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = *param_1;
  uVar1 = param_1[1] + param_3;
  *param_1 = iVar2 + param_2;
  param_1[1] = uVar1;
  if (uVar1 < 0x15074d00) {
    return;
  }
  *param_1 = iVar2 + param_2 + uVar1 / 0x15074d00;
  param_1[1] = uVar1 % 0x15074d00;
  return;
}

