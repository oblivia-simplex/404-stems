// FUN_68068944 @ 0x68068944 (230 bytes)

void FUN_68068944(int param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  char cVar5;
  uint uVar6;
  undefined1 uVar7;
  int iVar8;
  
  cVar5 = '\0';
  *(undefined1 *)(param_1 + 0x51) = 0;
  uVar2 = (uint)*(ushort *)(param_1 + 8);
  while (uVar2 = uVar2 >> 1, uVar2 != 0) {
    *(char *)(param_1 + 0x51) = *(char *)(param_1 + 0x51) + '\x01';
  }
  uVar2 = (uint)*(byte *)(param_1 + 10);
  *(undefined1 *)(param_1 + 0x52) = 0;
  while (uVar2 = uVar2 >> 1, uVar2 != 0) {
    cVar5 = cVar5 + '\x01';
    *(char *)(param_1 + 0x52) = cVar5;
  }
  iVar3 = *(int *)(param_1 + 0x6c);
  uVar6 = (uint)*(byte *)(param_1 + 0x51);
  uVar2 = (int)((uint)*(ushort *)(param_1 + 0xe) * 0x20 + -1 + (uint)*(ushort *)(param_1 + 8)) >>
          uVar6;
  bVar1 = *(byte *)(param_1 + 0x52);
  iVar8 = (uint)*(byte *)(param_1 + 0xb) * iVar3 + (uint)*(ushort *)(param_1 + 0xc) +
          (uVar2 & 0xffff);
  *(short *)(param_1 + 0x54) = (short)uVar2;
  uVar2 = (uint)(*(int *)(param_1 + 0x68) - iVar8) >> (uint)bVar1;
  *(int *)(param_1 + 0x60) = iVar8;
  *(uint *)(param_1 + 100) = uVar2;
  if (*(ushort *)(param_1 + 0xe) == 0) {
    uVar7 = 2;
    uVar4 = (uint)(iVar3 << uVar6) >> 2;
  }
  else {
    if (uVar2 < 0xff5) {
      *(undefined1 *)(param_1 + 0x50) = 0;
      uVar4 = (uint)((iVar3 << uVar6) << 1) / 3;
      goto LAB_680689e4;
    }
    uVar7 = 1;
    uVar4 = (uint)(iVar3 << uVar6) >> 1;
  }
  *(undefined1 *)(param_1 + 0x50) = uVar7;
LAB_680689e4:
  if (uVar4 - 2 < uVar2) {
    *(uint *)(param_1 + 100) = uVar4 - 2;
  }
  *(undefined4 *)(param_1 + 0x70) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x74) = 0;
  iVar3 = thunk_EXT_FUN_0000e558(1,0);
  iVar8 = thunk_EXT_FUN_0000e57e(0xffffffff,0,uVar6 + bVar1);
  *(int *)(param_1 + 0x78) = iVar8;
  if (iVar3 != 1) {
    *(int *)(param_1 + 0x78) = iVar8 + 1;
  }
  return;
}

