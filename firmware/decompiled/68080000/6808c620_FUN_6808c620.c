// FUN_6808c620 @ 0x6808c620 (38 bytes)

bool FUN_6808c620(int *param_1,int *param_2)

{
  if (((*param_1 <= *param_2) && (*param_2 <= param_1[2])) && (param_1[1] <= param_2[1])) {
    return param_2[1] <= param_1[3];
  }
  return false;
}

