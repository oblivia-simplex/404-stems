// FUN_68121820 @ 0x68121820 (60 bytes)

bool FUN_68121820(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  
  if ((param_2 == 0) && (iVar1 = *(int *)(param_1 + 0x1a6c), iVar1 != 0)) {
    uVar2 = param_3 + *(uint *)(iVar1 + 0xa8);
    if (*(int *)(iVar1 + 0xa4) <= (int)uVar2) {
      uVar2 = *(int *)(iVar1 + 0xa4) - 1;
    }
    uVar2 = uVar2 & ~((int)uVar2 >> 0x1f);
    if (*(uint *)(iVar1 + 0xa8) != uVar2) {
      *(uint *)(iVar1 + 0xa8) = uVar2;
      FUN_68095ad8();
      return true;
    }
  }
  return param_2 == 0;
}

