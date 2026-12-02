// FUN_67fb1e48 @ 0x67fb1e48 (86 bytes)

void FUN_67fb1e48(int param_1)

{
  int iVar1;
  uint uVar2;
  
  *(undefined1 *)(param_1 + 0x23) = 8;
  *(undefined1 *)(param_1 + 0x21) = *(undefined1 *)(param_1 + 0x20);
  *(undefined1 *)(param_1 + 0x22) = *(undefined1 *)(param_1 + 0x20);
  *(short *)(param_1 + 0x1e) = (short)*(char *)(param_1 + 0x1c);
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  *(uint *)(param_1 + 0x24) = *(uint *)(param_1 + 0x24) & 0xfffffffc;
  *(undefined2 *)(param_1 + 0x6c) = 0;
  iVar1 = *(int *)(param_1 + 0x80);
  uVar2 = *(uint *)(param_1 + 0x14);
  *(undefined4 *)(iVar1 + -0x24) = 0xfffffffd;
  *(undefined4 *)(iVar1 + -0xc) = 0;
  *(uint *)(iVar1 + -8) = uVar2 & 0xfffffffe;
  *(undefined4 *)(iVar1 + -4) = 0x1000000;
  *(int *)(param_1 + 0x84) = iVar1 + -0x44;
  return;
}

