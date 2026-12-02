// FUN_6807e1dc @ 0x6807e1dc (132 bytes)

undefined4
FUN_6807e1dc(int param_1,undefined4 param_2,int *param_3,int *param_4,int *param_5,
            undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r3;
  undefined4 extraout_r12;
  undefined4 local_68 [20];
  
  if ((((param_1 == 0) || (param_3 == (int *)0x0)) || (param_4 == (int *)0x0)) ||
     (param_5 == (int *)0x0)) {
    uVar2 = 10;
  }
  else {
    *param_3 = -1;
    *param_4 = -1;
    *param_5 = 0;
    local_68[0] = 0;
    FUN_6807e1b6(local_68,0,param_1,local_68,0,0,param_6);
    iVar1 = FUN_6807d03c(local_68,extraout_r12,0,1,0xffffffff,param_3,param_4);
    if (iVar1 == 0) {
      if ((*param_3 == -1) || (*param_4 == -1)) {
        *param_3 = -1;
        *param_4 = -1;
        *param_5 = 0;
      }
      else {
        *param_5 = (*param_4 - *param_3) + 1;
      }
    }
    FUN_6807e12e(local_68);
    uVar2 = extraout_r3;
  }
  return uVar2;
}

