// FUN_67ffdf58 @ 0x67ffdf58 (92 bytes)

int FUN_67ffdf58(int *param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  undefined *puVar2;
  int local_30 [8];
  
  if (*param_3 == 'w') {
    if (param_3[1] == '+') {
      puVar2 = &DAT_67ffdfbc;
    }
    else {
      puVar2 = &DAT_67ffdfb8;
    }
    iVar1 = FUN_67feaf60(param_2,puVar2);
    *param_1 = iVar1;
    if (iVar1 != 0) {
      param_1[1] = 1;
      return 1;
    }
  }
  else if (*param_3 == 'r') {
    iVar1 = FUN_67feaf60(param_2,s_Attenuator_8023f4c6 + 9);
    *param_1 = iVar1;
    if (iVar1 != 0) {
      FUN_67ffa53c(param_2,local_30);
      param_1[1] = local_30[0];
      return local_30[0];
    }
  }
  return -1;
}

