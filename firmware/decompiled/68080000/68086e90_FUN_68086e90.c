// FUN_68086e90 @ 0x68086e90 (156 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_68086e90(undefined4 param_1,int param_2)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  
  iVar3 = (int)*(short *)(_DAT_80591f60 + 2);
  if (iVar3 < 0xa0) {
    bVar2 = (byte)param_2;
    switch(param_1) {
    case 0:
      *(short *)(iVar3 * 8 + -0x7fa07cf4) = (short)param_2;
      return 1;
    case 1:
      *(byte *)(iVar3 * 8 + -0x7fa07cf0) = bVar2;
      return 1;
    case 2:
      pbVar1 = (byte *)(iVar3 * 8 + -0x7fa07cef);
      if (param_2 == 0) {
        *pbVar1 = *pbVar1 & 0x7f;
        return 1;
      }
      *pbVar1 = *pbVar1 | 0x80;
      return 1;
    case 3:
      *(byte *)(iVar3 * 8 + -0x7fa07cef) =
           (bVar2 & 0x7f) + (*(byte *)(iVar3 * 8 + -0x7fa07cef) & 0x80);
      return 1;
    case 4:
      *(byte *)(iVar3 * 8 + -0x7fa07cee) = bVar2 & 0x7f;
      return 1;
    }
  }
  return 0xffffffff;
}

