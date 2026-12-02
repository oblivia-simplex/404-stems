// FUN_680b43b8 @ 0x680b43b8 (28 bytes)

void FUN_680b43b8(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = (**(code **)(*param_1 + 0x10))(param_1);
  iVar2 = *param_1;
  *param_2 = uVar1;
  uVar1 = (**(code **)(iVar2 + 0x18))(param_1);
  param_2[1] = uVar1;
  return;
}

