// FUN_6815db38 @ 0x6815db38 (80 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6815db38(undefined4 *param_1)

{
  int iVar1;
  
  param_1[0x680] = 0x80220018;
  *param_1 = 0x8021fffc;
  param_1[-0xe] = 0x8021fe9c;
  FUN_6808a9b8(0x82e01148,param_1 + 0x680);
  FUN_680a2b80(0x82e01144,0x34,0,0);
  iVar1 = FUN_68092318(param_1 + -0xe);
  if (_DAT_80245820 < 0) {
    return;
  }
  thunk_EXT_FUN_00002008(_DAT_80245820,iVar1 + -4);
  return;
}

