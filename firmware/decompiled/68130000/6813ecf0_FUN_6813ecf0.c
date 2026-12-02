// FUN_6813ecf0 @ 0x6813ecf0 (108 bytes)

int FUN_6813ecf0(int param_1)

{
  int iVar1;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined1 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  uStack_20 = *(undefined4 *)(param_1 + 4);
  uStack_34 = 0x8022caf0;
  uStack_28 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_24 = 0;
  iVar1 = FUN_68107898(&uStack_34);
  if (iVar1 != 0) {
    *(undefined4 *)(param_1 + 8) = uStack_30;
    *(undefined4 *)(param_1 + 0xc) = uStack_2c;
    *(undefined4 *)(param_1 + 0x10) = uStack_28;
    thunk_EXT_FUN_0000f85a(param_1 + 0x15,0x800);
    *(undefined4 *)(param_1 + 0x824) = uStack_1c;
    *(undefined4 *)(param_1 + 0x828) = uStack_18;
    *(undefined4 *)(param_1 + 0x818) = 1;
    *(undefined4 *)(param_1 + 0x81c) = 1;
    return iVar1;
  }
  *(undefined1 *)(param_1 + 0x14) = uStack_24;
  return 0;
}

