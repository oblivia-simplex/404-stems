// FUN_68052348 @ 0x68052348 (16 bytes)

uint FUN_68052348(uint param_1,uint param_2)

{
  return *(uint *)(DAT_68052358 + ((param_2 ^ param_1) & 0xff) * 4) ^ param_1 >> 8;
}

