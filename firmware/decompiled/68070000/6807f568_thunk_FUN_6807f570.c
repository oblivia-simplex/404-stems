// thunk_FUN_6807f570 @ 0x6807f568 (2 bytes)

ushort * thunk_FUN_6807f570(ushort *param_1,uint param_2)

{
  while( true ) {
    if (*param_1 == 0) {
      return (ushort *)0x0;
    }
    if (*param_1 == param_2) break;
    param_1 = param_1 + 1;
  }
  return param_1;
}

