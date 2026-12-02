// FUN_68119550 @ 0x68119550 (102 bytes)

void FUN_68119550(uint *param_1,uint param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  
  uVar2 = param_2;
  if (0xc < param_2) {
    uVar2 = 0;
  }
  puVar1 = (undefined4 *)(**(code **)(uVar2 * 4 + -0x7fe52438))(0,param_3);
  if (puVar1 != (undefined4 *)0x0) {
    if ((int *)param_1[1] != (int *)0x0) {
      (**(code **)(*(int *)param_1[1] + 4))();
      uVar2 = *param_1;
      if (0xc < uVar2) {
        uVar2 = 0;
      }
      (**(code **)(uVar2 * 4 + -0x7fe52438))(param_1[1],0);
      *param_1 = 0xffffffff;
    }
    puVar1[1] = 0;
    param_1[1] = (uint)puVar1;
    puVar1[2] = 0;
    puVar1[3] = 0xffffffff;
    puVar1[4] = 0xffffffff;
    (**(code **)*puVar1)(puVar1);
    *param_1 = param_2;
  }
  return;
}

