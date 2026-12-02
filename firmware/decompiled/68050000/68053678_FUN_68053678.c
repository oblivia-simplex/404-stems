// FUN_68053678 @ 0x68053678 (38 bytes)

uint FUN_68053678(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_1;
  if (iVar2 != 0) {
    param_1 = (int *)param_1[10];
  }
  if ((iVar2 != 0 && param_1 != (int *)0xffffffff) && (iVar1 = FUN_67feb2f8(iVar2), iVar1 != 0)) {
    return *(uint *)(iVar2 + 0x1c) & ~((int)*(uint *)(iVar2 + 0x1c) >> 0x1f);
  }
  return 0;
}

