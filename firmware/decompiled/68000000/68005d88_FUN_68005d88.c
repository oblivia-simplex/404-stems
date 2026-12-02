// FUN_68005d88 @ 0x68005d88 (32 bytes)

int FUN_68005d88(int param_1)

{
  return (*(uint *)(param_1 + 0x18) & 0xff0c000) +
         (*(uint *)(param_1 + 0x10) >> 8 & 0xc0) + ((*(uint *)(param_1 + 0x28) & 0x3ff) >> 8);
}

