// FUN_6809e6f0 @ 0x6809e6f0 (30 bytes)

bool FUN_6809e6f0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  
  iVar1 = param_1[1];
  if ((iVar1 != 0) && (*param_2 = *param_1, param_3 != (undefined4 *)0x0)) {
    *param_3 = param_1[1];
  }
  return iVar1 != 0;
}

