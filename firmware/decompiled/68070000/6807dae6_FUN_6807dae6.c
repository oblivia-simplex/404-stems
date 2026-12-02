// FUN_6807dae6 @ 0x6807dae6 (70 bytes)

undefined4 FUN_6807dae6(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 local_1c [2];
  
  local_1c[0] = 0;
  if ((param_1 == 0) || (*(int *)(param_1 + 0x30) == 0)) {
    uVar1 = 10;
  }
  else if ((int)*(char *)(*(int *)(param_1 + 0x34) + 0xaa08c) - 0x41U < 0x1a) {
    uVar1 = FUN_6807d6ba(param_1,param_2,param_3 != 0,param_4,0,0,1,param_4,local_1c);
  }
  else {
    uVar1 = 0x23;
  }
  return uVar1;
}

