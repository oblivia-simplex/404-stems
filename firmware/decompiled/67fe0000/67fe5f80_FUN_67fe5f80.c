// FUN_67fe5f80 @ 0x67fe5f80 (62 bytes)

bool FUN_67fe5f80(uint *param_1)

{
  uint uVar1;
  int *piVar2;
  
  piVar2 = (int *)param_1[1];
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))(piVar2);
    uVar1 = *param_1;
    if (0xc < uVar1) {
      uVar1 = 0;
    }
    (**(code **)(uVar1 * 4 + -0x7fe52438))(param_1[1],0);
    *param_1 = 0xffffffff;
    param_1[1] = 0;
  }
  return piVar2 != (int *)0x0;
}

