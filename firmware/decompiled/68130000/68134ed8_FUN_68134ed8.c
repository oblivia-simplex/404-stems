// FUN_68134ed8 @ 0x68134ed8 (32 bytes)

void FUN_68134ed8(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x8c))(param_1);
                    /* WARNING: Could not recover jumptable at 0x68134ef6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x94))(param_1,iVar1 + param_2);
  return;
}

