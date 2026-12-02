// FUN_67fac540 @ 0x67fac540 (138 bytes)

undefined4 FUN_67fac540(int param_1,ushort *param_2)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar1 = param_2[4];
  if (((char)param_2[1] != '*') && (*param_2 >> 0xe == 1)) {
    *(int *)(param_1 + 0x334) = CONCAT22(param_2[3],uVar1) * 0x400 + 0x400;
    return 0;
  }
  uVar3 = 2;
  uVar2 = (byte)param_2[2] & 0xf;
  for (uVar4 = 0; uVar4 < ((uint)(param_2[5] >> 0xf) | (uVar1 & 3) << 1) + 1; uVar4 = uVar4 + 1) {
    uVar3 = (uVar3 & 0x7fff) << 1;
  }
  if (8 < uVar2) {
    uVar4 = 1;
    for (uVar5 = 0; uVar5 < uVar2 - 9; uVar5 = uVar5 + 1) {
      uVar4 = (uVar4 & 0x7fff) << 1;
    }
    *(uint *)(param_1 + 0x334) =
         uVar4 * uVar3 * (((uint)(uVar1 >> 0xe) | (param_2[3] & 0x3ff) << 2) + 1);
    return 0;
  }
  return 0xfffffffb;
}

