// FUN_680b4ab8 @ 0x680b4ab8 (90 bytes)

void FUN_680b4ab8(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  undefined1 auStack_28 [4];
  undefined4 uStack_24;
  
  iVar1 = (**(code **)(*param_1 + 0x18))(param_1);
  if (-1 < iVar1) {
    (**(code **)(*param_1 + 0x24))(param_1,auStack_28);
    (**(code **)(*param_1 + 0xc))(param_1,uStack_24);
    (**(code **)(*param_1 + 0xec))(param_1,param_2,param_3,param_4,param_5);
    (**(code **)(*param_1 + 0x1c))(param_1,auStack_28);
  }
  return;
}

