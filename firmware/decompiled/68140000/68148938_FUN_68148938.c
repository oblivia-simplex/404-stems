// FUN_68148938 @ 0x68148938 (34 bytes)

bool FUN_68148938(int *param_1,int param_2,int param_3)

{
  if (((*param_1 <= param_2) && (param_2 <= param_1[2])) && (param_1[1] <= param_3)) {
    return param_3 <= param_1[3];
  }
  return false;
}

