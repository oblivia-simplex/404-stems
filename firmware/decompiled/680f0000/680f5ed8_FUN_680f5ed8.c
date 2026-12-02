// FUN_680f5ed8 @ 0x680f5ed8 (86 bytes)

void FUN_680f5ed8(int param_1)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0x1a28) = 0;
  *(undefined4 *)(param_1 + 0x1a30) = 8;
  *(undefined4 *)(param_1 + 0x1a34) = 0;
  *(undefined4 *)(param_1 + 0x1a2c) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0x32;
  *(undefined4 *)(param_1 + 0x10) = 0x32;
  *(undefined4 *)(param_1 + 0x1a4c) = 0;
  *(undefined4 *)(param_1 + 0x1ad4) = 1;
  *(undefined4 *)(param_1 + 0x1ad8) = 0;
  *(undefined4 *)(param_1 + 0x1a44) = 0;
  *(undefined4 *)(param_1 + 0x1a38) = 0;
  *(undefined4 *)(param_1 + 0x1a3c) = 0;
  *(undefined4 *)(param_1 + 0x1adc) = 0;
  *(undefined4 *)(param_1 + 0x1ae0) = 0;
  iVar1 = thunk_FUN_6809fab0(3);
  if (0x7e < (iVar1 - 1U & 0xffff)) {
    iVar1 = 0x40;
  }
  *(undefined4 *)(param_1 + 0x1ae8) = 0;
  *(int *)(param_1 + 0x1ae4) = iVar1;
  thunk_EXT_FUN_0000f85a(param_1 + 0x1a51,0x80);
  return;
}

