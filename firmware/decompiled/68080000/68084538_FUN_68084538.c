// FUN_68084538 @ 0x68084538 (14 bytes)

int FUN_68084538(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = param_2 * param_1 + 7;
  return (int)(iVar1 + ((uint)(iVar1 >> 0x1f) >> 0x1d)) >> 3;
}

