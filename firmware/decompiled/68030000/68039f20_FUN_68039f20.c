// FUN_68039f20 @ 0x68039f20 (6 bytes)

void FUN_68039f20(undefined1 *param_1,int param_2)

{
  if (param_2 == 0) {
    return;
  }
  FUN_68091d68(param_1 + 0x14,param_2,0x1f);
  *param_1 = 1;
  param_1[0x235] = 1;
  return;
}

