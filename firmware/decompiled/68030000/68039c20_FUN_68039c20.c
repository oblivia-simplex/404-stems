// FUN_68039c20 @ 0x68039c20 (20 bytes)

void FUN_68039c20(undefined4 param_1,code *param_2)

{
  int iVar1;
  
  iVar1 = (*param_2)(0,param_1);
  if (iVar1 != 0) {
    *(code **)(iVar1 + 0x98) = param_2;
  }
  return;
}

