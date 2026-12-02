// FUN_67ffa2a8 @ 0x67ffa2a8 (50 bytes)

short FUN_67ffa2a8(byte *param_1)

{
  short sVar1;
  ushort uVar2;
  
  uVar2 = (ushort)*param_1;
  if (uVar2 == 0) {
    return 0;
  }
  param_1 = param_1 + 2;
  sVar1 = 0;
  do {
    if (param_1[-1] == 0) {
      return sVar1 + uVar2;
    }
    sVar1 = sVar1 + uVar2 + (ushort)param_1[-1];
    if (*param_1 == 0) {
      return sVar1;
    }
    sVar1 = sVar1 + (ushort)*param_1;
    if (param_1[1] == 0) {
      return sVar1;
    }
    uVar2 = (ushort)param_1[2];
    sVar1 = sVar1 + (ushort)param_1[1];
    param_1 = param_1 + 4;
  } while (uVar2 != 0);
  return sVar1;
}

