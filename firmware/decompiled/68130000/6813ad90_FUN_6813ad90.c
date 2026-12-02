// FUN_6813ad90 @ 0x6813ad90 (116 bytes)

void FUN_6813ad90(int param_1)

{
  ushort uVar1;
  int iVar2;
  
  uVar1 = FUN_680854f8(7);
  if (6 < uVar1) {
    uVar1 = 0;
  }
  *(ushort *)(param_1 + 0x1ae4) = uVar1;
  *(undefined4 *)(param_1 + 8) = 5000;
  *(undefined4 *)(param_1 + 0xc) = 0x32;
  *(undefined4 *)(param_1 + 0x10) = 0x32;
  iVar2 = thunk_FUN_6809fab0(1);
  *(undefined4 *)(param_1 + 0x1aa5) = 0x1010101;
  *(undefined4 *)(param_1 + 0x1aa9) = 0x1010101;
  *(undefined2 *)(param_1 + 0x1aad) = 0x101;
  if (0x7d < (iVar2 - 1U & 0xffff)) {
    iVar2 = 0x40;
  }
  *(undefined4 *)(param_1 + 0x1ab8) = 1;
  *(int *)(param_1 + 0x1abc) = iVar2;
  *(undefined4 *)(param_1 + 0x1ac0) = 10;
  *(undefined4 *)(param_1 + 0x1ac4) = 3;
  *(undefined4 *)(param_1 + 0x1ac8) = 3;
  *(undefined4 *)(param_1 + 0x1acc) = 0;
  *(undefined1 *)(param_1 + 0x1ad0) = 0;
  *(undefined4 *)(param_1 + 0x1ab0) = 0;
  *(undefined4 *)(param_1 + 0x1a9c) = 0xff;
  return;
}

