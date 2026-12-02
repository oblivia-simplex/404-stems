// FUN_680783c4 @ 0x680783c4 (44 bytes)

undefined4 FUN_680783c4(int param_1,undefined4 param_2,uint param_3,int param_4,undefined4 param_5)

{
  undefined4 uVar1;
  
  if ((*(uint *)(param_1 + 4) <= param_3) && ((param_3 + param_4) - 1 < *(uint *)(param_1 + 0x44)))
  {
    uVar1 = FUN_68077bee(param_1,param_1 + 0xaa054,param_2,param_3,param_4,param_5);
    return uVar1;
  }
  return 0x10;
}

