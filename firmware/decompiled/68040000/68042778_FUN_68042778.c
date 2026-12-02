// FUN_68042778 @ 0x68042778 (66 bytes)

void FUN_68042778(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  if (-1 < param_1[0x3e]) {
    iVar1 = param_1[0x3d];
    (**(code **)(*param_1 + 0xc))(param_1,param_1[0x3e]);
    (**(code **)(*param_1 + 0x154))(param_1,param_2,param_3);
                    /* WARNING: Could not recover jumptable at 0x680427b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0xc))(param_1,iVar1);
    return;
  }
  return;
}

