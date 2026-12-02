// FUN_681592e8 @ 0x681592e8 (42 bytes)

void FUN_681592e8(int *param_1)

{
  int iVar1;
  
  iVar1 = FUN_68093ee0();
  if (iVar1 != 0) {
    FUN_6808d860(0x32);
    return;
  }
  FUN_6808d860(500);
                    /* WARNING: Could not recover jumptable at 0x68159310. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0xcc))(param_1);
  return;
}

