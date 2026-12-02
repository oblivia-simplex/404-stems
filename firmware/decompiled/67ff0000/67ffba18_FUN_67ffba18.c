// FUN_67ffba18 @ 0x67ffba18 (60 bytes)

undefined4 FUN_67ffba18(int param_1,undefined4 param_2)

{
  int extraout_r1;
  
  FUN_680a4738(*(undefined4 *)(param_1 + 0x2014),param_2,param_2,0,1);
  if (-1 < extraout_r1) {
    *(int *)(param_1 + 0x2000) = param_1;
    *(undefined4 *)(param_1 + 0x2004) = 0;
    *(undefined4 *)(param_1 + 0x2018) = 0;
    *(undefined4 *)(param_1 + 0x201c) = 0;
    *(undefined4 *)(param_1 + 0x2010) = 0;
    return 0;
  }
  return 0xffffffff;
}

