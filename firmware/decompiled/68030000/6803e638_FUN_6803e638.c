// FUN_6803e638 @ 0x6803e638 (62 bytes)

void FUN_6803e638(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  if (-1 < param_1[0x1a]) {
    iVar1 = param_1[0x19];
    (**(code **)(*param_1 + 0xc))(param_1,param_1[0x1a]);
    (**(code **)(*param_1 + 0x154))(param_1,param_2,param_3);
                    /* WARNING: Could not recover jumptable at 0x6803e670. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0xc))(param_1,iVar1);
    return;
  }
  return;
}

