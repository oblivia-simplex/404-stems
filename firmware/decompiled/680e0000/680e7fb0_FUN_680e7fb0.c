// FUN_680e7fb0 @ 0x680e7fb0 (78 bytes)

void FUN_680e7fb0(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1[0x2d];
  iVar1 = FUN_6808aae8();
  if (-1 < iVar2) {
                    /* WARNING: Could not recover jumptable at 0x680e7fd4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x120))(param_1,iVar2,0xffffffff);
    return;
  }
  if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x680e7fec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x8c))(param_1,-param_1[0x33]);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x680e8000. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x8c))(param_1,0xffffffff);
  return;
}

