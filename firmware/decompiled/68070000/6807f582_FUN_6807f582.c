// FUN_6807f582 @ 0x6807f582 (24 bytes)

int FUN_6807f582(int param_1,uint param_2,int param_3,int param_4)

{
  uint uVar1;
  
  while( true ) {
    uVar1 = (uint)*(ushort *)(param_4 + param_3 * 2);
    if (uVar1 == param_2) {
      param_1 = param_4 + param_3 * 2;
    }
    if (uVar1 == 0) break;
    param_3 = param_3 + 1;
  }
  return param_1;
}

