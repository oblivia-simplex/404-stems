// FUN_6810af38 @ 0x6810af38 (54 bytes)

void FUN_6810af38(int param_1)

{
  int iVar1;
  
  iVar1 = sys_get(&DAT_80591adc,0x1a,0);
  *(bool *)(param_1 + 0x16c) = iVar1 != 0;
  *(bool *)(param_1 + 0x16d) = iVar1 != 0;
  FUN_68084c58(param_1,0x32);
  FUN_68095ad8(param_1);
  return;
}

