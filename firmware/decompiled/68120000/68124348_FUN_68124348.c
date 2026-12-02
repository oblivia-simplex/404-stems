// FUN_68124348 @ 0x68124348 (44 bytes)

bool FUN_68124348(int *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(**(code **)(*param_1 + 0x134))(param_1,param_1[0xd7],param_4,param_3);
  if (puVar1 != (undefined4 *)0x0) {
    *param_2 = *puVar1;
    param_2[1] = puVar1[1];
    param_2[2] = puVar1[2];
  }
  return puVar1 != (undefined4 *)0x0;
}

