// FUN_6807802e @ 0x6807802e (36 bytes)

void FUN_6807802e(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  *(undefined4 *)(param_1 + 0xaa050) = param_2;
  *(undefined4 *)(param_1 + 0xaa05c) = param_3;
  *(short *)(param_1 + 0xaa04c) = (short)param_4;
  *(short *)(param_1 + 0xaa04e) = (short)param_5;
  FUN_6807f3a2(param_2,0,(param_4 + param_5) * 0x2c);
  return;
}

