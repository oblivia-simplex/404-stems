// FUN_67fd04a8 @ 0x67fd04a8 (58 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fd04a8(undefined4 param_1,int param_2)

{
  char cVar1;
  
  if (*(char *)(param_2 + 1) != -0x30) {
    return;
  }
  cVar1 = *(char *)(param_2 + 2);
  if (cVar1 == ' ' || cVar1 == '\x1f') {
    FUN_68069380(7);
    return;
  }
  if (cVar1 != '\x11') {
    return;
  }
  if (_DAT_80591e38 != 4) {
    return;
  }
  _DAT_80591e38 = 5;
  FUN_67fd0658();
  return;
}

