// FUN_68124410 @ 0x68124410 (52 bytes)

undefined4 FUN_68124410(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)(**(code **)(*param_1 + 0x134))(param_1,param_1[0xd7],param_3,param_2);
  if (puVar1 != (undefined4 *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x6812443e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(*param_1 + 0x150))
                      (param_1,*puVar1,(int)*(short *)(puVar1 + 1),(int)*(short *)(puVar1 + 2));
    return uVar2;
  }
  return 0;
}

