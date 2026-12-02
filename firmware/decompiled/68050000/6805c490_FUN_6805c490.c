// FUN_6805c490 @ 0x6805c490 (16 bytes)

int FUN_6805c490(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = param_3 * param_1 + 7;
  return param_2 * ((int)(iVar1 + ((uint)(iVar1 >> 0x1f) >> 0x1d)) >> 3);
}

