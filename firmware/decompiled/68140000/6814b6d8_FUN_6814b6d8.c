// FUN_6814b6d8 @ 0x6814b6d8 (1252 bytes)

int FUN_6814b6d8(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  undefined4 uVar19;
  int local_38;
  int local_30;
  int local_2c;
  int local_28;
  
  iVar1 = FUN_680a6c50();
  iVar14 = -0x76;
  if (((param_5 < 0x10) && (iVar1 != param_5)) && (iVar14 = -0x76, param_2 < 0xa0)) {
    iVar1 = param_3;
    if (param_3 < 0xa0) {
      iVar1 = param_4;
    }
    if (iVar1 < 0xa0) {
      uVar2 = param_3 - param_2;
      if (0x9f < (int)(uVar2 + param_4)) {
        return -0x76;
      }
      uVar5 = 0x32;
      if (param_2 < param_3) {
        uVar5 = 10;
      }
      FUN_680a4618(&DAT_82e46610,uVar2,uVar5,0);
      thunk_EXT_FUN_0000408c(0x32);
      uVar5 = FUN_680a6c50();
      thunk_EXT_FUN_0000e668(0x8023cce3,uVar5,param_2,param_3,param_5,param_4);
      if (param_2 <= param_3) {
        uVar16 = uVar2 + 1 & 3;
        iVar1 = param_2;
        if (uVar16 != 0) {
          thunk_EXT_FUN_0000f75c
                    (param_4 * 0xac + param_1 + 0x7cbc,param_2 * 0xac + param_1 + 0xd0,0xac);
          iVar1 = param_1 + param_2 * 0x18;
          iVar14 = param_1 + param_4 * 0x18;
          uVar5 = *(undefined4 *)(iVar1 + 0x6d10);
          *(undefined4 *)(iVar14 + 0xe8e8) = *(undefined4 *)(iVar1 + 0x6cfc);
          *(undefined4 *)(iVar14 + 0xe8ec) = *(undefined4 *)(iVar1 + 0x6d00);
          *(undefined4 *)(iVar14 + 0xe8f0) = *(undefined4 *)(iVar1 + 0x6d04);
          *(undefined4 *)(iVar14 + 0xe8f4) = *(undefined4 *)(iVar1 + 0x6d08);
          *(undefined4 *)(iVar14 + 0xe8f8) = *(undefined4 *)(iVar1 + 0x6d0c);
          *(undefined4 *)(iVar14 + 0xe8fc) = uVar5;
          thunk_EXT_FUN_0000f75c
                    (param_1 + param_4 * 0x80 + 0x14880,param_1 + param_2 * 0x80 + 0xf800,0x80);
          iVar1 = param_2 + 1;
          if (uVar16 != 1) {
            iVar11 = param_4 + 1;
            thunk_EXT_FUN_0000f75c
                      (iVar11 * 0xac + param_1 + 0x7cbc,iVar1 * 0xac + param_1 + 0xd0,0xac);
            iVar14 = param_1 + iVar1 * 0x18;
            iVar3 = param_1 + iVar11 * 0x18;
            uVar7 = *(undefined4 *)(iVar14 + 0x6d10);
            *(undefined4 *)(iVar3 + 0xe8e8) = *(undefined4 *)(iVar14 + 0x6cfc);
            uVar4 = *(undefined4 *)(iVar14 + 0x6d04);
            *(undefined4 *)(iVar3 + 0xe8ec) = *(undefined4 *)(iVar14 + 0x6d00);
            uVar5 = *(undefined4 *)(iVar14 + 0x6d08);
            *(undefined4 *)(iVar3 + 0xe8f0) = uVar4;
            uVar4 = *(undefined4 *)(iVar14 + 0x6d0c);
            *(undefined4 *)(iVar3 + 0xe8f4) = uVar5;
            *(undefined4 *)(iVar3 + 0xe8f8) = uVar4;
            *(undefined4 *)(iVar3 + 0xe8fc) = uVar7;
            thunk_EXT_FUN_0000f75c
                      (param_1 + iVar11 * 0x80 + 0x14880,param_1 + iVar1 * 0x80 + 0xf800,0x80);
            iVar1 = param_2 + 2;
            if (uVar16 != 2) {
              iVar11 = param_4 + 2;
              thunk_EXT_FUN_0000f75c
                        (iVar11 * 0xac + param_1 + 0x7cbc,iVar1 * 0xac + param_1 + 0xd0,0xac);
              iVar14 = param_1 + iVar11 * 0x18;
              iVar3 = param_1 + iVar1 * 0x18;
              uVar7 = *(undefined4 *)(iVar3 + 0x6d10);
              *(undefined4 *)(iVar14 + 0xe8e8) = *(undefined4 *)(iVar3 + 0x6cfc);
              uVar4 = *(undefined4 *)(iVar3 + 0x6d04);
              *(undefined4 *)(iVar14 + 0xe8ec) = *(undefined4 *)(iVar3 + 0x6d00);
              uVar5 = *(undefined4 *)(iVar3 + 0x6d08);
              *(undefined4 *)(iVar14 + 0xe8f0) = uVar4;
              uVar4 = *(undefined4 *)(iVar3 + 0x6d0c);
              *(undefined4 *)(iVar14 + 0xe8f4) = uVar5;
              *(undefined4 *)(iVar14 + 0xe8f8) = uVar4;
              *(undefined4 *)(iVar14 + 0xe8fc) = uVar7;
              thunk_EXT_FUN_0000f75c
                        (param_1 + iVar11 * 0x80 + 0x14880,param_1 + iVar1 * 0x80 + 0xf800,0x80);
              iVar1 = param_2 + 3;
            }
          }
        }
        if (2 < uVar2) {
          iVar14 = param_4 + iVar1;
          local_30 = iVar14 - param_2;
          iVar12 = (param_3 - iVar1) + 1;
          iVar17 = iVar1 * 0x18 + 0x6ce4;
          iVar11 = local_30 * 0x18 + 0xe888;
          iVar9 = local_30 * 0xac + 0x7a0c;
          iVar15 = iVar1 << 7;
          local_28 = iVar14 * 0x18 + param_2 * -0x18 + 0xe8a0;
          local_30 = local_30 * 0x80;
          local_2c = iVar14 * 0xac + param_2 * -0xac + 0x7b64;
          iVar3 = param_1 + 0x14980;
          iVar1 = iVar1 * 0xac + -0x134;
          local_38 = iVar14 * 0x80 + param_2 * -0x80 + -0x200;
          do {
            iVar6 = param_1 + iVar1;
            thunk_EXT_FUN_0000f75c(param_1 + iVar9 + 0x2b0,iVar6 + 0x204,0xac);
            iVar13 = param_1 + iVar17;
            iVar8 = iVar11 + param_1;
            uVar10 = *(undefined4 *)(iVar13 + 0x2c);
            uVar5 = *(undefined4 *)(iVar13 + 0x1c);
            uVar4 = *(undefined4 *)(iVar13 + 0x20);
            uVar7 = *(undefined4 *)(iVar13 + 0x24);
            uVar19 = *(undefined4 *)(iVar13 + 0x28);
            *(undefined4 *)(iVar8 + 0x60) = *(undefined4 *)(iVar13 + 0x18);
            *(undefined4 *)(iVar8 + 100) = uVar5;
            *(undefined4 *)(iVar8 + 0x68) = uVar4;
            *(undefined4 *)(iVar8 + 0x6c) = uVar7;
            *(undefined4 *)(iVar8 + 0x70) = uVar19;
            *(undefined4 *)(iVar8 + 0x74) = uVar10;
            thunk_EXT_FUN_0000f75c(local_30 + iVar3 + -0x100,param_1 + iVar15 + 0xf800,0x80);
            iVar18 = param_1 + local_2c;
            thunk_EXT_FUN_0000f75c(iVar18 + 0x204,iVar6 + 0x2b0,0xac);
            iVar14 = local_28 + param_1;
            uVar10 = *(undefined4 *)(iVar13 + 0x44);
            uVar5 = *(undefined4 *)(iVar13 + 0x34);
            uVar4 = *(undefined4 *)(iVar13 + 0x38);
            uVar7 = *(undefined4 *)(iVar13 + 0x3c);
            uVar19 = *(undefined4 *)(iVar13 + 0x40);
            *(undefined4 *)(iVar14 + 0x60) = *(undefined4 *)(iVar13 + 0x30);
            *(undefined4 *)(iVar14 + 100) = uVar5;
            *(undefined4 *)(iVar14 + 0x68) = uVar4;
            *(undefined4 *)(iVar14 + 0x6c) = uVar7;
            *(undefined4 *)(iVar14 + 0x70) = uVar19;
            *(undefined4 *)(iVar14 + 0x74) = uVar10;
            iVar14 = iVar3 + local_38;
            thunk_EXT_FUN_0000f75c(iVar14 + 0x180,iVar3 + iVar15 + -0x5100,0x80);
            thunk_EXT_FUN_0000f75c(iVar18 + 0x2b0,iVar6 + 0x35c,0xac);
            uVar5 = *(undefined4 *)(iVar13 + 0x4c);
            uVar4 = *(undefined4 *)(iVar13 + 0x50);
            uVar7 = *(undefined4 *)(iVar13 + 0x54);
            uVar10 = *(undefined4 *)(iVar13 + 0x58);
            uVar19 = *(undefined4 *)(iVar13 + 0x5c);
            *(undefined4 *)(iVar8 + 0x90) = *(undefined4 *)(iVar13 + 0x48);
            *(undefined4 *)(iVar8 + 0x94) = uVar5;
            *(undefined4 *)(iVar8 + 0x98) = uVar4;
            *(undefined4 *)(iVar8 + 0x9c) = uVar7;
            *(undefined4 *)(iVar8 + 0xa0) = uVar10;
            *(undefined4 *)(iVar8 + 0xa4) = uVar19;
            thunk_EXT_FUN_0000f75c(iVar14 + 0x200,param_1 + iVar15 + 0xf900,0x80);
            thunk_EXT_FUN_0000f75c(iVar18 + 0x35c,iVar6 + 0x408,0xac);
            uVar10 = *(undefined4 *)(iVar13 + 0x74);
            uVar5 = *(undefined4 *)(iVar13 + 100);
            uVar4 = *(undefined4 *)(iVar13 + 0x68);
            uVar7 = *(undefined4 *)(iVar13 + 0x6c);
            uVar19 = *(undefined4 *)(iVar13 + 0x70);
            *(undefined4 *)(iVar8 + 0xa8) = *(undefined4 *)(iVar13 + 0x60);
            *(undefined4 *)(iVar8 + 0xac) = uVar5;
            *(undefined4 *)(iVar8 + 0xb0) = uVar4;
            *(undefined4 *)(iVar8 + 0xb4) = uVar7;
            *(undefined4 *)(iVar8 + 0xb8) = uVar19;
            *(undefined4 *)(iVar8 + 0xbc) = uVar10;
            thunk_EXT_FUN_0000f75c(iVar14 + 0x280,iVar3 + iVar15 + -0x5000,0x80);
            local_30 = local_30 + 0x200;
            iVar12 = iVar12 + -4;
            iVar15 = iVar15 + 0x200;
            iVar17 = iVar17 + 0x60;
            iVar9 = iVar9 + 0x2b0;
            iVar11 = iVar11 + 0x60;
            iVar1 = iVar1 + 0x2b0;
            local_28 = local_28 + 0x60;
            local_38 = local_38 + 0x200;
            local_2c = local_2c + 0x2b0;
          } while (iVar12 != 0);
        }
      }
      iVar1 = FUN_68152108(param_1,param_5,(int)(param_2 + ((uint)(param_2 >> 0x1f) >> 0x1c)) >> 4,
                           (int)(param_4 + ((uint)(param_4 >> 0x1f) >> 0x1c)) >> 4,
                           *(undefined1 *)(param_1 + 0x19901));
      iVar14 = -0x71;
      if (iVar1 != 0) {
        iVar14 = 0;
      }
      if ((param_2 <= param_3) && (iVar1 != 0)) {
        if (param_2 < param_3) {
          iVar1 = 0;
          do {
            iVar14 = FUN_68012898(param_2,param_4,param_5,0,0);
            iVar3 = iVar1 / (int)uVar2 + 0x14;
            FUN_680a4618(&DAT_82e46610,iVar1 / (int)uVar2,iVar3,iVar3 >> 0x1f);
            thunk_EXT_FUN_0000408c(0x32);
            if (iVar14 < 0) {
              return iVar14;
            }
            param_2 = param_2 + 1;
            iVar1 = iVar1 + 0x46;
            param_4 = param_4 + 1;
            iVar14 = 0;
          } while (param_3 + 1 != param_2);
        }
        else {
          do {
            iVar1 = FUN_68012898(param_2,param_4,param_5,0,0);
            if (iVar1 < 0) {
              return iVar1;
            }
            param_2 = param_2 + 1;
            param_4 = param_4 + 1;
            iVar14 = 0;
          } while (param_3 + 1 != param_2);
        }
      }
    }
  }
  return iVar14;
}

