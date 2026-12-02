// FUN_68087928 @ 0x68087928 (46 bytes)

int FUN_68087928(ushort *param_1)

{
  ushort uVar1;
  
  uVar1 = *param_1;
  return ((uint)*(byte *)(((uVar1 & 0x7ff) >> 5) + 0x801e42c4) << 8 |
         (uint)*(byte *)((uVar1 >> 0xb) + 0x8022dc00) << 0x10) +
         (uint)*(byte *)((uVar1 & 0x1f) + 0x8022dc00);
}

