// FUN_6813d298 @ 0x6813d298 (42 bytes)

void FUN_6813d298(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1[0xb3];
  if (0 < param_2) {
    iVar1 = iVar2 + 1;
    if (1 < iVar2) {
      iVar1 = 0;
    }
    param_1[0xb3] = iVar1;
                    /* WARNING: Could not recover jumptable at 0x6813d2b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x60))();
    return;
  }
  iVar1 = iVar2 + -1;
  if (iVar2 < 1) {
    iVar1 = 2;
  }
  param_1[0xb3] = iVar1;
                    /* WARNING: Could not recover jumptable at 0x6813d2c2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x60))();
  return;
}

