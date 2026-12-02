// FUN_67fae3b4 @ 0x67fae3b4 (70 bytes)

void FUN_67fae3b4(int *param_1,undefined2 *param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *param_1;
  param_2[7] = 1;
  iVar3 = *(int *)(iVar2 + 0x10);
  param_2[7] = (ushort)(iVar3 << 8) | 1;
  param_2[6] = (short)((uint)iVar3 >> 8);
  bVar1 = (byte)((uint)iVar3 >> 0x18);
  param_2[5] = (ushort)bVar1;
  iVar3 = *(int *)(iVar2 + 0x14);
  param_2[5] = (ushort)bVar1 | (ushort)(iVar3 << 8);
  param_2[4] = (short)((uint)iVar3 >> 8);
  bVar1 = (byte)((uint)iVar3 >> 0x18);
  param_2[3] = (ushort)bVar1;
  iVar3 = *(int *)(iVar2 + 0x18);
  param_2[3] = (ushort)bVar1 | (ushort)(iVar3 << 8);
  param_2[2] = (short)((uint)iVar3 >> 8);
  bVar1 = (byte)((uint)iVar3 >> 0x18);
  param_2[1] = (ushort)bVar1;
  iVar2 = *(int *)(iVar2 + 0x1c);
  param_2[1] = (ushort)bVar1 | (ushort)(iVar2 << 8);
  *param_2 = (short)((uint)iVar2 >> 8);
  return;
}

