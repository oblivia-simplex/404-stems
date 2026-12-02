// FUN_680091b8 @ 0x680091b8 (166 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_680091b8(undefined4 param_1,int param_2)

{
  byte *pbVar1;
  byte bVar2;
  
  pbVar1 = (byte *)0x20009080;
  if (param_2 == 2) {
    do {
      if (pbVar1[1] == 5) {
        bVar2 = pbVar1[2] & 0x8f;
        if (bVar2 == 0x82) {
LAB_680091d8:
          pbVar1[4] = 0;
          pbVar1[5] = 2;
        }
        else if (bVar2 == 0x81) {
          pbVar1[6] = 7;
          pbVar1[4] = 0x10;
          pbVar1[5] = 0;
        }
        else if (bVar2 == 3) goto LAB_680091d8;
      }
      pbVar1 = pbVar1 + *pbVar1;
    } while (pbVar1 < (byte *)0x200090c2);
    _DAT_80245b60 = 0x200;
  }
  else {
    do {
      if (pbVar1[1] == 5) {
        bVar2 = pbVar1[2] & 0x8f;
        if (bVar2 == 3 || bVar2 == 0x82) {
          pbVar1[4] = 0x40;
          pbVar1[5] = 0;
        }
        else if (bVar2 == 0x81) {
          pbVar1[6] = 8;
          pbVar1[4] = 0x10;
          pbVar1[5] = 0;
        }
      }
      pbVar1 = pbVar1 + *pbVar1;
    } while (pbVar1 < (byte *)0x200090c2);
    _DAT_80245b60 = 0x40;
  }
  uRam80245b5a = 0x10;
  uRam80245b66 = _DAT_80245b60;
  return 0;
}

