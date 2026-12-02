// FUN_6807b880 @ 0x6807b880 (18 bytes)

uint FUN_6807b880(ushort *param_1)

{
  uint uVar1;
  
  uVar1 = (uint)param_1[2] - (uint)*param_1 & 0xffff;
  if (*(int *)(param_1 + 4) == 2) {
    uVar1 = uVar1 >> 1;
  }
  return uVar1;
}

