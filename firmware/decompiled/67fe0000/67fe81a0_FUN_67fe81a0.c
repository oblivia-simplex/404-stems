// FUN_67fe81a0 @ 0x67fe81a0 (30 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_67fe81a0(short param_1)

{
  uint uVar1;
  
  uVar1 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,0x70,(int)param_1);
  return (uVar1 & 0x1f) >> 3;
}

