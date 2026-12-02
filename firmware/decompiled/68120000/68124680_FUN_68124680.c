// FUN_68124680 @ 0x68124680 (58 bytes)

void FUN_68124680(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(**(code **)(*param_1 + 0x134))(param_1,param_1[0xd7],param_4,param_3);
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)(*param_1 + 0x158))
              (param_1,param_2,*puVar1,(int)*(short *)(puVar1 + 1),(int)*(short *)(puVar1 + 2));
  }
  return;
}

