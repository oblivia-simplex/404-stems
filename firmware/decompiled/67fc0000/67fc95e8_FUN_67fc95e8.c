// FUN_67fc95e8 @ 0x67fc95e8 (306 bytes)

void FUN_67fc95e8(void)

{
  ushort uVar1;
  ushort *puVar2;
  uint uVar3;
  bool bVar4;
  
  FUN_67fcb4c8();
  uVar3 = 1;
  do {
    FUN_67fcda60(uVar3 & 0xff,8,2);
    bVar4 = uVar3 < 0xa1;
    uVar3 = uVar3 + 1;
  } while (bVar4);
  uVar3 = 0;
  puVar2 = (ushort *)0x80bbcce0;
  do {
    uVar1 = (ushort)uVar3;
    puVar2[0x28] = uVar1 | 1;
    puVar2[0x29] = uVar1 | 2;
    puVar2[0x2a] = uVar1 | 3;
    puVar2[0x2b] = uVar1 | 4;
    puVar2[0x2c] = uVar1 | 5;
    puVar2[0x2d] = uVar1 | 6;
    puVar2[0x2e] = uVar1 | 7;
    puVar2[0x2f] = uVar1 + 8;
    puVar2[0x30] = uVar1 + 9;
    puVar2[0x31] = uVar1 + 10;
    puVar2[0x32] = uVar1 + 0xb;
    puVar2[0x33] = uVar1 + 0xc;
    puVar2[0x34] = uVar1 + 0xd;
    puVar2[0x35] = uVar1 + 0xe;
    puVar2[0x36] = uVar1 + 0xf;
    puVar2[0x37] = uVar1 + 0x10;
    puVar2[0x38] = uVar1 + 0x11;
    puVar2[0x39] = uVar1 + 0x12;
    puVar2[0x3a] = uVar1 + 0x13;
    puVar2[0x3b] = uVar1 + 0x14;
    puVar2[0x3c] = uVar1 + 0x15;
    puVar2[0x3d] = uVar1 + 0x16;
    puVar2[0x3e] = uVar1 + 0x17;
    puVar2[0x3f] = uVar1 + 0x18;
    puVar2[0x40] = uVar1 + 0x19;
    puVar2[0x41] = uVar1 + 0x1a;
    puVar2[0x42] = uVar1 + 0x1b;
    puVar2[0x43] = uVar1 + 0x1c;
    puVar2[0x44] = uVar1 + 0x1d;
    puVar2[0x45] = uVar1 + 0x1e;
    puVar2[0x46] = uVar1 + 0x1f;
    puVar2[0x47] = uVar1 + 0x20;
    puVar2[0x48] = uVar1 + 0x21;
    puVar2[0x49] = uVar1 + 0x22;
    puVar2[0x4a] = uVar1 + 0x23;
    puVar2[0x4b] = uVar1 + 0x24;
    puVar2[0x4c] = uVar1 + 0x25;
    puVar2[0x4d] = uVar1 + 0x26;
    bVar4 = uVar3 < 0x78;
    uVar3 = uVar3 + 0x28;
    puVar2[0x4e] = uVar1 + 0x27;
    puVar2[0x4f] = (ushort)uVar3;
    puVar2 = puVar2 + 0x28;
  } while (bVar4);
  return;
}

