// FUN_6800d720 @ 0x6800d720 (300 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6800d720(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  char cVar12;
  char cVar13;
  char cVar14;
  char cVar15;
  char cVar16;
  char cVar17;
  char cVar18;
  char cVar19;
  char cVar20;
  char cVar21;
  char cVar22;
  char cVar23;
  char cVar24;
  char cVar25;
  char cVar26;
  char cVar27;
  char cVar28;
  char cVar29;
  char cVar30;
  char cVar31;
  char cVar32;
  char cVar33;
  char cVar34;
  char cVar35;
  char cVar36;
  char cVar37;
  char cVar38;
  char cVar39;
  char cVar40;
  char cVar41;
  char cVar42;
  char cVar43;
  char cVar44;
  char cVar45;
  char cVar46;
  char cVar47;
  char cVar48;
  char cVar49;
  char cVar50;
  char cVar51;
  char cVar52;
  char cVar53;
  char cVar54;
  char cVar55;
  char cVar56;
  char cVar57;
  char cVar58;
  char cVar59;
  char cVar60;
  char cVar61;
  char cVar62;
  code *pcVar63;
  int iVar64;
  uint uVar65;
  int iVar66;
  int iVar67;
  byte bVar68;
  int iVar69;
  int iVar70;
  int iVar71;
  uint uVar72;
  int iVar73;
  
  iVar64 = FUN_68143ac8(0x82dfc7a0);
  uVar65 = 7;
  do {
    uVar72 = uVar65 - 7;
    iVar70 = *(int *)(((uVar72 & 0x7f) >> 5 | 0xfc - (uVar72 >> 5 & 0x3fffffc)) * 4 + -0x7fdf5bc4);
    iVar67 = iVar70 << (uVar72 & 0x18);
    iVar73 = iVar64 + 3 + uVar65;
    bVar68 = (byte)((uint)iVar67 >> 0x1f);
    if (iVar67 < 0) {
      bVar68 = 0xff;
    }
    iVar67 = iVar70 << (uVar65 - 6 & 0x19);
    *(byte *)(iVar73 + -10) = bVar68;
    bVar68 = (byte)((uint)iVar67 >> 0x1f);
    if (iVar67 < 0) {
      bVar68 = 0xff;
    }
    iVar67 = iVar70 << (uVar65 - 5 & 0x1a);
    *(byte *)(iVar73 + -9) = bVar68;
    bVar68 = (byte)((uint)iVar67 >> 0x1f);
    if (iVar67 < 0) {
      bVar68 = 0xff;
    }
    iVar67 = iVar70 << (uVar65 - 4 & 0x1b);
    *(byte *)(iVar73 + -8) = bVar68;
    bVar68 = (byte)((uint)iVar67 >> 0x1f);
    if (iVar67 < 0) {
      bVar68 = 0xff;
    }
    iVar67 = iVar70 << (uVar65 - 3 & 0x1c);
    *(byte *)(iVar73 + -7) = bVar68;
    bVar68 = (byte)((uint)iVar67 >> 0x1f);
    if (iVar67 < 0) {
      bVar68 = 0xff;
    }
    iVar67 = iVar70 << (uVar65 - 2 & 0x1d);
    *(byte *)(iVar73 + -6) = bVar68;
    bVar68 = (byte)((uint)iVar67 >> 0x1f);
    if (iVar67 < 0) {
      bVar68 = 0xff;
    }
    iVar67 = iVar70 << (uVar65 - 1 & 0x1e);
    *(byte *)(iVar73 + -5) = bVar68;
    bVar68 = (byte)((uint)iVar67 >> 0x1f);
    if (iVar67 < 0) {
      bVar68 = 0xff;
    }
    iVar70 = iVar70 << (uVar65 & 0x1f);
    uVar65 = uVar65 + 8;
    *(byte *)(iVar73 + -4) = bVar68;
    bVar68 = (byte)((uint)iVar70 >> 0x1f);
    if (iVar70 < 0) {
      bVar68 = 0xff;
    }
    *(byte *)(iVar73 + -3) = bVar68;
  } while (uVar65 != 0x2007);
  if (_DAT_80592240 == 0) {
    thunk_EXT_FUN_00002f86(_DAT_8059223c,1,0xffffffff);
    pcVar63 = _DAT_801abde0;
    _DAT_401bc000 = _DAT_401bc000 & 0xfffffffd;
    (*_DAT_801abde0)(0x83ff1006,3);
    thunk_EXT_FUN_00002f86(_DAT_80592238,1,0xffffffff);
    thunk_EXT_FUN_00002e88(_DAT_8059223c,1);
    thunk_EXT_FUN_00002f86(_DAT_8059223c,1,0xffffffff);
    _DAT_401bc000 = _DAT_401bc000 & 0xfffffffd;
    (*pcVar63)(0x83ff1009,3);
    thunk_EXT_FUN_00002f86(_DAT_80592238,1,0xffffffff);
    thunk_EXT_FUN_00002e88(_DAT_8059223c,1);
  }
  iVar64 = _DAT_80592240;
  iVar70 = -0x7c00de38;
  thunk_EXT_FUN_0000f89e(0x83ff21c8,0x400);
  iVar67 = 0;
  do {
    iVar66 = 0;
    iVar73 = iVar64 * 0x400 + -0x7d1f68e4;
    do {
      iVar71 = iVar70 + iVar66;
      bVar68 = *(byte *)(iVar71 + 1);
      iVar69 = iVar73 + iVar66;
      bVar9 = *(byte *)(iVar71 + 2);
      bVar1 = *(byte *)(iVar71 + 5);
      bVar2 = *(byte *)(iVar71 + 6);
      bVar3 = *(byte *)(iVar71 + 7);
      bVar10 = *(byte *)(iVar71 + 3);
      bVar11 = *(byte *)(iVar71 + 4);
      cVar4 = *(char *)(iVar69 + 1);
      cVar5 = *(char *)(iVar69 + 2);
      cVar12 = *(char *)(iVar69 + 3);
      cVar13 = *(char *)(iVar69 + 4);
      cVar6 = *(char *)(iVar69 + 5);
      cVar7 = *(char *)(iVar69 + 6);
      cVar8 = *(char *)(iVar69 + 7);
      cVar14 = *(char *)(iVar69 + 0x81);
      cVar15 = *(char *)(iVar69 + 0x82);
      cVar16 = *(char *)(iVar69 + 0x83);
      cVar17 = *(char *)(iVar69 + 0x84);
      cVar18 = *(char *)(iVar69 + 0x85);
      cVar19 = *(char *)(iVar69 + 0x86);
      cVar20 = *(char *)(iVar69 + 0x87);
      cVar21 = *(char *)(iVar69 + 0x101);
      cVar22 = *(char *)(iVar69 + 0x102);
      cVar23 = *(char *)(iVar69 + 0x103);
      cVar24 = *(char *)(iVar69 + 0x104);
      cVar25 = *(char *)(iVar69 + 0x105);
      cVar26 = *(char *)(iVar69 + 0x106);
      cVar27 = *(char *)(iVar69 + 0x107);
      cVar28 = *(char *)(iVar69 + 0x181);
      cVar29 = *(char *)(iVar69 + 0x182);
      cVar30 = *(char *)(iVar69 + 0x183);
      cVar31 = *(char *)(iVar69 + 0x184);
      cVar32 = *(char *)(iVar69 + 0x185);
      cVar33 = *(char *)(iVar69 + 0x186);
      cVar34 = *(char *)(iVar69 + 0x187);
      cVar35 = *(char *)(iVar69 + 0x201);
      cVar36 = *(char *)(iVar69 + 0x202);
      cVar37 = *(char *)(iVar69 + 0x203);
      cVar38 = *(char *)(iVar69 + 0x204);
      cVar39 = *(char *)(iVar69 + 0x205);
      cVar40 = *(char *)(iVar69 + 0x206);
      cVar41 = *(char *)(iVar69 + 0x207);
      cVar42 = *(char *)(iVar69 + 0x281);
      cVar43 = *(char *)(iVar69 + 0x282);
      cVar44 = *(char *)(iVar69 + 0x283);
      cVar45 = *(char *)(iVar69 + 0x284);
      cVar46 = *(char *)(iVar69 + 0x285);
      cVar47 = *(char *)(iVar69 + 0x286);
      cVar48 = *(char *)(iVar69 + 0x287);
      cVar49 = *(char *)(iVar69 + 0x301);
      cVar50 = *(char *)(iVar69 + 0x302);
      cVar51 = *(char *)(iVar69 + 0x303);
      cVar52 = *(char *)(iVar69 + 0x304);
      cVar53 = *(char *)(iVar69 + 0x305);
      cVar54 = *(char *)(iVar69 + 0x306);
      cVar55 = *(char *)(iVar69 + 0x307);
      cVar56 = *(char *)(iVar69 + 0x381);
      cVar57 = *(char *)(iVar69 + 0x382);
      cVar58 = *(char *)(iVar69 + 899);
      cVar59 = *(char *)(iVar69 + 900);
      cVar60 = *(char *)(iVar69 + 0x385);
      cVar61 = *(char *)(iVar69 + 0x386);
      *(byte *)(iVar70 + iVar66) =
           *(char *)(iVar73 + iVar66) != '\0' | *(byte *)(iVar70 + iVar66) |
           (*(char *)(iVar69 + 0x80) != '\0') << 1 | (*(char *)(iVar69 + 0x100) != '\0') << 2 |
           (*(char *)(iVar69 + 0x180) != '\0') << 3 | (*(char *)(iVar69 + 0x200) != '\0') << 4 |
           (*(char *)(iVar69 + 0x280) != '\0') << 5 | (*(char *)(iVar69 + 0x300) != '\0') << 6 |
           (*(char *)(iVar69 + 0x380) != '\0') << 7;
      cVar62 = *(char *)(iVar69 + 0x387);
      *(byte *)(iVar71 + 3) =
           bVar10 | cVar12 != '\0' | (cVar16 != '\0') << 1 | (cVar23 != '\0') << 2 |
           (cVar30 != '\0') << 3 | (cVar37 != '\0') << 4 | (cVar44 != '\0') << 5 |
           (cVar51 != '\0') << 6 | (cVar58 != '\0') << 7;
      *(byte *)(iVar71 + 1) =
           bVar68 | cVar4 != '\0' | (cVar14 != '\0') << 1 | (cVar21 != '\0') << 2 |
           (cVar28 != '\0') << 3 | (cVar35 != '\0') << 4 | (cVar42 != '\0') << 5 |
           (cVar49 != '\0') << 6 | (cVar56 != '\0') << 7;
      *(byte *)(iVar71 + 2) =
           bVar9 | cVar5 != '\0' | (cVar15 != '\0') << 1 | (cVar22 != '\0') << 2 |
           (cVar29 != '\0') << 3 | (cVar36 != '\0') << 4 | (cVar43 != '\0') << 5 |
           (cVar50 != '\0') << 6 | (cVar57 != '\0') << 7;
      iVar66 = iVar66 + 8;
      *(byte *)(iVar71 + 4) =
           bVar11 | cVar13 != '\0' | (cVar17 != '\0') << 1 | (cVar24 != '\0') << 2 |
           (cVar31 != '\0') << 3 | (cVar38 != '\0') << 4 | (cVar45 != '\0') << 5 |
           (cVar52 != '\0') << 6 | (cVar59 != '\0') << 7;
      *(byte *)(iVar71 + 5) =
           bVar1 | cVar6 != '\0' | (cVar18 != '\0') << 1 | (cVar25 != '\0') << 2 |
           (cVar32 != '\0') << 3 | (cVar39 != '\0') << 4 | (cVar46 != '\0') << 5 |
           (cVar53 != '\0') << 6 | (cVar60 != '\0') << 7;
      *(byte *)(iVar71 + 6) =
           bVar2 | cVar7 != '\0' | (cVar19 != '\0') << 1 | (cVar26 != '\0') << 2 |
           (cVar33 != '\0') << 3 | (cVar40 != '\0') << 4 | (cVar47 != '\0') << 5 |
           (cVar54 != '\0') << 6 | (cVar61 != '\0') << 7;
      *(byte *)(iVar71 + 7) =
           bVar3 | cVar8 != '\0' | (cVar20 != '\0') << 1 | (cVar27 != '\0') << 2 |
           (cVar34 != '\0') << 3 | (cVar41 != '\0') << 4 | (cVar48 != '\0') << 5 |
           (cVar55 != '\0') << 6 | (cVar62 != '\0') << 7;
    } while (iVar66 != 0x80);
    iVar70 = iVar70 + 0x80;
    _DAT_80592240 = 0;
    if (iVar64 != 7) {
      _DAT_80592240 = iVar64 + 1;
    }
    iVar67 = iVar67 + 1;
    iVar64 = _DAT_80592240;
  } while (iVar67 != 8);
  thunk_EXT_FUN_00002f86(_DAT_8059223c,1,0xffffffff);
  _DAT_401bc000 = _DAT_401bc000 | 2;
  (*_DAT_801abde0)(0x83ff21c8,0x400);
  thunk_EXT_FUN_00002f86(_DAT_80592238,1,0xffffffff);
  thunk_EXT_FUN_00002e88(_DAT_8059223c,1);
  return;
}

