// FUN_680b3770 @ 0x680b3770 (78 bytes)

undefined4
FUN_680b3770(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = (**(code **)(*param_1 + 0x54))(param_1);
  (**(code **)(*param_1 + 0x58))(param_1,param_1[7]);
  uVar2 = (**(code **)(*param_1 + 300))(param_1,param_2,param_3,param_4,param_5);
  (**(code **)(*param_1 + 0x58))(param_1,uVar1);
  return uVar2;
}

