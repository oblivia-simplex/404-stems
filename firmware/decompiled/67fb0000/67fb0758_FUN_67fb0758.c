// FUN_67fb0758 @ 0x67fb0758 (12 bytes)

void FUN_67fb0758(int *param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = *param_1;
  *(uint *)(iVar1 + 0x38) = *(uint *)(iVar1 + 0x38) & ~param_2;
  *(uint *)(iVar1 + 0x30) = param_2;
  return;
}

