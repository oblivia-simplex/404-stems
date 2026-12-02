// FUN_67faff48 @ 0x67faff48 (174 bytes)

undefined8 FUN_67faff48(uint param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined1 uVar1;
  uint uStack_20;
  int iStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  
  uStack_20 = param_1;
  iStack_1c = param_2;
  iStack_18 = param_3;
  uStack_14 = param_4;
  FUN_67fafc02(param_1 + 0xe8,&uStack_20);
  *(undefined1 *)(param_2 + 0xc) = 0;
  uVar1 = (undefined1)((uint)iStack_1c >> 0x10);
  uVar2 = (undefined1)((uint)iStack_1c >> 0x18);
  uVar3 = (undefined1)((uint)iStack_18 >> 8);
  uVar4 = (undefined1)((uint)iStack_18 >> 0x10);
  uVar5 = (undefined1)((uint)iStack_18 >> 0x18);
  uVar6 = (undefined1)((uint)uStack_14 >> 0x10);
  if (param_3 != 1) {
    *(char *)(param_2 + 0xd) = (char)uStack_20;
    *(uint *)(param_2 + 0x10) = uStack_20 >> 8;
    *(uint *)(param_2 + 0x10) = uStack_20 >> 8 | iStack_1c << 0x18;
    *(char *)(param_2 + 0x14) = (char)((uint)iStack_1c >> 8);
    *(undefined1 *)(param_2 + 0x1a) = uVar1;
    *(undefined1 *)(param_2 + 0x19) = uVar2;
    *(char *)(param_2 + 0x18) = (char)iStack_18;
    *(undefined1 *)(param_2 + 0x17) = uVar3;
    *(undefined1 *)(param_2 + 0x16) = uVar4;
    *(undefined1 *)(param_2 + 0x15) = uVar5;
    *(short *)(param_2 + 0x1c) = (short)uStack_14;
    *(undefined1 *)(param_2 + 0x1e) = uVar6;
    return CONCAT44(iStack_1c,uStack_20);
  }
  *(ushort *)(param_2 + 0xe) = (ushort)((uStack_20 << 0x14) >> 0x14);
  *(byte *)(param_2 + 0x10) = (byte)(uStack_20 >> 8) >> 4;
  *(uint *)(param_2 + 0x14) = uStack_20 >> 0x10;
  *(uint *)(param_2 + 0x14) = uStack_20 >> 0x10 | iStack_1c << 0x10;
  *(undefined1 *)(param_2 + 0x18) = uVar1;
  *(undefined1 *)(param_2 + 0x1d) = uVar2;
  *(char *)(param_2 + 0x1c) = (char)iStack_18;
  *(undefined1 *)(param_2 + 0x1b) = uVar3;
  *(undefined1 *)(param_2 + 0x1a) = uVar4;
  *(undefined1 *)(param_2 + 0x19) = uVar5;
  *(char *)(param_2 + 0x1f) = (char)uStack_14;
  *(char *)(param_2 + 0x1e) = (char)((uint)uStack_14 >> 8);
  *(undefined1 *)(param_2 + 0x20) = uVar6;
  return CONCAT44(iStack_1c,uStack_20);
}

