// FUN_680b3888 @ 0x680b3888 (68 bytes)

void FUN_680b3888(int *param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_18 [4];
  undefined4 uStack_14;
  
  iVar1 = (**(code **)(*param_1 + 0x18))(param_1);
  if (-1 < iVar1) {
    (**(code **)(*param_1 + 0x24))(param_1,auStack_18);
    (**(code **)(*param_1 + 0xc))(param_1,uStack_14);
    (**(code **)(*param_1 + 0xc0))(param_1,param_2);
    (**(code **)(*param_1 + 0x1c))(param_1,auStack_18);
  }
  return;
}

