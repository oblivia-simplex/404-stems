// FUN_68083bd0 @ 0x68083bd0 (16 bytes)

uint FUN_68083bd0(byte *param_1)

{
  if ((*param_1 & 1) == 0) {
    return (uint)param_1[0xb];
  }
  return *(uint *)(*(int *)(param_1 + 8) + 4);
}

