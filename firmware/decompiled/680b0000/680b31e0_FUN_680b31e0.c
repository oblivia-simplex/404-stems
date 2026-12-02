// FUN_680b31e0 @ 0x680b31e0 (40 bytes)

void FUN_680b31e0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 8))(param_1);
                    /* WARNING: Could not recover jumptable at 0x680b3206. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x18))(param_1,param_2,iVar1 == 0,param_3);
  return;
}

