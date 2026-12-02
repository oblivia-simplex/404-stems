// FUN_68005d50 @ 0x68005d50 (50 bytes)

void FUN_68005d50(int param_1,uint param_2)

{
  *(uint *)(param_1 + 0x10) = (~(param_2 << 8) | 0xffff3fff) & *(uint *)(param_1 + 0x10);
  *(uint *)(param_1 + 0x28) = ((param_2 & 3) << 8 ^ 0xfffcffff) & *(uint *)(param_1 + 0x28);
  *(uint *)(param_1 + 0x18) = (~param_2 | 0xff) & *(uint *)(param_1 + 0x18);
  return;
}

