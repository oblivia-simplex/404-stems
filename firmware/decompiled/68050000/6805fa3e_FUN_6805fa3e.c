// FUN_6805fa3e @ 0x6805fa3e (168 bytes)

void FUN_6805fa3e(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  *(undefined4 *)(param_1 + 0x48) = 0xc;
  if ((*(byte *)(param_1 + 0x10) & 1) == 0) {
    *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0xc);
    *(undefined1 *)(param_1 + 0x4c) = *(undefined1 *)(param_1 + 10);
  }
  else {
    *(undefined1 *)(param_1 + 0x4c) = 1;
    *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0xc) + *(int *)(param_1 + 0x18);
  }
  uVar1 = (uint)*(byte *)(param_1 + 9);
  *(short *)(param_1 + 0x4e) = (short)(1 << (uint)*(byte *)(param_1 + 8));
  iVar2 = *(byte *)(param_1 + 8) + uVar1;
  *(undefined1 *)(param_1 + 0x4d) = 3;
  *(int *)(param_1 + 0x50) = 1 << uVar1;
  *(int *)(param_1 + 0x58) = (*(int *)(param_1 + 0x20) + -2 << uVar1) + *(int *)(param_1 + 0x38);
  *(undefined4 *)(param_1 + 0x5c) = 0;
  uVar3 = thunk_EXT_FUN_0000e558(1,0,iVar2);
  uVar4 = thunk_EXT_FUN_0000e57e(0xffffffff,0xffffffff,iVar2);
  if ((int)((ulonglong)uVar4 >> 0x20) == 0) {
    *(undefined4 *)(param_1 + 0x60) = 0xffffffff;
    *(undefined4 *)(param_1 + 100) = 0xffffffff;
    *(int *)(param_1 + 0x68) = (int)uVar4;
    if ((int)uVar3 != 1 || (int)((ulonglong)uVar3 >> 0x20) + -1 + (uint)((int)uVar3 != 0) != 0) {
      *(int *)(param_1 + 0x68) = (int)uVar4 + 1;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x68) = 0xfffffffe;
    uVar3 = thunk_EXT_FUN_0000e558(0xfffffffe,0,iVar2);
    *(undefined8 *)(param_1 + 0x60) = uVar3;
  }
  return;
}

