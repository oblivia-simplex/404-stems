// FUN_6806c900 @ 0x6806c900 (40 bytes)

int FUN_6806c900(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = *param_1;
  *param_1 = param_2;
  iVar1 = FUN_6806c850(param_1,param_3);
  if (iVar1 != 0) {
    *param_1 = uVar2;
    FUN_6806c850(param_1,0);
    return iVar1;
  }
  iVar1 = FUN_6806c8ce(param_1);
  return iVar1;
}

