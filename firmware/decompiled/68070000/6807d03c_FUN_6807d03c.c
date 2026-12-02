// FUN_6807d03c @ 0x6807d03c (80 bytes)

undefined8
FUN_6807d03c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,int *param_6,undefined4 *param_7)

{
  int iVar1;
  undefined4 uVar2;
  
  do {
    uVar2 = param_5;
    iVar1 = FUN_6807cbf8(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  } while (iVar1 == 0x2a);
  if (iVar1 != 0) {
    if (*param_6 != -1) {
      uVar2 = 0xffffffff;
      FUN_6807d01c(param_1,*param_6,param_3);
    }
    *param_6 = -1;
    *param_7 = 0xffffffff;
  }
  return CONCAT44(uVar2,iVar1);
}

