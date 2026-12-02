// FUN_6811e598 @ 0x6811e598 (44 bytes)

bool FUN_6811e598(int param_1,int param_2)

{
  if (param_2 == 0x31) {
    *(undefined1 *)(param_1 + 0x22) = 1;
    FUN_68085628(param_1,500);
    FUN_68086860(param_1);
  }
  return param_2 == 0x31;
}

