// FUN_6806d6c8 @ 0x6806d6c8 (82 bytes)

undefined8
FUN_6806d6c8(int param_1,int *param_2,int param_3,int param_4,int *param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  piVar3 = param_2;
  if ((((param_1 == 0) || (piVar3 = param_2, param_3 == 0)) || (piVar3 = param_2, param_4 == 0)) ||
     (((piVar3 = param_2, param_5 == (int *)0x0 || (piVar3 = param_2, *param_5 == 0)) ||
      (piVar3 = param_2, iVar1 = FUN_6807b880(param_5), iVar1 == 0)))) {
    param_5 = piVar3;
    uVar2 = 10;
  }
  else if (*(char *)(param_4 + 0x2d) == '\x03') {
    uVar2 = FUN_6806648c(param_1,param_2,param_3,param_4,param_5,0,param_6);
  }
  else {
    uVar2 = FUN_6806d304();
  }
  return CONCAT44(param_5,uVar2);
}

