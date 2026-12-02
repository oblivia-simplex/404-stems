// FUN_67fe1ea8 @ 0x67fe1ea8 (30 bytes)

int FUN_67fe1ea8(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if ((*(uint *)(param_1 + 0x2c) < 0x18) &&
     ((1 << (*(uint *)(param_1 + 0x2c) & 0xff) & 0xd00000U) != 0)) {
    iVar1 = *(int *)(param_1 + 0x4c) + 0xd;
  }
  return iVar1;
}

