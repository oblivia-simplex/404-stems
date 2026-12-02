// FUN_68082e60 @ 0x68082e60 (92 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68082e60(undefined4 param_1,short param_2,short param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined1 auStack_42 [42];
  
  if (_DAT_80591b48 != 0) {
    thunk_EXT_FUN_0000e644(auStack_42,param_5,&stack0x00000004,param_4,&stack0x00000004);
    FUN_6809db98(_DAT_80591b48,param_4);
    FUN_6809dad8(_DAT_80591b48,0xffffff,0);
    FUN_6809dba0(_DAT_80591b48,(int)(short)(param_2 * 6 + 1),(int)(short)(param_3 * 9 + 1),
                 auStack_42);
  }
  return;
}

