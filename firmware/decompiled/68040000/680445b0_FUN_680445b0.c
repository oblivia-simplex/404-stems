// FUN_680445b0 @ 0x680445b0 (66 bytes)

void FUN_680445b0(int param_1,uint param_2,int param_3)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0xf4) < 0) {
    return;
  }
  param_3 = *(short *)(*(int *)(param_1 + 4) + 0xc) * param_3;
  iVar1 = *(int *)(*(int *)(param_1 + 4) + 4) + ((int)param_2 >> 1);
  *(byte *)(iVar1 + param_3) =
       *(byte *)(iVar1 + param_3) & *(byte *)((param_2 & 1) + 0x80217634) |
       *(byte *)(*(int *)(param_1 + 0x24) + (param_2 & 1));
  return;
}

