// FUN_68158bc8 @ 0x68158bc8 (50 bytes)

void FUN_68158bc8(int *param_1,int param_2)

{
  int iVar1;
  
  if (0 < param_1[3]) {
    iVar1 = param_1[4];
    param_1[4] = iVar1 - param_2;
    if (iVar1 - param_2 < 1) {
      param_1[4] = param_1[3];
      (**(code **)(*param_1 + 0x1c))(param_1);
    }
  }
  (**(code **)(*param_1 + 0x68))(param_1);
                    /* WARNING: Could not recover jumptable at 0x68158bf8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x6c))(param_1);
  return;
}

