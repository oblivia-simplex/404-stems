// FUN_680842e8 @ 0x680842e8 (32 bytes)

void FUN_680842e8(int param_1,undefined4 param_2,char *param_3)

{
  char cVar1;
  
  cVar1 = -0x21;
  if (param_1 < 0x50) {
    cVar1 = '/';
  }
  *(bool *)param_2 = 0x4f < param_1;
  *param_3 = (char)param_1 + cVar1;
  return;
}

