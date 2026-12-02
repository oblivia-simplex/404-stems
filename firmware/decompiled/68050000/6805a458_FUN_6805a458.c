// FUN_6805a458 @ 0x6805a458 (28 bytes)

bool FUN_6805a458(int param_1,int *param_2)

{
  if (*param_2 == *(int *)(param_1 + 0x70)) {
    return (short)param_2[1] == *(short *)(param_1 + 0x74);
  }
  return false;
}

