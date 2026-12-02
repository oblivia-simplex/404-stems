// FUN_68081028 @ 0x68081028 (58 bytes)

void FUN_68081028(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_28 = *param_2;
  uStack_24 = param_2[1];
  uStack_20 = param_2[2];
  uStack_1c = param_2[3];
  uStack_18 = param_2[4];
  uStack_14 = param_2[5];
  FUN_68006370(&uStack_28,param_1[5],param_1[6]);
  (**(code **)(*(int *)*param_1 + 0x104))((int *)*param_1,&uStack_28);
  return;
}

