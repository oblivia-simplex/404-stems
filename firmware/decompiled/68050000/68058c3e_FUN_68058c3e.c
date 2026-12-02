// FUN_68058c3e @ 0x68058c3e (32 bytes)

undefined4 FUN_68058c3e(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (((param_1 != 0) && (param_2 != (undefined4 *)0x0)) && (iVar1 = FUN_6805859c(), iVar1 == 0)) {
    uVar2 = FUN_68058b82(param_1);
    *param_2 = uVar2;
    return 0;
  }
  return 1;
}

