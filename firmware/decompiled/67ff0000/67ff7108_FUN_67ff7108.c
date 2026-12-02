// FUN_67ff7108 @ 0x67ff7108 (70 bytes)

void FUN_67ff7108(int *param_1)

{
  if ((char)param_1[1] == '\0') {
    if (param_1[2] < 0) {
      return;
    }
  }
  else if (*param_1 == 0) {
    return;
  }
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
  return;
}

