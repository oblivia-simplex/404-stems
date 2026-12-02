// FUN_680b35b8 @ 0x680b35b8 (40 bytes)

void FUN_680b35b8(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = func_0x68003b00(param_4);
  if (iVar1 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x680b35de. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 100))(param_1,param_2,param_3,iVar1);
  return;
}

