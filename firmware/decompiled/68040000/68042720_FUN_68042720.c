// FUN_68042720 @ 0x68042720 (66 bytes)

void FUN_68042720(int param_1,uint param_2,int param_3)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x94) < 0) {
    return;
  }
  param_3 = *(short *)(*(int *)(param_1 + 4) + 0xc) * param_3;
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 4) + ((int)param_2 >> 2);
  *(byte *)(iVar1 + param_3) =
       *(byte *)(iVar1 + param_3) & ~*(byte *)((param_2 & 3) + 0x801adc80) |
       *(byte *)(*(int *)(param_1 + 0x24) + (param_2 & 3));
  return;
}

