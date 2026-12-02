// FUN_6814a088 @ 0x6814a088 (36 bytes)

void FUN_6814a088(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_68083bb8(param_2);
  uVar2 = FUN_68083bd0(param_2);
                    /* WARNING: Could not recover jumptable at 0x6814a0aa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 4))(param_1,uVar1,uVar2);
  return;
}

