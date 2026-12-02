// thunk_FUN_6807f4b2 @ 0x6807f4ac (2 bytes)

int thunk_FUN_6807f4b2(byte *param_1,byte *param_2)

{
  byte bVar1;
  
  while( true ) {
    bVar1 = *param_1;
    if (((bVar1 == 0) || (*param_2 == 0)) || (bVar1 != *param_2)) break;
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
  }
  return (uint)bVar1 - (uint)*param_2;
}

