// FUN_6802d4f8 @ 0x6802d4f8 (44 bytes)

void FUN_6802d4f8(void)

{
  int iVar1;
  undefined4 uStack_1c;
  undefined1 auStack_18 [8];
  
  iVar1 = FUN_67fd0438(&uStack_1c,auStack_18);
  if (iVar1 != 0) {
    do {
      FUN_67fd04a8(uStack_1c,auStack_18);
      iVar1 = FUN_67fd0438(&uStack_1c,auStack_18);
    } while (iVar1 != 0);
  }
  return;
}

