// FUN_67fb0688 @ 0x67fb0688 (40 bytes)

void FUN_67fb0688(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *param_1;
  *(uint *)(iVar1 + 0x28) = *(uint *)(iVar1 + 0x28) & 0xfffffcff;
  *(uint *)(iVar1 + 0x48) = *(uint *)(iVar1 + 0x48) & 0xfffffffe;
  if (param_2 == 2) {
    *(uint *)(iVar1 + 0x28) = *(uint *)(iVar1 + 0x28) | 0x200;
    *(uint *)(iVar1 + 0x48) = *(uint *)(iVar1 + 0x48) | 1;
  }
  return;
}

