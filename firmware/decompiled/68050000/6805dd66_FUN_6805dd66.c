// FUN_6805dd66 @ 0x6805dd66 (18 bytes)

int FUN_6805dd66(int param_1)

{
  return *(int *)(param_1 + 0x70) * (uint)*(byte *)(param_1 + 0xf) +
         (uint)*(ushort *)(param_1 + 0x10);
}

