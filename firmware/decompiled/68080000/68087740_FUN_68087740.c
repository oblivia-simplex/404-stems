// FUN_68087740 @ 0x68087740 (58 bytes)

void FUN_68087740(ushort *param_1,uint param_2)

{
  *param_1 = *(ushort *)((param_2 & 0xff) * 2 + -0x7fe0c394) |
             *(ushort *)(((param_2 & 0xffff) >> 8) * 2 + -0x7fe0c194) |
             *(ushort *)(((param_2 & 0xffffff) >> 0x10) * 2 + -0x7fe0bf94);
  return;
}

