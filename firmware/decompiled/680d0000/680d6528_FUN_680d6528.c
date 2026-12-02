// FUN_680d6528 @ 0x680d6528 (1302 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_680d6528(int param_1)

{
  ushort *puVar1;
  undefined1 uVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  ushort *puVar8;
  uint uVar9;
  int iVar10;
  
  uVar6 = FUN_680a4708(*(undefined4 *)(param_1 + 0x470),_DAT_80591670,0x12c00);
  FUN_680962d8(&DAT_82e46610,uVar6);
  iVar5 = _DAT_80591670;
  if ((int)uVar6 < 0) {
    return false;
  }
  if (uVar6 != 0) {
    uVar3 = *(ushort *)(param_1 + 0x466);
    uVar9 = *(uint *)(param_1 + 0x478);
    uVar7 = uVar3 - 8;
    if (uVar9 <= uVar6) {
      uVar6 = uVar9;
    }
    *(uint *)(param_1 + 0x478) = uVar9 - uVar6;
    if (uVar7 >> 3 != 0 || (uVar3 & 7) != 0) {
      uVar7 = uVar7 >> 3 | (uint)uVar3 << 0x1d;
      if (uVar7 == 2) {
        uVar7 = 0xffffffc4;
        do {
          iVar10 = iVar5 + uVar7;
          uVar7 = uVar7 + 0x3c;
          uVar2 = *(undefined1 *)(iVar10 + 0x3e);
          *(undefined1 *)(iVar10 + 0x3e) = *(undefined1 *)(iVar10 + 0x3c);
          *(undefined1 *)(iVar10 + 0x3c) = uVar2;
          uVar2 = *(undefined1 *)(iVar10 + 0x41);
          *(undefined1 *)(iVar10 + 0x41) = *(undefined1 *)(iVar10 + 0x3f);
          *(undefined1 *)(iVar10 + 0x3f) = uVar2;
          uVar2 = *(undefined1 *)(iVar10 + 0x44);
          *(undefined1 *)(iVar10 + 0x44) = *(undefined1 *)(iVar10 + 0x42);
          *(undefined1 *)(iVar10 + 0x42) = uVar2;
          uVar2 = *(undefined1 *)(iVar10 + 0x47);
          *(undefined1 *)(iVar10 + 0x47) = *(undefined1 *)(iVar10 + 0x45);
          *(undefined1 *)(iVar10 + 0x45) = uVar2;
          uVar2 = *(undefined1 *)(iVar10 + 0x4a);
          *(undefined1 *)(iVar10 + 0x4a) = *(undefined1 *)(iVar10 + 0x48);
          *(undefined1 *)(iVar10 + 0x48) = uVar2;
          uVar2 = *(undefined1 *)(iVar10 + 0x4d);
          *(undefined1 *)(iVar10 + 0x4d) = *(undefined1 *)(iVar10 + 0x4b);
          *(undefined1 *)(iVar10 + 0x4b) = uVar2;
          uVar2 = *(undefined1 *)(iVar10 + 0x50);
          *(undefined1 *)(iVar10 + 0x50) = *(undefined1 *)(iVar10 + 0x4e);
          *(undefined1 *)(iVar10 + 0x4e) = uVar2;
          uVar2 = *(undefined1 *)(iVar10 + 0x53);
          *(undefined1 *)(iVar10 + 0x53) = *(undefined1 *)(iVar10 + 0x51);
          *(undefined1 *)(iVar10 + 0x51) = uVar2;
          uVar2 = *(undefined1 *)(iVar10 + 0x56);
          *(undefined1 *)(iVar10 + 0x56) = *(undefined1 *)(iVar10 + 0x54);
          *(undefined1 *)(iVar10 + 0x54) = uVar2;
          uVar2 = *(undefined1 *)(iVar10 + 0x59);
          *(undefined1 *)(iVar10 + 0x59) = *(undefined1 *)(iVar10 + 0x57);
          *(undefined1 *)(iVar10 + 0x57) = uVar2;
          uVar2 = *(undefined1 *)(iVar10 + 0x5c);
          *(undefined1 *)(iVar10 + 0x5c) = *(undefined1 *)(iVar10 + 0x5a);
          *(undefined1 *)(iVar10 + 0x5a) = uVar2;
          uVar2 = *(undefined1 *)(iVar10 + 0x5f);
          *(undefined1 *)(iVar10 + 0x5f) = *(undefined1 *)(iVar10 + 0x5d);
          *(undefined1 *)(iVar10 + 0x5d) = uVar2;
          uVar2 = *(undefined1 *)(iVar10 + 0x62);
          *(undefined1 *)(iVar10 + 0x62) = *(undefined1 *)(iVar10 + 0x60);
          *(undefined1 *)(iVar10 + 0x60) = uVar2;
          uVar2 = *(undefined1 *)(iVar10 + 0x65);
          *(undefined1 *)(iVar10 + 0x65) = *(undefined1 *)(iVar10 + 99);
          *(undefined1 *)(iVar10 + 99) = uVar2;
          uVar2 = *(undefined1 *)(iVar10 + 0x68);
          *(undefined1 *)(iVar10 + 0x68) = *(undefined1 *)(iVar10 + 0x66);
          *(undefined1 *)(iVar10 + 0x66) = uVar2;
          uVar2 = *(undefined1 *)(iVar10 + 0x6b);
          *(undefined1 *)(iVar10 + 0x6b) = *(undefined1 *)(iVar10 + 0x69);
          *(undefined1 *)(iVar10 + 0x69) = uVar2;
          uVar2 = *(undefined1 *)(iVar10 + 0x6e);
          *(undefined1 *)(iVar10 + 0x6e) = *(undefined1 *)(iVar10 + 0x6c);
          *(undefined1 *)(iVar10 + 0x6c) = uVar2;
          uVar2 = *(undefined1 *)(iVar10 + 0x71);
          *(undefined1 *)(iVar10 + 0x71) = *(undefined1 *)(iVar10 + 0x6f);
          *(undefined1 *)(iVar10 + 0x6f) = uVar2;
          uVar2 = *(undefined1 *)(iVar10 + 0x74);
          *(undefined1 *)(iVar10 + 0x74) = *(undefined1 *)(iVar10 + 0x72);
          *(undefined1 *)(iVar10 + 0x72) = uVar2;
          uVar2 = *(undefined1 *)(iVar10 + 0x77);
          *(undefined1 *)(iVar10 + 0x77) = *(undefined1 *)(iVar10 + 0x75);
          *(undefined1 *)(iVar10 + 0x75) = uVar2;
        } while (uVar7 < 0x12bc4);
      }
      else if (uVar7 == 3) {
        uVar7 = 0xfffffffe;
        puVar8 = (ushort *)(iVar5 + 0x3e);
        do {
          uVar3 = puVar8[-0x1f];
          uVar7 = uVar7 + 0x20;
          puVar8[-0x1f] = (ushort)(((uint)puVar8[-0x1e] << 0x18) >> 0x10) | puVar8[-0x1e] >> 8;
          uVar4 = puVar8[-0x1c];
          puVar8[-0x1e] = (ushort)(((uint)uVar3 << 0x18) >> 0x10) | uVar3 >> 8;
          puVar8[-0x1c] = (ushort)(((uint)puVar8[-0x1d] << 0x18) >> 0x10) | puVar8[-0x1d] >> 8;
          puVar8[-0x1d] = (ushort)(((uint)uVar4 << 0x18) >> 0x10) | uVar4 >> 8;
          uVar3 = puVar8[-0x1a];
          uVar4 = puVar8[-0x19];
          puVar8[-0x1a] = (ushort)(((uint)puVar8[-0x1b] << 0x18) >> 0x10) | puVar8[-0x1b] >> 8;
          puVar8[-0x1b] = (ushort)(((uint)uVar3 << 0x18) >> 0x10) | uVar3 >> 8;
          puVar8[-0x19] = (ushort)(((uint)puVar8[-0x18] << 0x18) >> 0x10) | puVar8[-0x18] >> 8;
          uVar3 = puVar8[-0x16];
          puVar8[-0x18] = (ushort)(((uint)uVar4 << 0x18) >> 0x10) | uVar4 >> 8;
          uVar4 = puVar8[-0x12];
          puVar8[-0x16] = (ushort)(((uint)puVar8[-0x17] << 0x18) >> 0x10) | puVar8[-0x17] >> 8;
          puVar8[-0x17] = (ushort)(((uint)uVar3 << 0x18) >> 0x10) | uVar3 >> 8;
          uVar3 = puVar8[-0x14];
          puVar8[-0x14] = (ushort)(((uint)puVar8[-0x15] << 0x18) >> 0x10) | puVar8[-0x15] >> 8;
          puVar8[-0x15] = (ushort)(((uint)uVar3 << 0x18) >> 0x10) | uVar3 >> 8;
          puVar8[-0x12] = (ushort)(((uint)puVar8[-0x13] << 0x18) >> 0x10) | puVar8[-0x13] >> 8;
          puVar8[-0x13] = (ushort)(((uint)uVar4 << 0x18) >> 0x10) | uVar4 >> 8;
          uVar3 = puVar8[-0x10];
          uVar4 = puVar8[-0xc];
          puVar8[-0x10] = (ushort)(((uint)puVar8[-0x11] << 0x18) >> 0x10) | puVar8[-0x11] >> 8;
          puVar8[-0x11] = (ushort)(((uint)uVar3 << 0x18) >> 0x10) | uVar3 >> 8;
          uVar3 = puVar8[-0xe];
          puVar8[-0xe] = (ushort)(((uint)puVar8[-0xf] << 0x18) >> 0x10) | puVar8[-0xf] >> 8;
          puVar8[-0xf] = (ushort)(((uint)uVar3 << 0x18) >> 0x10) | uVar3 >> 8;
          puVar8[-0xc] = (ushort)(((uint)puVar8[-0xd] << 0x18) >> 0x10) | puVar8[-0xd] >> 8;
          puVar8[-0xd] = (ushort)(((uint)uVar4 << 0x18) >> 0x10) | uVar4 >> 8;
          uVar3 = puVar8[-10];
          uVar4 = puVar8[-6];
          puVar8[-10] = (ushort)(((uint)puVar8[-0xb] << 0x18) >> 0x10) | puVar8[-0xb] >> 8;
          puVar8[-0xb] = (ushort)(((uint)uVar3 << 0x18) >> 0x10) | uVar3 >> 8;
          uVar3 = puVar8[-8];
          puVar8[-8] = (ushort)(((uint)puVar8[-9] << 0x18) >> 0x10) | puVar8[-9] >> 8;
          puVar8[-9] = (ushort)(((uint)uVar3 << 0x18) >> 0x10) | uVar3 >> 8;
          puVar8[-6] = (ushort)(((uint)puVar8[-7] << 0x18) >> 0x10) | puVar8[-7] >> 8;
          puVar8[-7] = (ushort)(((uint)uVar4 << 0x18) >> 0x10) | uVar4 >> 8;
          uVar3 = puVar8[-4];
          puVar8[-4] = (ushort)(((uint)puVar8[-5] << 0x18) >> 0x10) | puVar8[-5] >> 8;
          puVar8[-5] = (ushort)(((uint)uVar3 << 0x18) >> 0x10) | uVar3 >> 8;
          uVar3 = puVar8[-2];
          uVar4 = puVar8[-1];
          puVar8[-2] = (ushort)(((uint)puVar8[-3] << 0x18) >> 0x10) | puVar8[-3] >> 8;
          puVar8[-3] = (ushort)(((uint)uVar3 << 0x18) >> 0x10) | uVar3 >> 8;
          puVar8[-1] = (ushort)(((uint)*puVar8 << 0x18) >> 0x10) | *puVar8 >> 8;
          *puVar8 = (ushort)(((uint)uVar4 << 0x18) >> 0x10) | uVar4 >> 8;
          puVar8 = puVar8 + 0x20;
        } while (uVar7 < 0x95fe);
      }
      else {
        iVar10 = 0x9600;
        puVar8 = (ushort *)(iVar5 + -0x20);
        do {
          iVar10 = iVar10 + -0x20;
          puVar8[0x10] = (ushort)(((uint)puVar8[0x10] << 0x18) >> 0x10) | puVar8[0x10] >> 8;
          puVar8[0x11] = (ushort)(((uint)puVar8[0x11] << 0x18) >> 0x10) | puVar8[0x11] >> 8;
          puVar8[0x12] = (ushort)(((uint)puVar8[0x12] << 0x18) >> 0x10) | puVar8[0x12] >> 8;
          puVar8[0x13] = (ushort)(((uint)puVar8[0x13] << 0x18) >> 0x10) | puVar8[0x13] >> 8;
          puVar8[0x14] = (ushort)(((uint)puVar8[0x14] << 0x18) >> 0x10) | puVar8[0x14] >> 8;
          puVar8[0x15] = (ushort)(((uint)puVar8[0x15] << 0x18) >> 0x10) | puVar8[0x15] >> 8;
          puVar8[0x16] = (ushort)(((uint)puVar8[0x16] << 0x18) >> 0x10) | puVar8[0x16] >> 8;
          puVar8[0x17] = (ushort)(((uint)puVar8[0x17] << 0x18) >> 0x10) | puVar8[0x17] >> 8;
          puVar8[0x18] = (ushort)(((uint)puVar8[0x18] << 0x18) >> 0x10) | puVar8[0x18] >> 8;
          puVar8[0x19] = (ushort)(((uint)puVar8[0x19] << 0x18) >> 0x10) | puVar8[0x19] >> 8;
          puVar8[0x1a] = (ushort)(((uint)puVar8[0x1a] << 0x18) >> 0x10) | puVar8[0x1a] >> 8;
          puVar8[0x1b] = (ushort)(((uint)puVar8[0x1b] << 0x18) >> 0x10) | puVar8[0x1b] >> 8;
          puVar8[0x1c] = (ushort)(((uint)puVar8[0x1c] << 0x18) >> 0x10) | puVar8[0x1c] >> 8;
          puVar8[0x1d] = (ushort)(((uint)puVar8[0x1d] << 0x18) >> 0x10) | puVar8[0x1d] >> 8;
          puVar8[0x1e] = (ushort)(((uint)puVar8[0x1e] << 0x18) >> 0x10) | puVar8[0x1e] >> 8;
          puVar8[0x1f] = (ushort)(((uint)puVar8[0x1f] << 0x18) >> 0x10) | puVar8[0x1f] >> 8;
          puVar1 = puVar8 + 0x20;
          *puVar1 = (ushort)(((uint)*puVar1 << 0x18) >> 0x10) | *puVar1 >> 8;
          puVar8[0x21] = (ushort)(((uint)puVar8[0x21] << 0x18) >> 0x10) | puVar8[0x21] >> 8;
          puVar8[0x22] = (ushort)(((uint)puVar8[0x22] << 0x18) >> 0x10) | puVar8[0x22] >> 8;
          puVar8[0x23] = (ushort)(((uint)puVar8[0x23] << 0x18) >> 0x10) | puVar8[0x23] >> 8;
          puVar8[0x24] = (ushort)(((uint)puVar8[0x24] << 0x18) >> 0x10) | puVar8[0x24] >> 8;
          puVar8[0x25] = (ushort)(((uint)puVar8[0x25] << 0x18) >> 0x10) | puVar8[0x25] >> 8;
          puVar8[0x26] = (ushort)(((uint)puVar8[0x26] << 0x18) >> 0x10) | puVar8[0x26] >> 8;
          puVar8[0x27] = (ushort)(((uint)puVar8[0x27] << 0x18) >> 0x10) | puVar8[0x27] >> 8;
          puVar8[0x28] = (ushort)(((uint)puVar8[0x28] << 0x18) >> 0x10) | puVar8[0x28] >> 8;
          puVar8[0x29] = (ushort)(((uint)puVar8[0x29] << 0x18) >> 0x10) | puVar8[0x29] >> 8;
          puVar8[0x2a] = (ushort)(((uint)puVar8[0x2a] << 0x18) >> 0x10) | puVar8[0x2a] >> 8;
          puVar8[0x2b] = (ushort)(((uint)puVar8[0x2b] << 0x18) >> 0x10) | puVar8[0x2b] >> 8;
          puVar8[0x2c] = (ushort)(((uint)puVar8[0x2c] << 0x18) >> 0x10) | puVar8[0x2c] >> 8;
          puVar8[0x2d] = (ushort)(((uint)puVar8[0x2d] << 0x18) >> 0x10) | puVar8[0x2d] >> 8;
          puVar8[0x2e] = (ushort)(((uint)puVar8[0x2e] << 0x18) >> 0x10) | puVar8[0x2e] >> 8;
          puVar8[0x2f] = (ushort)(((uint)puVar8[0x2f] << 0x18) >> 0x10) | puVar8[0x2f] >> 8;
          puVar8 = puVar1;
        } while (iVar10 != 0);
      }
    }
    FUN_68080608(param_1,uVar6,iVar5,1);
    return *(char *)(param_1 + 4) != '\0';
  }
  *(undefined4 *)(param_1 + 0x478) = 0;
  return true;
}

