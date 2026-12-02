// FUN_67ffdeb0 @ 0x67ffdeb0 (102 bytes)

void FUN_67ffdeb0(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  
  if (cRam80b62ed4 == '\0') {
    return;
  }
  uVar2 = uRam80b62ecc + 1 & 0x3ff;
  if (uVar2 == uRam80b62ed0) {
    iRam80b62f04 = iRam80b62f04 + 1;
    return;
  }
  *(undefined4 *)(uRam80b62ecc * 4 + -0x7f49e134) = *param_1;
  iVar1 = iRam80b62efc;
  iRam80b62efc = iRam80b62efc + 1;
  uRam80b62ecc = uVar2;
  if (iRam80b62f00 <= iVar1) {
    iRam80b62f00 = iRam80b62efc;
  }
  return;
}

