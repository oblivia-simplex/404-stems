// FUN_68085628 @ 0x68085628 (10 bytes)

void FUN_68085628(int param_1,uint param_2)

{
  param_2 = param_2 & ~((int)param_2 >> 0x1f);
  *(uint *)(param_1 + 0xc) = param_2;
  *(uint *)(param_1 + 0x10) = param_2;
  return;
}

