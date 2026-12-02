// FUN_680f3f88 @ 0x680f3f88 (24 bytes)

undefined4 FUN_680f3f88(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  
  uVar1 = 0x40;
  if (param_3 < 0) {
    uVar1 = 0x3f;
  }
  (**(code **)(*param_1 + 0x18))(param_1,uVar1);
  return 0;
}

