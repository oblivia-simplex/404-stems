// FUN_68056e80 @ 0x68056e80 (30 bytes)

uint FUN_68056e80(undefined4 param_1,int param_2)

{
  return (uint)*(byte *)(param_2 + 0xb) << 0x15 | (uint)*(byte *)(param_2 + 10) << 0x1c |
         (uint)*(byte *)(param_2 + 0xc) << 0xe | (uint)*(byte *)(param_2 + 0xd) << 7 |
         (uint)*(byte *)(param_2 + 0xe);
}

