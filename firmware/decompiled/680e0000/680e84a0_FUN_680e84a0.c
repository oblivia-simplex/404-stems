// FUN_680e84a0 @ 0x680e84a0 (64 bytes)

void FUN_680e84a0(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1[0x2d];
  iVar1 = FUN_6808aae8();
  if (-1 < iVar2) {
                    /* WARNING: Could not recover jumptable at 0x680e84c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x120))(param_1,iVar2,param_2);
    return;
  }
  if (iVar1 != 0) {
    param_2 = param_2 * 10;
  }
                    /* WARNING: Could not recover jumptable at 0x680e84e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x8c))(param_1,param_2);
  return;
}

