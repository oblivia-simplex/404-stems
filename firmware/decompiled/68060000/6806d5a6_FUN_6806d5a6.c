// FUN_6806d5a6 @ 0x6806d5a6 (144 bytes)

undefined4
FUN_6806d5a6(int param_1,int param_2,int *param_3,undefined4 param_4,undefined4 *param_5,
            undefined4 *param_6,undefined4 *param_7,undefined4 param_8)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar1 = 0x800000;
  if (param_6 != (undefined4 *)0x0) {
    uVar3 = uVar1;
    if (*(char *)(*(int *)(param_1 + 4) + 0x2d) != '\x03') {
      uVar3 = 0x10000;
    }
    *param_6 = uVar3;
  }
  if (param_7 != (undefined4 *)0x0) {
    if (*(char *)(*(int *)(param_1 + 4) + 0x2d) != '\x03') {
      uVar1 = 0x10000;
    }
    *param_7 = uVar1;
  }
  if ((((param_2 == 0) || (param_5 == (undefined4 *)0x0)) || (param_3 == (int *)0x0)) ||
     ((*param_3 == 0 || (iVar2 = FUN_6807b880(param_3), iVar2 == 0)))) {
    uVar1 = 10;
  }
  else {
    *param_5 = 0;
    if (*(char *)(*(int *)(param_1 + 4) + 0x2d) == '\x03') {
      uVar1 = FUN_68065e92(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
    }
    else {
      uVar1 = FUN_6806cd3e();
    }
  }
  return uVar1;
}

