// FUN_68082fe8 @ 0x68082fe8 (72 bytes)

int * FUN_68082fe8(int *param_1)

{
  if ((char)param_1[1] == '\0') {
    if (-1 < param_1[2]) goto LAB_68082ffe;
  }
  else if (*param_1 != 0) {
LAB_68082ffe:
    if (param_1[3] == 0) {
      if (param_1[4] == 0x47) {
        FUN_67ff9188(0x82e4ac88,param_1[2]);
      }
    }
    else {
      FUN_6809adb6(*param_1);
    }
    *param_1 = 0;
    *(undefined1 *)(param_1 + 1) = 0;
    param_1[2] = -1;
    param_1[3] = 0;
    return param_1;
  }
  return param_1;
}

