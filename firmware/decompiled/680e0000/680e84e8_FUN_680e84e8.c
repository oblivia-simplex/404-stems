// FUN_680e84e8 @ 0x680e84e8 (44 bytes)

void FUN_680e84e8(int *param_1)

{
  int iVar1;
  
  iVar1 = FUN_68039ed8();
  if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x680e8502. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x8c))(param_1,param_1[0x33]);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x680e8512. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x8c))(param_1,1);
  return;
}

