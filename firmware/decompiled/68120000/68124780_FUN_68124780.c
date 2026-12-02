// FUN_68124780 @ 0x68124780 (48 bytes)

void FUN_68124780(int *param_1,int param_2)

{
  undefined4 *puVar1;
  
  param_1[0x2c] = param_2;
  puVar1 = (undefined4 *)
           (**(code **)(*param_1 + 0x134))(param_1,param_1[0xd7],param_1[0x2d],param_2);
  if (puVar1 == (undefined4 *)0x0) {
    return;
  }
  FUN_6807f2c8(param_1,*puVar1,puVar1[1],puVar1[2]);
  return;
}

