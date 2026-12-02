// FUN_67ff70b0 @ 0x67ff70b0 (78 bytes)

undefined4 FUN_67ff70b0(int *param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if ((char)param_1[1] == '\0') {
    if (param_1[2] < 0) {
      return 0;
    }
  }
  else if (*param_1 == 0) {
    return 0;
  }
  if (param_1[3] == 0) {
    if (param_1[4] != 0x47) {
      return 0;
    }
    uVar1 = FUN_67ff9108(0x82e4ac88,param_1[2],param_2,param_3);
    return uVar1;
  }
  uVar1 = FUN_67fe71be(*param_1,param_1[3],param_2,param_2 >> 0x1f,param_3);
  return uVar1;
}

