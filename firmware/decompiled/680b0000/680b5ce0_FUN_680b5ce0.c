// FUN_680b5ce0 @ 0x680b5ce0 (68 bytes)

void FUN_680b5ce0(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_18 [4];
  undefined4 uStack_14;
  
  iVar1 = (**(code **)(*param_1 + 0x18))(param_1);
  if (-1 < iVar1) {
    (**(code **)(*param_1 + 0x24))(param_1,auStack_18);
    (**(code **)(*param_1 + 0xc))(param_1,uStack_14);
    (**(code **)(*param_1 + 0x100))(param_1,param_2);
    (**(code **)(*param_1 + 0x1c))(param_1,auStack_18);
  }
  return;
}

