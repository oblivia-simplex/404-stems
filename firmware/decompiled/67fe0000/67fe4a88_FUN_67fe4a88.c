// FUN_67fe4a88 @ 0x67fe4a88 (188 bytes)

uint FUN_67fe4a88(float param_1,byte *param_2)

{
  uint uVar1;
  uint in_fpscr;
  uint uVar2;
  float fVar3;
  undefined4 uVar4;
  
  if ((char)param_2[1] < '\0') {
    switch(param_2[1]) {
    case 0x81:
      *(ushort *)(param_2 + 4) =
           (ushort)(((uint)*(ushort *)(param_2 + 4) << 0x18) >> 0x10) |
           *(ushort *)(param_2 + 4) >> 8;
      break;
    case 0x82:
    case 0x85:
    case 0x86:
    case 0x87:
      break;
    case 0x83:
      uVar1 = *(uint *)(param_2 + 4);
      *(uint *)(param_2 + 4) =
           uVar1 << 0x18 | (uVar1 >> 0x10 & 0xff) << 8 | uVar1 >> 0x18 | (uVar1 & 0xff) << 8;
      break;
    case 0x84:
      uVar1 = *(uint *)(param_2 + 4);
      *(uint *)(param_2 + 4) =
           uVar1 << 0x18 | (uVar1 >> 0x10 & 0xff) << 8 | uVar1 >> 0x18 | (uVar1 & 0xff) << 8;
      break;
    case 0x88:
      uVar1 = *(uint *)(param_2 + 4);
      *(uint *)(param_2 + 4) =
           uVar1 << 0x18 | (uVar1 >> 0x10 & 0xff) << 8 | uVar1 >> 0x18 | (uVar1 & 0xff) << 8;
      break;
    case 0x89:
      uVar1 = *(uint *)(param_2 + 4);
      *(uint *)(param_2 + 4) =
           uVar1 << 0x18 | (uVar1 >> 0x10 & 0xff) << 8 | uVar1 >> 0x18 | (uVar1 & 0xff) << 8;
    }
  }
  else {
    fVar3 = (float)VectorUnsignedToFloat
                             (((uint)*(ushort *)(param_2 + 6) << 0x18 |
                              (uint)(*(ushort *)(param_2 + 6) >> 8) << 0x10) >> 0x10,
                              (byte)(in_fpscr >> 0x16) & 3);
    uVar4 = VectorFloatToUnsigned(fVar3 * param_1,3);
    *(short *)(param_2 + 6) = (short)uVar4;
  }
  fVar3 = (float)VectorUnsignedToFloat((uint)*param_2,(byte)(in_fpscr >> 0x16) & 3);
  uVar2 = VectorFloatToUnsigned(fVar3 * param_1,3);
  uVar1 = 0;
  if (0xff < uVar2) {
    uVar1 = (uVar2 & 0xffff) / 0xff;
    uVar2 = uVar2 + (uVar2 & 0xffff) / 0xff;
  }
  *param_2 = (byte)uVar2;
  return uVar1;
}

