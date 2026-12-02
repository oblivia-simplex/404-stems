// FUN_67fafc54 @ 0x67fafc54 (672 bytes)

undefined8 FUN_67fafc54(int param_1,uint param_2,uint param_3,uint param_4)

{
  undefined1 uVar1;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  int local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  undefined1 uVar2;
  
  local_28 = param_1;
  local_24 = param_2;
  local_20 = param_3;
  local_1c = param_4;
  FUN_67fafc02(param_1 + 0xf8,&local_28);
  bVar4 = (byte)local_28;
  bVar5 = (byte)((uint)local_28 >> 0x10);
  bVar3 = (byte)((uint)local_28 >> 0x18);
  bVar6 = (byte)(local_24 >> 8);
  uVar1 = (undefined1)(local_20 >> 0x18);
  uVar2 = (undefined1)(local_1c >> 8);
  bVar7 = (byte)(local_1c >> 0x10);
  if (param_3 == 1) {
    *(undefined1 *)(param_2 + 0x24) = 0;
    *(byte *)(param_2 + 0x4e) = bVar7 >> 6;
    *(byte *)(param_2 + 0x25) = bVar4 & 3;
    *(byte *)(param_2 + 0x26) = (byte)((uint)(local_28 << 0x1c) >> 0x1e);
    *(byte *)(param_2 + 0x27) = (byte)((uint)(local_28 << 0x1b) >> 0x1f);
    *(byte *)(param_2 + 0x28) = (byte)((uint)(local_28 << 0x1a) >> 0x1f);
    *(byte *)(param_2 + 0x29) = (byte)((uint)(local_28 << 0x19) >> 0x1f);
    *(byte *)(param_2 + 0x2a) = bVar4 >> 7;
    *(byte *)(param_2 + 0x2b) = (byte)((uint)(local_28 << 0x13) >> 0x1b);
    *(byte *)(param_2 + 0x2c) = (byte)((uint)(local_28 << 0x12) >> 0x1f);
    *(byte *)(param_2 + 0x2d) = (byte)((uint)(local_28 << 0xe) >> 0x1c);
    *(byte *)(param_2 + 0x2e) = (byte)((uint)(local_28 << 0xb) >> 0x1d);
    *(byte *)(param_2 + 0x2f) = (byte)((uint)(local_28 << 9) >> 0x1e);
    *(byte *)(param_2 + 0x30) = bVar5 >> 7;
    *(byte *)(param_2 + 0x31) = (byte)((uint)(local_28 << 1) >> 0x19);
    *(byte *)(param_2 + 0x32) = bVar3 >> 7;
    *(byte *)(param_2 + 0x32) = bVar3 >> 7 | (byte)((local_24 & 0x3f) << 1);
    *(byte *)(param_2 + 0x33) = (byte)((local_24 << 0x19) >> 0x1f);
    if ((local_1c & 0xffffff) >> 0x16 == 0) {
      *(byte *)(param_2 + 0x35) = (byte)((local_24 << 0x16) >> 0x1d);
      *(byte *)(param_2 + 0x36) = (byte)((local_24 << 0x13) >> 0x1d);
      *(byte *)(param_2 + 0x37) = bVar6 >> 5;
      *(byte *)(param_2 + 0x38) = (byte)((local_24 << 0xd) >> 0x1d);
      *(byte *)(param_2 + 0x39) = (byte)((local_24 << 10) >> 0x1d);
      *(uint *)(param_2 + 0x3c) = local_24 >> 0x16;
      *(uint *)(param_2 + 0x3c) = local_24 >> 0x16 | (local_20 & 3) << 10;
      *(byte *)(param_2 + 0x41) = (byte)((local_20 << 0x1c) >> 0x1e);
    }
    else {
      *(byte *)(param_2 + 0x34) = (byte)local_24 >> 7;
      *(uint *)(param_2 + 0x3c) = (local_24 & 0x3fffffff) >> 8;
      bVar4 = (byte)(local_24 >> 0x18);
      *(byte *)(param_2 + 0x40) = bVar4 >> 6;
      *(byte *)(param_2 + 0x40) = bVar4 >> 6 | (byte)((local_20 & 0xf) << 2);
    }
    *(byte *)(param_2 + 0x42) = (byte)((local_20 << 0x1b) >> 0x1f);
    *(byte *)(param_2 + 0x43) = (byte)((local_20 << 0x1a) >> 0x1f);
    *(byte *)(param_2 + 0x44) = (byte)((local_20 << 0x19) >> 0x1f);
    *(byte *)(param_2 + 0x45) = (byte)local_20 >> 7;
    *(byte *)(param_2 + 0x46) = (byte)((local_20 << 0x14) >> 0x1c);
    *(ushort *)(param_2 + 0x48) = (ushort)(local_20 >> 8) >> 4;
    *(undefined1 *)(param_2 + 0x4a) = uVar1;
    *(char *)(param_2 + 0x4b) = (char)local_1c;
    *(undefined1 *)(param_2 + 0x4c) = uVar2;
    *(byte *)(param_2 + 0x4d) = (byte)((local_1c << 10) >> 0x1a);
  }
  else {
    *(undefined1 *)(param_2 + 0x20) = 0;
    *(byte *)(param_2 + 0x21) = bVar4 & 3;
    *(byte *)(param_2 + 0x22) = (byte)((uint)(local_28 << 0x1c) >> 0x1e);
    *(byte *)(param_2 + 0x23) = (byte)((uint)(local_28 << 0x1b) >> 0x1f);
    *(byte *)(param_2 + 0x24) = (byte)((uint)(local_28 << 0x1a) >> 0x1f);
    *(byte *)(param_2 + 0x25) = (byte)((uint)(local_28 << 0x19) >> 0x1f);
    *(byte *)(param_2 + 0x26) = bVar4 >> 7;
    *(byte *)(param_2 + 0x27) = (byte)((uint)(local_28 << 0x17) >> 0x1f);
    *(byte *)(param_2 + 0x28) = (byte)((uint)(local_28 << 0x13) >> 0x1c);
    *(byte *)(param_2 + 0x29) = (byte)((uint)(local_28 << 0x12) >> 0x1f);
    *(byte *)(param_2 + 0x2a) = (byte)((uint)(local_28 << 0xe) >> 0x1c);
    *(byte *)(param_2 + 0x2b) = (byte)((uint)(local_28 << 0xb) >> 0x1d);
    *(byte *)(param_2 + 0x2c) = (byte)((uint)(local_28 << 9) >> 0x1e);
    *(byte *)(param_2 + 0x2d) = bVar5 >> 7;
    *(byte *)(param_2 + 0x2e) = (byte)((uint)(local_28 << 3) >> 0x1b);
    *(byte *)(param_2 + 0x2f) = bVar3 >> 5;
    *(byte *)(param_2 + 0x2f) = bVar3 >> 5 | (byte)((local_24 & 3) << 3);
    *(byte *)(param_2 + 0x30) = (byte)((local_24 << 0x19) >> 0x1b);
    *(byte *)(param_2 + 0x31) = (byte)((local_24 << 0x16) >> 0x1d);
    *(byte *)(param_2 + 0x32) = (byte)((local_24 << 0x13) >> 0x1d);
    *(byte *)(param_2 + 0x33) = bVar6 >> 5;
    *(byte *)(param_2 + 0x34) = (byte)((local_24 << 0xd) >> 0x1d);
    *(byte *)(param_2 + 0x35) = (byte)((local_24 << 10) >> 0x1d);
    *(ushort *)(param_2 + 0x36) = (ushort)(byte)((local_24 << 2) >> 0x18);
    *(byte *)(param_2 + 0x38) = (byte)((local_20 << 0x1c) >> 0x1e);
    *(byte *)(param_2 + 0x39) = (byte)((local_20 << 0x1b) >> 0x1f);
    *(byte *)(param_2 + 0x3a) = (byte)((local_20 << 0x1a) >> 0x1f);
    *(byte *)(param_2 + 0x3b) = (byte)((local_20 << 0x19) >> 0x1f);
    *(byte *)(param_2 + 0x3c) = (byte)local_20 >> 7;
    *(byte *)(param_2 + 0x3d) = (byte)((local_20 << 0x14) >> 0x1c);
    *(ushort *)(param_2 + 0x3e) = (ushort)(byte)((local_20 << 0xc) >> 0x18);
    *(undefined1 *)(param_2 + 0x40) = uVar1;
    *(char *)(param_2 + 0x41) = (char)local_1c;
    *(undefined1 *)(param_2 + 0x42) = uVar2;
    *(byte *)(param_2 + 0x43) = (byte)((local_1c << 0xe) >> 0x1e);
    *(byte *)(param_2 + 0x44) = (byte)((local_1c << 10) >> 0x1c);
    *(byte *)(param_2 + 0x45) = bVar7 >> 6;
  }
  return CONCAT44(local_24,local_28);
}

