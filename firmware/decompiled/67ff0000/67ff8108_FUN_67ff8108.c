// FUN_67ff8108 @ 0x67ff8108 (60 bytes)

void FUN_67ff8108(ushort *param_1,uint *param_2)

{
  uint uVar1;
  
  uVar1 = *param_2;
  *param_1 = *(ushort *)((uVar1 & 0xff) * 2 + -0x7fe0c394) |
             *(ushort *)(((uVar1 & 0xffff) >> 8) * 2 + -0x7fe0c194) |
             *(ushort *)(((uVar1 & 0xffffff) >> 0x10) * 2 + -0x7fe0bf94);
  return;
}

