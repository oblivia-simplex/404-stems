// FUN_68065c10 @ 0x68065c10 (100 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_68065c10(undefined4 param_1)

{
  short sVar1;
  
  sVar1 = 0xe6;
  switch(param_1) {
  case 0:
    return (int)(short)(_DAT_833b8760 & ~((short)_DAT_833b8760 >> 0x1f));
  case 1:
    return (int)(short)(_DAT_8353a308 & ~((short)_DAT_8353a308 >> 0x1f));
  case 2:
    break;
  case 3:
    return 99;
  case 4:
    return (int)(short)(_DAT_833b9038 & ~((short)_DAT_833b9038 >> 0x1f));
  case 5:
    return (int)(short)(_DAT_802e2860 + -1);
  default:
    sVar1 = -0x6d;
  }
  return (int)sVar1;
}

