// FUN_67fbaf5a @ 0x67fbaf5a (36 bytes)

void FUN_67fbaf5a(int param_1)

{
  char cVar1;
  uint uVar2;
  
  thunk_EXT_FUN_800ded08();
  uVar2 = (int)*(char *)(param_1 + 1) + 1;
  cVar1 = (char)uVar2;
  *(byte *)(param_1 + 1) = cVar1 - (cVar1 + (char)((uVar2 & 0xffff) >> 0xe) & 0xfcU);
  thunk_EXT_FUN_800decf8();
  return;
}

