// FUN_681445f8 @ 0x681445f8 (60 bytes)

int FUN_681445f8(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_68087958(*(undefined2 *)(param_1 + 0x20),0);
  if (iVar1 == -100000) {
    return 0x3c0;
  }
  iVar1 = (**(code **)(**(int **)(param_1 + 0x254) + 0x54))();
  return iVar1 / 48000;
}

