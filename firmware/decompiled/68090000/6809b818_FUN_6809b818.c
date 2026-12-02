// FUN_6809b818 @ 0x6809b818 (42 bytes)

bool FUN_6809b818(int *param_1,int *param_2)

{
  if (((*param_2 <= param_1[2]) && (*param_1 <= param_2[2])) && (param_2[1] <= param_1[3])) {
    return param_1[1] <= param_2[3];
  }
  return false;
}

