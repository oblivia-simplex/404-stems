// FUN_6807e1b6 @ 0x6807e1b6 (38 bytes)

undefined4
FUN_6807e1b6(int param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
            undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  
  if (((param_1 != 0) && (param_3 != 0)) && (param_4 != 0)) {
    *(undefined4 *)(param_1 + 0x30) = param_2;
    *(int *)(param_1 + 0x34) = param_3;
    uVar1 = FUN_6807e140(param_1,param_4,param_5,param_6,param_7);
    return uVar1;
  }
  return 10;
}

