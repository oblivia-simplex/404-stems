// FUN_6807f544 @ 0x6807f544 (36 bytes)

int FUN_6807f544(ushort *param_1,ushort *param_2,int param_3)

{
  ushort uVar1;
  bool bVar2;
  
  while( true ) {
    bVar2 = param_3 == 0;
    param_3 = param_3 + -1;
    if (bVar2) {
      return 0;
    }
    uVar1 = *param_1;
    if (((uVar1 == 0) || (*param_2 == 0)) || (uVar1 != *param_2)) break;
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
  }
  return (uint)uVar1 - (uint)*param_2;
}

