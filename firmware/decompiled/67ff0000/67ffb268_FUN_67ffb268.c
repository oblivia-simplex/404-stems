// FUN_67ffb268 @ 0x67ffb268 (68 bytes)

void FUN_67ffb268(int param_1,int param_2,char *param_3)

{
  uint uVar1;
  
  uVar1 = (*(uint *)(param_3 + 4) & 7) << 8 | (*(uint *)(param_3 + 8) & 7) << 0xc;
  if (*param_3 != '\0') {
    uVar1 = uVar1 + 0x10000;
  }
  param_1 = param_1 + param_2 * 0x28;
  if (param_3[1] != '\0') {
    uVar1 = uVar1 + 0x10;
  }
  *(uint *)(param_1 + 0x10) = uVar1;
  *(uint *)(param_1 + 0x14) = (uint)*(ushort *)(param_3 + 0x10) | *(int *)(param_3 + 0xc) << 0x10;
  return;
}

