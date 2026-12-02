// FUN_68134cc0 @ 0x68134cc0 (50 bytes)

void FUN_68134cc0(int param_1)

{
  uint uVar1;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  uStack_c = *(undefined4 *)(param_1 + 0x10);
  uStack_10 = *(undefined4 *)(param_1 + 0xc);
  uStack_14 = *(undefined4 *)(param_1 + 8);
  uStack_18 = *(undefined4 *)(param_1 + 4);
  uVar1 = FUN_68148938(&uStack_18);
  if (*(byte *)(param_1 + 0x29c) != uVar1) {
    *(char *)(param_1 + 0x29c) = (char)uVar1;
    FUN_68095ad8(param_1);
  }
  return;
}

