// FUN_680ec0f8 @ 0x680ec0f8 (108 bytes)

undefined4 * FUN_680ec0f8(undefined4 *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  if (param_2 < 6) {
    param_2 = 5;
  }
  if (0x4f < param_2) {
    param_2 = 0x50;
  }
  if (param_3 < 3) {
    param_3 = 2;
  }
  if (0x31 < param_3) {
    param_3 = 0x32;
  }
  *param_1 = 0x80222648;
  iVar2 = param_3 * param_2;
  iVar1 = thunk_FUN_6809e5d4(iVar2);
  param_1[1] = iVar1;
  param_1[7] = param_2;
  param_1[8] = param_3;
  param_1[9] = iVar2;
  if (iVar2 != 0) {
    thunk_EXT_FUN_0000f83a(iVar1,iVar2,0x20);
  }
  param_1[2] = iVar1;
  param_1[4] = iVar1 + iVar2 + -1;
  param_1[3] = iVar1;
  param_1[5] = 0;
  param_1[6] = 0;
  return param_1;
}

