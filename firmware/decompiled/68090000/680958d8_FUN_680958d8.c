// FUN_680958d8 @ 0x680958d8 (48 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680958d8(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = thunk_EXT_FUN_000036ee();
  if (iVar1 == _DAT_805917a0) {
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    return;
  }
  *(undefined1 *)(param_1 + 4) = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  return;
}

