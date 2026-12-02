// FUN_680e2868 @ 0x680e2868 (24 bytes)

undefined4 FUN_680e2868(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  
  uVar1 = 0x40;
  if (param_3 < 0) {
    uVar1 = 0x3f;
  }
  (**(code **)(*param_1 + 0x18))(param_1,uVar1);
  return 0;
}

