// FUN_67fc8448 @ 0x67fc8448 (40 bytes)

void FUN_67fc8448(int param_1,uint param_2)

{
  *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) | (param_2 & 0xc0) << 8;
  *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) & 0xfffcffff | (param_2 & 3) << 8;
  *(uint *)(param_1 + 0x18) = param_2 & 0xffffff00 | *(uint *)(param_1 + 0x18);
  return;
}

