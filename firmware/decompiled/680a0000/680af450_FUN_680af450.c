// FUN_680af450 @ 0x680af450 (44 bytes)

undefined4 FUN_680af450(int *param_1,undefined4 param_2,int param_3)

{
  if (*param_1 == 0) {
    return 0;
  }
  FUN_680a9800();
  if ((param_3 == 0) && (param_1[0x14] != 0)) {
    FUN_6809b938(param_1,0xffffffff);
    return 1;
  }
  return 1;
}

