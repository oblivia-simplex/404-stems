// FUN_6805c5c0 @ 0x6805c5c0 (54 bytes)

void FUN_6805c5c0(int param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  
  bVar1 = *(byte *)(param_1 + 0x10);
  iVar3 = *(int *)(param_1 + 0xc);
  iVar2 = *(int *)(param_1 + 8);
  *(byte *)(iVar2 + 0x1a) = bVar1 & 0x1f;
  iVar2 = iVar2 + (uint)bVar1 * 0x20;
  *(undefined2 *)(iVar2 + 0x101c) = 0;
  *(undefined4 *)(&LAB_00001018 + iVar2) = 0;
  if (iVar3 == 0) {
    return;
  }
  *(undefined1 *)(param_1 + 0x11) = 0;
  *(undefined1 *)(param_1 + 0x12) = 0;
  *(undefined1 *)(param_1 + 0x13) = 0;
  return;
}

