// FUN_68039618 @ 0x68039618 (36 bytes)

void FUN_68039618(int *param_1,int param_2)

{
  int iVar1;
  
  if (0 < param_1[0x14]) {
    iVar1 = param_1[0x13];
    param_1[0x13] = iVar1 - param_2;
    if (0 < iVar1 - param_2) {
      return;
    }
    (**(code **)(*param_1 + 0x28))(param_1);
    param_1[0x13] = param_1[0x14];
  }
  return;
}

