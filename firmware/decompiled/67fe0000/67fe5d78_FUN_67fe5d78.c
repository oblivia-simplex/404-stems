// FUN_67fe5d78 @ 0x67fe5d78 (58 bytes)

undefined4
FUN_67fe5d78(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  if (*param_1 == 0) {
    return 0;
  }
  FUN_67fe9f10(*param_1,param_2,param_3,param_4,param_5);
  if ((param_2 == 0) && (param_1[0x14] != 0)) {
    FUN_6809b938(param_1,0xffffffff);
    return 1;
  }
  return 1;
}

