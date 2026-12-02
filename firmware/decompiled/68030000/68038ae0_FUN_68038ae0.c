// FUN_68038ae0 @ 0x68038ae0 (86 bytes)

void FUN_68038ae0(void)

{
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_10;
  int iStack_c;
  
  uStack_20 = 0x80b0d538;
  uStack_10 = 0x800080;
  uStack_1c = 0x80b14f00;
  iStack_c = thunk_EXT_FUN_000036ee();
  if (iStack_c != 0) {
    FUN_68126048(0x82e0d624,&uStack_20);
    uRam82e0d658 = 0x80064e39;
    uRam82e0d65c = 0x8017de29;
  }
  FUN_67ffd5a0();
  FUN_67ffd578();
  return;
}

