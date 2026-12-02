// FUN_6813d258 @ 0x6813d258 (58 bytes)

void FUN_6813d258(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1[0xb4];
  if (iVar1 == -1) {
    return;
  }
  iVar2 = iVar1 / 10;
  if (iVar1 < 10) {
    iVar2 = -1;
  }
  param_1[0xb4] = iVar2;
  param_1[0xb5] = param_1[0xb5] + -1;
                    /* WARNING: Could not recover jumptable at 0x6813d290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x60))();
  return;
}

