// FUN_6809f9d0 @ 0x6809f9d0 (14 bytes)

uint FUN_6809f9d0(int param_1)

{
  return *(uint *)(param_1 + 0x28) >> 0x10 & 0xc3 | *(uint *)(param_1 + 0x14);
}

