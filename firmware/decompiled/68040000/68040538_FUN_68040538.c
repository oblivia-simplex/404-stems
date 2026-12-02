// FUN_68040538 @ 0x68040538 (66 bytes)

void FUN_68040538(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  if (-1 < param_1[0x26]) {
    iVar1 = param_1[0x25];
    (**(code **)(*param_1 + 0xc))(param_1,param_1[0x26]);
    (**(code **)(*param_1 + 0x154))(param_1,param_2,param_3);
                    /* WARNING: Could not recover jumptable at 0x68040574. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0xc))(param_1,iVar1);
    return;
  }
  return;
}

