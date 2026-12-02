// FUN_6802daf8 @ 0x6802daf8 (76 bytes)

void FUN_6802daf8(int param_1)

{
  undefined1 auStack_20 [12];
  
  FUN_6809da90(auStack_20);
  while ((*(short *)(param_1 + 0x2020) != 0 || (*(short *)(param_1 + 0x2038) != 0))) {
    thunk_EXT_FUN_0001cd04(param_1 + 0x200c,auStack_20);
    FUN_680f5ad0(param_1 + 0x2044,auStack_20);
  }
  thunk_EXT_FUN_0001d2da(param_1 + 0x2044);
  FUN_680a86f0(auStack_20);
  return;
}

