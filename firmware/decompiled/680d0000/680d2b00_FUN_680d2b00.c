// FUN_680d2b00 @ 0x680d2b00 (234 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680d2b00(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (param_2 == 3) {
    FUN_6809dad8(_DAT_80591b48,0,0xffffff);
    FUN_6809a810(_DAT_80591b48,0,0,0x80,0x40);
    FUN_6809dad8(_DAT_80591b48,0xffffff,0);
    FUN_6809a810(_DAT_80591b48,6,10,0x7a,0xe);
    FUN_6809a810(_DAT_80591b48,6,0x14,0x7a,0x18);
    FUN_6809a810(_DAT_80591b48,6,0x1e,0x7a,0x22);
    FUN_6809a810(_DAT_80591b48,6,0x28,0x7a,0x2c);
    FUN_6809a810(_DAT_80591b48,6,0x32,0x7a,0x36);
    FUN_6809dad8(_DAT_80591b48,0xffffff,0);
    FUN_68087fe8(_DAT_80591b48,0,0,0x7f,0x3f);
    return;
  }
  if (param_2 == 2) {
    uVar1 = 0;
    uVar2 = 0xffffff;
  }
  else {
    if (param_2 != 1) {
      return;
    }
    uVar1 = 0xffffff;
    uVar2 = 0;
  }
  FUN_6809dad8(_DAT_80591b48,uVar1,uVar2);
  FUN_6809a810(_DAT_80591b48,0,0,0x80,0x40);
  return;
}

