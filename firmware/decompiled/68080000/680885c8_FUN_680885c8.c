// FUN_680885c8 @ 0x680885c8 (86 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680885c8(undefined4 param_1,short param_2,short param_3,undefined4 param_4)

{
  undefined1 auStack_3e [42];
  
  if (_DAT_80591b48 != 0) {
    thunk_EXT_FUN_0000e644(auStack_3e,param_4);
    FUN_6809db98(_DAT_80591b48,0);
    FUN_6809dad8(_DAT_80591b48,0xffffff,0);
    FUN_6809dba0(_DAT_80591b48,(int)(short)(param_2 * 6 + 1),(int)(short)(param_3 * 9 + 1),
                 auStack_3e);
  }
  return;
}

