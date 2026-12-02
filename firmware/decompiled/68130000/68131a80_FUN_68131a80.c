// FUN_68131a80 @ 0x68131a80 (46 bytes)

void FUN_68131a80(int *param_1,undefined4 param_2)

{
  FUN_68092378(&DAT_82e009d0,0x9d,param_2,0,0xffffffff);
                    /* WARNING: Could not recover jumptable at 0x68131aac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x60))(param_1);
  return;
}

