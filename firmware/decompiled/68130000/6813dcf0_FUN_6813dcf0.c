// FUN_6813dcf0 @ 0x6813dcf0 (244 bytes)

undefined4 FUN_6813dcf0(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 auStack_24 [6];
  ushort uStack_1e;
  byte bStack_1c;
  byte bStack_1b;
  ushort uStack_1a;
  
  iVar1 = FUN_680a4708(*(undefined4 *)(param_1 + 0x14),auStack_24,0x12);
  if (iVar1 == 0x12) {
    iVar1 = FUN_68086e80(auStack_24);
    if (iVar1 == 1) {
      uVar4 = (uint)bStack_1b | (bStack_1c & 0x7f) << 8;
      uVar2 = (uStack_1a & 0xff) << 8 | (uint)(uStack_1a >> 8);
      uVar3 = uVar2 << (uVar4 - 0x400e & 0xff);
      if (uVar4 < 0x400e) {
        uVar3 = uVar2 >> (0x400e - uVar4 & 0xff);
      }
      if ((int)((uint)bStack_1c << 0x18) < 0) {
        uVar3 = -uVar3;
      }
      *(uint *)(param_1 + 0x1c) = (uStack_1e & 0xff) << 8 | (uint)(uStack_1e >> 8);
      *(uint *)(param_1 + 0x18) = uVar3;
      if (uVar3 - 12000 < 0x2c309) {
        if ((int)uVar3 < 48000) {
          if ((int)uVar3 < 32000) {
            if (uVar3 == 16000) {
              return 1;
            }
            uVar2 = 0x5622;
          }
          else {
            if (uVar3 == 32000) {
              return 1;
            }
            uVar2 = 0xac44;
          }
        }
        else if ((int)uVar3 < 96000) {
          if (uVar3 == 48000) {
            return 1;
          }
          uVar2 = 0x15888;
        }
        else {
          if (uVar3 == 96000) {
            return 1;
          }
          if (uVar3 == 0x2b110) {
            return 1;
          }
          uVar2 = 0x2ee00;
        }
        if (uVar3 == uVar2) {
          return 1;
        }
        *(undefined1 *)(param_1 + 0x10) = 1;
        return 0;
      }
    }
    *(undefined1 *)(param_1 + 0x10) = 1;
  }
  return 0;
}

