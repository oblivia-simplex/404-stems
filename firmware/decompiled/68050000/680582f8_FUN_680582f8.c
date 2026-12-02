// FUN_680582f8 @ 0x680582f8 (74 bytes)

undefined4 FUN_680582f8(int param_1,undefined4 param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  code *pcVar2;
  
  param_3 = param_3 + DAT_680586d8;
  if (param_3 == 0) {
    pcVar2 = *(code **)(*(int *)(param_1 + 0x10) + 0x1c);
  }
  else {
    if (param_3 != -0x3fffffff) {
      if (param_3 != -0x3ffffffe) {
        return 1;
      }
      uVar1 = (**(code **)(param_1 + 0x18))(*param_4,param_4[1]);
      goto LAB_68058336;
    }
    param_4 = (undefined4 *)*param_4;
    pcVar2 = *(code **)(*(int *)(param_1 + 0x10) + 0x10);
  }
  uVar1 = (*pcVar2)(param_2,param_4);
LAB_68058336:
  uVar1 = FUN_68058b96(param_1,uVar1);
  return uVar1;
}

