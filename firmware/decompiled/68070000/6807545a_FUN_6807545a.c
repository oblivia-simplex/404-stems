// FUN_6807545a @ 0x6807545a (88 bytes)

undefined8
FUN_6807545a(undefined4 param_1,uint param_2,int param_3,undefined4 param_4,int *param_5,
            undefined4 param_6,undefined4 *param_7)

{
  undefined4 uVar1;
  
  if (param_7 != (undefined4 *)0x0) {
    if (*(char *)(*(int *)(param_3 + 0x34) + 0x2d) == '\x03') {
      uVar1 = 0x800000;
    }
    else {
      uVar1 = 0x10000;
    }
    *param_7 = uVar1;
  }
  if (((param_3 != 0) && (*(int *)(param_3 + 0x34) != 0)) &&
     ((param_5 == (int *)0x0 || (*param_5 != 0)))) {
    if (*(char *)(*(int *)(param_3 + 0x34) + 0x2d) == '\x03') {
      if ((param_2 != 0) && (param_2 < 0x14)) goto LAB_680754a6;
    }
    else if ((param_2 != 0) && (param_2 < 0x16)) {
LAB_680754a6:
      uVar1 = FUN_6806d636();
      return CONCAT44(param_5,uVar1);
    }
  }
  return CONCAT44(param_2,10);
}

