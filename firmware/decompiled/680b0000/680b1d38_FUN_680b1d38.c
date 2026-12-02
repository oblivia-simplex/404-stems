// FUN_680b1d38 @ 0x680b1d38 (44 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680b1d38(undefined4 *param_1,undefined4 param_2,int param_3)

{
  _DAT_80bcc418 = param_2;
  if (param_3 == 0) {
    FUN_680e6558();
  }
  else {
    FUN_680e6488(param_3);
  }
  FUN_68086940();
                    /* WARNING: Could not recover jumptable at 0x680b1d62. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)*param_1)(param_1);
  return;
}

