// FUN_6813d2ce @ 0x6813d2ce (98 bytes)

void FUN_6813d2ce(int *param_1,int param_2)

{
  int iVar1;
  
  thunk_EXT_FUN_0000e668(0x80241705,param_2 + 1);
  iVar1 = (param_2 + 1) % 10;
  if (param_1[0xb4] != -1) {
    iVar1 = iVar1 + param_1[0xb4] * 10;
  }
  if (param_1[0xb7] <= iVar1) {
    iVar1 = param_1[0xb7];
  }
  param_1[0xb4] = iVar1;
  param_1[0xb5] = param_1[0xb5] + 1;
                    /* WARNING: Could not recover jumptable at 0x6813d32e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x60))(param_1);
  return;
}

