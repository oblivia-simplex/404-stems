// FUN_6802f5b0 @ 0x6802f5b0 (80 bytes)

void FUN_6802f5b0(int *param_1,int param_2)

{
  int iVar1;
  
  FUN_6808a878();
  func_0x6808a8a0(0,0);
  (**(code **)(*param_1 + 0xc))(param_1);
  param_1[6] = param_2;
  *(undefined1 *)((int)param_1 + 0x2d) = 0;
  iVar1 = func_0x681431b0();
  if (iVar1 != 0) {
    *(undefined1 *)((int)param_1 + 0x2d) = 1;
  }
  func_0x6808a7e8(1,0xffffff);
  FUN_6809a3d0(0x13,2,0xffffff);
                    /* WARNING: Could not recover jumptable at 0x6802f5fe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x18))(param_1);
  return;
}

