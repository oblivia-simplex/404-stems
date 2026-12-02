// FUN_6807817c @ 0x6807817c (28 bytes)

int FUN_6807817c(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_6807815e();
  if (iVar1 == 0) {
    *(uint *)(param_1 + 0xaa048) = *(uint *)(param_1 + 0xaa048) | 1;
    iVar1 = 0;
  }
  return iVar1;
}

