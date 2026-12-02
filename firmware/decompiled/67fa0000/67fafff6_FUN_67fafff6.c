// FUN_67fafff6 @ 0x67fafff6 (198 bytes)

void FUN_67fafff6(int param_1,int param_2)

{
  byte bVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int iVar4;
  ushort uVar5;
  uint uVar6;
  int iVar7;
  
  iVar4 = 10;
  *(byte *)(param_2 + 0x99) = *(byte *)(param_1 + 0xa4) >> 6;
  *(byte *)(param_2 + 0x98) = (byte)(((uint)*(byte *)(param_1 + 0xa4) << 0x1a) >> 0x1f);
  uVar5 = (*(byte *)(param_1 + 0xa4) & 0x1f) << 8;
  *(ushort *)(param_2 + 0x96) = uVar5;
  *(ushort *)(param_2 + 0x96) = uVar5 | *(byte *)(param_1 + 0xa5);
  bVar1 = *(byte *)(param_1 + 0xa6);
  *(ushort *)(param_2 + 0x94) = (ushort)bVar1 << 8;
  *(ushort *)(param_2 + 0x94) = CONCAT11(bVar1,*(undefined1 *)(param_1 + 0xa7));
  uVar6 = (uint)*(byte *)(param_1 + 0xa8) << 0x18;
  *(uint *)(param_2 + 0x90) = uVar6;
  uVar6 = uVar6 | (uint)*(byte *)(param_1 + 0xa9) << 0x10;
  *(uint *)(param_2 + 0x90) = uVar6;
  uVar6 = uVar6 | (uint)*(byte *)(param_1 + 0xaa) << 8;
  *(uint *)(param_2 + 0x90) = uVar6;
  *(uint *)(param_2 + 0x90) = uVar6 | *(byte *)(param_1 + 0xab);
  *(undefined1 *)(param_2 + 0x8d) = *(undefined1 *)(param_1 + 0xac);
  *(undefined1 *)(param_2 + 0x8c) = *(undefined1 *)(param_1 + 0xad);
  *(byte *)(param_2 + 0x8b) = *(byte *)(param_1 + 0xae) >> 4;
  *(byte *)(param_2 + 0x8a) = *(byte *)(param_1 + 0xae) & 0xf;
  bVar1 = *(byte *)(param_1 + 0xaf);
  *(ushort *)(param_2 + 0x88) = (ushort)bVar1 << 8;
  *(ushort *)(param_2 + 0x88) = CONCAT11(bVar1,*(undefined1 *)(param_1 + 0xb0));
  *(byte *)(param_2 + 0x87) = *(byte *)(param_1 + 0xb1) >> 2;
  *(byte *)(param_2 + 0x86) = *(byte *)(param_1 + 0xb1) & 3;
  puVar2 = (undefined1 *)(param_1 + 0xb2);
  do {
    iVar7 = param_2 + iVar4;
    puVar3 = puVar2 + 1;
    iVar4 = iVar4 + -1;
    *(undefined1 *)(iVar7 + 0x7b) = *puVar2;
    puVar2 = puVar3;
  } while (-1 < iVar4);
  iVar4 = 0x26;
  do {
    iVar7 = param_2 + iVar4;
    iVar4 = iVar4 + -1;
    *(undefined1 *)(iVar7 + 0x54) = *puVar3;
    puVar3 = puVar3 + 1;
  } while (-1 < iVar4);
  return;
}

