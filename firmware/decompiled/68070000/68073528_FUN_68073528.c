// FUN_68073528 @ 0x68073528 (116 bytes)

short FUN_68073528(byte *param_1,uint param_2,int param_3)

{
  byte *pbVar1;
  uint uVar2;
  short sVar3;
  
  if (param_2 != 0) {
    uVar2 = param_2 & 3;
    if ((param_2 - 1 & 0xffff) < 3) {
      sVar3 = 0;
    }
    else {
      sVar3 = 0;
      param_2 = param_2 & 0xfffc;
      pbVar1 = param_1;
      do {
        param_2 = param_2 - 4;
        param_1 = pbVar1 + param_3 * 4;
        sVar3 = (ushort)pbVar1[param_3 * 2] + (ushort)*pbVar1 + sVar3 + (ushort)pbVar1[param_3] +
                (ushort)pbVar1[param_3 * 3];
        pbVar1 = param_1;
      } while ((param_2 & 0xffff) != 0);
    }
    if ((uVar2 != 0) && (sVar3 = sVar3 + (ushort)*param_1, uVar2 != 1)) {
      sVar3 = sVar3 + (ushort)param_1[param_3];
      if (uVar2 != 2) {
        sVar3 = sVar3 + (ushort)(param_1 + param_3)[param_3];
      }
    }
    return sVar3;
  }
  return 0;
}

