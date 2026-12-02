// FUN_67ffb190 @ 0x67ffb190 (86 bytes)

void FUN_67ffb190(uint *param_1,char *param_2)

{
  uint uVar1;
  
  *param_1 = *param_1 & 0x7fffffff;
  uVar1 = (uint)(byte)param_2[0x10] +
          ((*(uint *)(param_2 + 4) & 7) << 9 | (*(uint *)(param_2 + 8) & 7) << 0xd |
          (uint)(byte)param_2[0xc] << 0x10) | ((byte)param_2[3] & 1) << 0x1d;
  if (*param_2 != '\0') {
    uVar1 = uVar1 + 0x40000000;
  }
  if (param_2[1] != '\0') {
    uVar1 = uVar1 | 0x100;
  }
  if (param_2[2] != '\0') {
    uVar1 = uVar1 | 0x1000;
  }
  *param_1 = uVar1;
  return;
}

