// FUN_68143020 @ 0x68143020 (54 bytes)

undefined4 * FUN_68143020(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  
  *param_1 = 0x8022cdd8;
  *(undefined1 *)((int)param_1 + 5) = 0;
  param_1[4] = 0;
  iVar1 = FUN_680a4720(param_2,0);
  param_1[3] = iVar1;
  if (-1 < iVar1) {
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
  param_1[4] = 1;
  *(undefined1 *)(param_1 + 1) = 0;
  return param_1;
}

