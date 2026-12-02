// FUN_6807db2c @ 0x6807db2c (56 bytes)

undefined4
FUN_6807db2c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  
  if ((param_1 == 0) || (*(int *)(param_1 + 0x30) == 0)) {
    uVar1 = 10;
  }
  else if ((int)*(char *)(*(int *)(param_1 + 0x34) + 0xaa08c) - 0x41U < 0x1a) {
    uVar1 = FUN_6807d6ba(param_1,param_2,2,param_4,param_3,param_4,param_5,param_6,param_7);
  }
  else {
    uVar1 = 0x23;
  }
  return uVar1;
}

