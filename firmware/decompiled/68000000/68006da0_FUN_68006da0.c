// FUN_68006da0 @ 0x68006da0 (234 bytes)

void FUN_68006da0(int *param_1,int *param_2,uint param_3)

{
  int iVar1;
  
  if ((param_3 & 1) == 0) {
    if ((int)(param_3 << 0x1e) < 0) {
      iVar1 = *param_2 + ~param_1[2];
    }
    else if ((int)(param_3 << 0x1d) < 0) {
      iVar1 = *param_2 - *param_1;
    }
    else if ((int)(param_3 << 0x1c) < 0) {
      iVar1 = param_2[2] - param_1[2];
    }
    else if ((int)(param_3 << 0x1b) < 0) {
      iVar1 = (param_2[2] - *param_1) + 1;
    }
    else {
      iVar1 = 0;
    }
  }
  else {
    iVar1 = (*param_2 + param_2[2] + 1) / 2 - (param_1[2] + *param_1 + 1) / 2;
  }
  *param_1 = *param_1 + iVar1;
  param_1[2] = param_1[2] + iVar1;
  if ((int)(param_3 << 0x1a) < 0) {
    iVar1 = (param_2[3] + param_2[1]) / 2 - (param_1[1] + param_1[3]) / 2;
  }
  else if ((int)(param_3 << 0x19) < 0) {
    iVar1 = param_2[1] + ~param_1[3];
  }
  else if ((int)(param_3 << 0x18) < 0) {
    iVar1 = param_2[1] - param_1[1];
  }
  else if ((int)(param_3 << 0x17) < 0) {
    iVar1 = param_2[3] - param_1[3];
  }
  else if ((int)(param_3 << 0x16) < 0) {
    iVar1 = (param_2[3] - param_1[1]) + 1;
  }
  else {
    iVar1 = 0;
  }
  param_1[1] = param_1[1] + iVar1;
  param_1[3] = iVar1 + param_1[3];
  return;
}

