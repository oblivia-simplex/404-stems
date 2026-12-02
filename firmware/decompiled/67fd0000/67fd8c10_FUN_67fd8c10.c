// FUN_67fd8c10 @ 0x67fd8c10 (96 bytes)

uint FUN_67fd8c10(int param_1)

{
  int iVar1;
  uint uVar2;
  
  if (*(char *)(param_1 + 0x39) != '\0') {
    uVar2 = (uint)*(byte *)(param_1 + 0x101);
    if (*(char *)(param_1 + 0x210) != '\0') {
      if ((7 < uVar2) || ((1 << uVar2 & 0x83U) == 0)) {
        return 0;
      }
LAB_67fd8c52:
      iVar1 = sys_get(&DAT_80591adc,9,0);
      return (uint)(iVar1 != 2);
    }
    if (uVar2 < 0xb) {
      if ((1 << uVar2 & 0x70cU) != 0) {
        return 0;
      }
      if ((1 << uVar2 & 0x82U) != 0) goto LAB_67fd8c52;
    }
  }
  return 0xffffffff;
}

