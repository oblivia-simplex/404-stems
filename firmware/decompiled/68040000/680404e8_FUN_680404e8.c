// FUN_680404e8 @ 0x680404e8 (64 bytes)

void FUN_680404e8(int param_1,uint param_2,int param_3)

{
  int iVar1;
  
  if (*(int *)(param_1 + 100) < 0) {
    return;
  }
  param_3 = *(short *)(*(int *)(param_1 + 4) + 0xc) * param_3;
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 4) + ((int)param_2 >> 3);
  *(byte *)(iVar1 + param_3) =
       *(byte *)(iVar1 + param_3) & ~*(byte *)((param_2 & 7) + 0x801adc78) |
       *(byte *)(*(int *)(param_1 + 0x24) + (param_2 & 7));
  return;
}

