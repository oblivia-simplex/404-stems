// FUN_681636a8 @ 0x681636a8 (48 bytes)

void FUN_681636a8(int *param_1,uint param_2)

{
  byte *pbVar1;
  ushort uVar2;
  uint uVar3;
  
  uVar3 = (uint)*(ushort *)((int)param_1 + 6) - (param_2 & 7);
  uVar2 = (ushort)uVar3;
  *(ushort *)((int)param_1 + 6) = uVar2;
  pbVar1 = (byte *)(*param_1 + (param_2 >> 3));
  *param_1 = (int)pbVar1;
  if (8 < (uVar3 & 0xffff)) {
    pbVar1 = pbVar1 + 1;
    uVar2 = uVar2 + 8;
    *param_1 = (int)pbVar1;
    *(ushort *)((int)param_1 + 6) = uVar2;
  }
  if (7 < uVar2) {
    return;
  }
  *(ushort *)(param_1 + 1) = (ushort)*pbVar1;
  return;
}

