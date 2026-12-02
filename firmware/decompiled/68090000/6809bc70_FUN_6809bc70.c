// FUN_6809bc70 @ 0x6809bc70 (64 bytes)

void FUN_6809bc70(int *param_1,int param_2)

{
  int *piVar1;
  
  FUN_680a47c8();
  if (*param_1 != 0) {
    piVar1 = (int *)(*param_1 + 0x143e0);
    if (param_2 == 0) {
      if (*piVar1 != 0) {
        *piVar1 = -1;
      }
      FUN_680a47b8();
      FUN_6809ee60();
      return;
    }
    *piVar1 = 2;
  }
  FUN_680a47b8();
  FUN_6809ee60();
  return;
}

