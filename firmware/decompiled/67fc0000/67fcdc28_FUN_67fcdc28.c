// FUN_67fcdc28 @ 0x67fcdc28 (34 bytes)

void FUN_67fcdc28(int param_1,int param_2,undefined4 param_3,char *param_4)

{
  char cVar1;
  
  param_2 = param_2 + param_1 * 0x10;
  cVar1 = -0x21;
  if (param_2 < 0x50) {
    cVar1 = '/';
  }
  *(bool *)param_3 = 0x4f < param_2;
  *param_4 = cVar1 + (char)param_2;
  return;
}

