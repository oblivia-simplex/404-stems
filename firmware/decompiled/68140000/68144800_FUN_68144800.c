// FUN_68144800 @ 0x68144800 (32 bytes)

int FUN_68144800(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x40) - param_2;
  *(int *)(param_1 + 0x40) = iVar1;
  *(int *)(param_1 + 0x44) = param_2 + *(int *)(param_1 + 0x44);
  if (0 < iVar1) {
    return iVar1;
  }
  *(undefined4 *)(param_1 + 0x40) = 0;
  return -1;
}

