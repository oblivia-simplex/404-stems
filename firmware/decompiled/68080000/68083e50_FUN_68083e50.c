// FUN_68083e50 @ 0x68083e50 (48 bytes)

void FUN_68083e50(int param_1,uint param_2)

{
  if (9 < (int)param_2) {
    param_2 = 10;
  }
  param_2 = param_2 & ~((int)param_2 >> 0x1f);
  *(uint *)(param_1 + 0x548) = param_2;
  prm_set(&DAT_82e009d0,0x88,param_2,0xffffffff);
  *(undefined4 *)(param_1 + 0x558) = 0;
  *(undefined4 *)(param_1 + 0x55c) = 0;
  return;
}

