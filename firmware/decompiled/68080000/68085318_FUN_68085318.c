// FUN_68085318 @ 0x68085318 (106 bytes)

void FUN_68085318(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  iVar1 = 1;
  while( true ) {
    iVar4 = param_1 + iVar1 * 4;
    *(undefined4 *)(param_1 + iVar1 * 4) = 0x80007fff;
    *(undefined4 *)(iVar4 + 4) = 0x80007fff;
    *(undefined4 *)(iVar4 + 8) = 0x80007fff;
    if (iVar1 == 0x7d) break;
    *(undefined4 *)(iVar4 + 0xc) = 0x80007fff;
    iVar1 = iVar1 + 4;
  }
  iVar1 = (int)((longlong)(int)*(uint *)(param_1 + 0x20c) * -0x7efdfbf7 +
                ((ulonglong)*(uint *)(param_1 + 0x20c) << 0x20) >> 0x20);
  uVar2 = ((iVar1 >> 6) - (iVar1 >> 0x1f)) / (1 << (*(ushort *)(param_1 + 0x206) & 0xff));
  uVar3 = 1;
  if (1 < (int)uVar2) {
    uVar3 = uVar2;
  }
  uVar2 = uVar3 >> 2;
  *(uint *)(param_1 + 0x208) = uVar3;
  *(undefined4 *)(param_1 + 0x210) = 0;
  if ((int)uVar3 < 4) {
    uVar2 = 1;
  }
  *(undefined1 *)(param_1 + 0x224) = 0;
  *(undefined4 *)(param_1 + 0x214) = 0;
  *(uint *)(param_1 + 0x218) = uVar2;
  return;
}

