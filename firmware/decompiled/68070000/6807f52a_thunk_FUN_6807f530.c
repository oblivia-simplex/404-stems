// thunk_FUN_6807f530 @ 0x6807f52a (2 bytes)

int thunk_FUN_6807f530(ushort *param_1,ushort *param_2)

{
  ushort uVar1;
  
  while( true ) {
    uVar1 = *param_1;
    if (((uVar1 == 0) || (*param_2 == 0)) || (uVar1 != *param_2)) break;
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
  }
  return (uint)uVar1 - (uint)*param_2;
}

