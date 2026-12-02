// FUN_68104ef0 @ 0x68104ef0 (180 bytes)

void FUN_68104ef0(undefined4 param_1,int param_2,int param_3,undefined4 param_4,int param_5,
                 int param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int local_3c;
  undefined4 local_38;
  int local_34;
  undefined4 local_30;
  int local_2c;
  undefined4 local_28;
  int local_24;
  undefined4 local_20;
  
  FUN_6809e730(&local_2c,param_5 + -2,10);
  FUN_6809e710(&local_2c,param_2 + 1,param_3 + 1);
  uVar1 = 0;
  if (param_6 == 0) {
    uVar1 = 0xffffff;
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffff;
  }
  local_30 = local_20;
  local_34 = local_24;
  local_38 = local_28;
  local_3c = local_2c;
  FUN_68094240(param_1,uVar1);
  FUN_68093f38(&local_3c,1,1);
  FUN_68093fd0(param_1,&local_3c);
  FUN_68094240(param_1,uVar2);
  FUN_68094008(param_1,&local_2c);
  FUN_68094240(param_1,0x1000000);
  FUN_6809dad8(param_1,uVar2,0xffffffff);
  FUN_6809db98(param_1,6);
  FUN_6809aa60(param_1,((local_2c + local_24) - (local_2c + local_24 >> 0x1f)) * 0x8000 >> 0x10,
               (int)(short)((short)local_28 + 2),param_4);
  return;
}

