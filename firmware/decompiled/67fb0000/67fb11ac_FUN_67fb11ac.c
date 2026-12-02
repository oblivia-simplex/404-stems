// FUN_67fb11ac @ 0x67fb11ac (102 bytes)

undefined4 FUN_67fb11ac(int *param_1,int param_2)

{
  int iVar1;
  
  iVar1 = param_1[2];
  if ((int *)*param_1 != param_1) {
    if ((int)((uint)*(byte *)(iVar1 + 0xc) << 0x1c) >> 0x1c == 1) {
      if (*(int *)(iVar1 + 0x10) < 0) {
        *(int *)(param_2 + 0x70) = *(int *)(param_2 + 0x70) + -1;
      }
      else {
        *(int *)(param_2 + 0x68) = *(int *)(param_2 + 0x68) + -1;
      }
    }
    else if (*(int *)(iVar1 + 0x10) < 0) {
      *(int *)(param_2 + 0x74) = *(int *)(param_2 + 0x74) + -1;
    }
    else {
      *(int *)(param_2 + 0x6c) = *(int *)(param_2 + 0x6c) + -1;
    }
    FUN_67fb10ca(param_1);
    *param_1 = (int)param_1;
    param_1[1] = (int)param_1;
    *(undefined4 *)(iVar1 + 0x20) = 0xffffffbe;
    *(undefined1 *)(param_1 + 5) = 2;
    return 1;
  }
  *(undefined1 *)(param_1 + 5) = 1;
  if (*(code **)(param_2 + 0x34) != (code *)0x0) {
    (**(code **)(param_2 + 0x34))(iVar1);
  }
  return 0;
}

