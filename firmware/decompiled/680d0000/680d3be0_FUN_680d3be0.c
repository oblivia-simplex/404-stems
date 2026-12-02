// FUN_680d3be0 @ 0x680d3be0 (54 bytes)

void FUN_680d3be0(int *param_1,int param_2)

{
  FUN_6808a878();
  func_0x6808a8a0(0,0);
  func_0x6808a7e8(1,0xffffff);
  param_1[6] = param_2;
  param_1[7] = 0;
  (**(code **)(*param_1 + 0x18))(param_1);
                    /* WARNING: Could not recover jumptable at 0x680d3c14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x18))(param_1);
  return;
}

