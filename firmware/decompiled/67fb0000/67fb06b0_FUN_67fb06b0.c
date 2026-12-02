// FUN_67fb06b0 @ 0x67fb06b0 (40 bytes)

void FUN_67fb06b0(int *param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = *param_1;
  if (1 < param_2) {
    *(uint *)(iVar1 + 0x48) = *(uint *)(iVar1 + 0x48) | 0x26;
    *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) & 0xffff;
    *(uint *)(iVar1 + 4) = *(uint *)(iVar1 + 4) | param_2 << 0x10;
    return;
  }
  *(uint *)(iVar1 + 0x48) = *(uint *)(iVar1 + 0x48) & 0xffffffd9;
  return;
}

