// FUN_6807f4c6 @ 0x6807f4c6 (36 bytes)

int FUN_6807f4c6(byte *param_1,byte *param_2,int param_3)

{
  byte bVar1;
  bool bVar2;
  
  while( true ) {
    bVar2 = param_3 == 0;
    param_3 = param_3 + -1;
    if (bVar2) {
      return 0;
    }
    bVar1 = *param_1;
    if (((bVar1 == 0) || (*param_2 == 0)) || (bVar1 != *param_2)) break;
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
  }
  return (uint)bVar1 - (uint)*param_2;
}

