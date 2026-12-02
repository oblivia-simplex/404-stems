// FUN_6813d6e8 @ 0x6813d6e8 (100 bytes)

undefined4 FUN_6813d6e8(int param_1)

{
  int iVar1;
  undefined1 auStack_2c [8];
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  
  iVar1 = thunk_FUN_680c5bc0(0x80d4e708,*(undefined4 *)(param_1 + 4),auStack_2c);
  if ((iVar1 != 0) && (iStack_24 == 2)) {
    *(int *)(param_1 + 8) = iStack_20;
    *(int *)(param_1 + 0xc) = iStack_1c - iStack_20;
    *(undefined4 *)(param_1 + 0x10) = 0;
    thunk_EXT_FUN_0000f85a(param_1 + 0x15,0x800);
    *(undefined4 *)(param_1 + 0x818) = 2;
    *(undefined4 *)(param_1 + 0x81c) = 1;
    *(undefined4 *)(param_1 + 0x820) = 1;
    *(undefined4 *)(param_1 + 0x824) = 48000;
    *(undefined4 *)(param_1 + 0x828) = 0x10;
    return 1;
  }
  *(undefined1 *)(param_1 + 0x14) = 1;
  return 0;
}

