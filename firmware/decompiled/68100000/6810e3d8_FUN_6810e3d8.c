// FUN_6810e3d8 @ 0x6810e3d8 (92 bytes)

void FUN_6810e3d8(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  
  local_28 = 2;
  local_30 = 2;
  local_20 = 0;
  uStack_1c = 0;
  local_24 = 1;
  local_18 = 1;
  uStack_2c = param_4;
  FUN_681244b8();
  (**(code **)(*param_1 + 0x13c))(param_1,&local_30,0);
  param_1[0x3ea] = 1;
  param_1[0x3eb] = param_3;
  param_1[0x3ec] = param_2;
  param_1[0x2b] = param_3;
  (**(code **)(*param_1 + 0x9c))(param_1,0);
  FUN_68124910(param_1,param_1 + 0x3ea);
  return;
}

