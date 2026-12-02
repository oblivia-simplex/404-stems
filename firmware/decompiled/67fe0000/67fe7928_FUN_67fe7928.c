// FUN_67fe7928 @ 0x67fe7928 (2106 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fe7928(int param_1,uint param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  byte *pbVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  uint uVar12;
  
  if (((_DAT_82e011a8 == 0) && (iVar3 = FUN_6809ef98(0x82e01144,0x5d,0), iVar3 != 2)) &&
     (iVar3 = sys_get(&DAT_80591adc,0x13e,0), iVar3 != 0)) {
    uVar12 = param_2 & 0xffffff3f | 0x40;
    if (-1 < (int)(param_2 << 0x18)) {
      uVar12 = param_2;
    }
    iVar3 = sys_get(&DAT_80591adc,0x146,0);
    if (iVar3 == 1) {
      bVar1 = *(byte *)(param_1 % 0x10 + -0x7fdd24a0);
      iVar3 = sys_get(&DAT_80591adc,0x147,0);
      uVar4 = iVar3 + (param_1 % 0x50 + (((int)(char)(param_1 % 0x50) & 0x7fffU) >> 0xb) &
                       0xfffffff0 | 1) + (uint)bVar1;
    }
    else {
                    /* "0123,-./()*+$%&'x" */
      uVar4 = (uint)(byte)s_0123____________x_8022db70[param_1 % 0x10];
    }
    iVar3 = sys_get(&DAT_80591adc,0x146,0);
    if (iVar3 == 1) {
      uVar5 = sys_get(&DAT_80591adc,0x148,0);
      if (0x4f < param_1) {
        uVar5 = uVar5 + 1;
      }
    }
    else {
      uVar5 = (int)(param_1 + ((uint)(param_1 >> 0x1f) >> 0x1c)) >> 4;
    }
    uVar6 = (uVar5 & 0xff) * 0x10000;
    uVar9 = (uVar4 & 0xff) * 0x100;
    bVar2 = (byte)uVar5;
    bVar1 = (byte)uVar4;
    if (param_3 != 0) {
      iVar10 = (uVar6 | uVar9) + uVar12;
      iVar3 = 0;
      while (*(int *)(iVar3 + -0x7cff73d4) != iVar10) {
        if (*(int *)(iVar3 + -0x7cff73d0) == iVar10) {
          puVar7 = (undefined4 *)(iVar3 + -0x7cff73d0);
          goto LAB_67fe7cbe;
        }
        if (*(int *)(iVar3 + -0x7cff73cc) == iVar10) {
          puVar7 = (undefined4 *)(iVar3 + -0x7cff73cc);
          goto LAB_67fe7cbe;
        }
        if (*(int *)(iVar3 + -0x7cff73c8) == iVar10) {
          puVar7 = (undefined4 *)(iVar3 + -0x7cff73c8);
          goto LAB_67fe7cbe;
        }
        if (*(int *)(iVar3 + -0x7cff73c4) == iVar10) {
          puVar7 = (undefined4 *)(iVar3 + -0x7cff73c4);
          goto LAB_67fe7cbe;
        }
        if (*(int *)(iVar3 + -0x7cff73c0) == iVar10) {
          puVar7 = (undefined4 *)(iVar3 + -0x7cff73c0);
          goto LAB_67fe7cbe;
        }
        if (*(int *)(iVar3 + -0x7cff73bc) == iVar10) {
          puVar7 = (undefined4 *)(iVar3 + -0x7cff73bc);
          goto LAB_67fe7cbe;
        }
        if (*(int *)(iVar3 + -0x7cff73b8) == iVar10) {
          puVar7 = (undefined4 *)(iVar3 + -0x7cff73b8);
          goto LAB_67fe7cbe;
        }
        if (*(int *)(iVar3 + -0x7cff73b4) == iVar10) {
          puVar7 = (undefined4 *)(iVar3 + -0x7cff73b4);
          goto LAB_67fe7cbe;
        }
        if (*(int *)(iVar3 + -0x7cff73b0) == iVar10) {
          puVar7 = (undefined4 *)(iVar3 + -0x7cff73b0);
          goto LAB_67fe7cbe;
        }
        if (*(int *)(iVar3 + -0x7cff73ac) == iVar10) {
          puVar7 = (undefined4 *)(iVar3 + -0x7cff73ac);
          goto LAB_67fe7cbe;
        }
        if (*(int *)(iVar3 + -0x7cff73a8) == iVar10) {
          puVar7 = (undefined4 *)(iVar3 + -0x7cff73a8);
          goto LAB_67fe7cbe;
        }
        if (*(int *)(iVar3 + -0x7cff73a4) == iVar10) {
          puVar7 = (undefined4 *)(iVar3 + -0x7cff73a4);
          goto LAB_67fe7cbe;
        }
        if (*(int *)(iVar3 + -0x7cff73a0) == iVar10) {
          puVar7 = (undefined4 *)(iVar3 + -0x7cff73a0);
          goto LAB_67fe7cbe;
        }
        if (*(int *)(iVar3 + -0x7cff739c) == iVar10) {
          puVar7 = (undefined4 *)(iVar3 + -0x7cff739c);
          goto LAB_67fe7cbe;
        }
        if (*(int *)(iVar3 + -0x7cff7398) == iVar10) {
          puVar7 = (undefined4 *)(iVar3 + -0x7cff7398);
          goto LAB_67fe7cbe;
        }
        if (*(int *)(iVar3 + -0x7cff7394) == iVar10) {
          puVar7 = (undefined4 *)(iVar3 + -0x7cff7394);
          goto LAB_67fe7cbe;
        }
        if (*(int *)(iVar3 + -0x7cff7390) == iVar10) {
          puVar7 = (undefined4 *)(iVar3 + -0x7cff7390);
          goto LAB_67fe7cbe;
        }
        if (*(int *)(iVar3 + -0x7cff738c) == iVar10) {
          puVar7 = (undefined4 *)(iVar3 + -0x7cff738c);
          goto LAB_67fe7cbe;
        }
        if (*(int *)(iVar3 + -0x7cff7388) == iVar10) {
          puVar7 = (undefined4 *)(iVar3 + -0x7cff7388);
          goto LAB_67fe7cbe;
        }
        if (*(int *)(iVar3 + -0x7cff7384) == iVar10) {
          puVar7 = (undefined4 *)(iVar3 + -0x7cff7384);
          goto LAB_67fe7cbe;
        }
        if (*(int *)(iVar3 + -0x7cff7380) == iVar10) {
          puVar7 = (undefined4 *)(iVar3 + -0x7cff7380);
          goto LAB_67fe7cbe;
        }
        if (*(int *)(iVar3 + -0x7cff737c) == iVar10) {
          puVar7 = (undefined4 *)(iVar3 + -0x7cff737c);
          goto LAB_67fe7cbe;
        }
        if (*(int *)(iVar3 + -0x7cff7378) == iVar10) {
          puVar7 = (undefined4 *)(iVar3 + -0x7cff7378);
          goto LAB_67fe7cbe;
        }
        if (*(int *)(iVar3 + -0x7cff7374) == iVar10) {
          puVar7 = (undefined4 *)(iVar3 + -0x7cff7374);
          goto LAB_67fe7cbe;
        }
        iVar3 = iVar3 + 100;
        if (iVar3 == 400) goto LAB_67fe7db0;
      }
      puVar7 = (undefined4 *)(iVar3 + -0x7cff73d4);
LAB_67fe7cbe:
      pbVar8 = (byte *)FUN_680a88b8(4);
      *pbVar8 = 0x9a;
      pbVar8[1] = bVar2 | 0xa0;
      pbVar8[2] = bVar1;
      pbVar8[3] = (byte)uVar12;
      thunk_EXT_FUN_00002f86(_DAT_805925f4,1,0xffffffff);
      do {
        iVar3 = FUN_6809f9d0(0x4018c000);
      } while (-1 < iVar3 << 8);
      _DAT_4018c01c = (uint)*pbVar8;
      do {
        iVar3 = FUN_6809f9d0(0x4018c000);
      } while (-1 < iVar3 << 8);
      _DAT_4018c01c = (uint)pbVar8[1];
      do {
        iVar3 = FUN_6809f9d0(0x4018c000);
      } while (-1 < iVar3 << 8);
      _DAT_4018c01c = (uint)pbVar8[2];
      do {
        iVar3 = FUN_6809f9d0(0x4018c000);
      } while (-1 < iVar3 << 8);
      _DAT_4018c01c = (uint)pbVar8[3];
      thunk_EXT_FUN_00002e88(_DAT_805925f4,1);
      FUN_680a88f8(pbVar8);
      pbVar8 = (byte *)FUN_680a88b8(4);
      *pbVar8 = 0x98;
      pbVar8[1] = bVar2 | 0x80;
      pbVar8[2] = bVar1;
      pbVar8[3] = 0x40;
      thunk_EXT_FUN_00002f86(_DAT_805925f4,1,0xffffffff);
      do {
        iVar3 = FUN_6809f9d0(0x4018c000);
      } while (-1 < iVar3 << 8);
      _DAT_4018c01c = (uint)*pbVar8;
      do {
        iVar3 = FUN_6809f9d0(0x4018c000);
      } while (-1 < iVar3 << 8);
      _DAT_4018c01c = (uint)pbVar8[1];
      do {
        iVar3 = FUN_6809f9d0(0x4018c000);
      } while (-1 < iVar3 << 8);
      _DAT_4018c01c = (uint)pbVar8[2];
      do {
        iVar3 = FUN_6809f9d0(0x4018c000);
      } while (-1 < iVar3 << 8);
      _DAT_4018c01c = (uint)pbVar8[3];
      thunk_EXT_FUN_00002e88(_DAT_805925f4,1);
      FUN_680a88f8(pbVar8);
      *puVar7 = 0xffffffff;
LAB_67fe7db0:
      iVar3 = 0;
      do {
        if (*(int *)(iVar3 + -0x7cff73d4) == -1) {
          piVar11 = (int *)(iVar3 + -0x7cff73d4);
LAB_67fe7f2c:
          pbVar8 = (byte *)FUN_680a88b8(4);
          *pbVar8 = 0x9a;
          pbVar8[1] = bVar2 | 0xa0;
          pbVar8[2] = bVar1;
          pbVar8[3] = (byte)uVar12;
          thunk_EXT_FUN_00002f86(_DAT_805925f4,1,0xffffffff);
          do {
            iVar3 = FUN_6809f9d0(0x4018c000);
          } while (-1 < iVar3 << 8);
          _DAT_4018c01c = (uint)*pbVar8;
          do {
            iVar3 = FUN_6809f9d0(0x4018c000);
          } while (-1 < iVar3 << 8);
          _DAT_4018c01c = (uint)pbVar8[1];
          do {
            iVar3 = FUN_6809f9d0(0x4018c000);
          } while (-1 < iVar3 << 8);
          _DAT_4018c01c = (uint)pbVar8[2];
          do {
            iVar3 = FUN_6809f9d0(0x4018c000);
          } while (-1 < iVar3 << 8);
          _DAT_4018c01c = (uint)pbVar8[3];
          thunk_EXT_FUN_00002e88(_DAT_805925f4,1);
          FUN_680a88f8(pbVar8);
          pbVar8 = (byte *)FUN_680a88b8(4);
          *pbVar8 = 0x99;
          pbVar8[1] = bVar2 | 0x90;
          pbVar8[2] = bVar1;
          pbVar8[3] = (byte)param_3;
          thunk_EXT_FUN_00002f86(_DAT_805925f4,1,0xffffffff);
          do {
            iVar3 = FUN_6809f9d0(0x4018c000);
          } while (-1 < iVar3 << 8);
          _DAT_4018c01c = (uint)*pbVar8;
          do {
            iVar3 = FUN_6809f9d0(0x4018c000);
          } while (-1 < iVar3 << 8);
          _DAT_4018c01c = (uint)pbVar8[1];
          do {
            iVar3 = FUN_6809f9d0(0x4018c000);
          } while (-1 < iVar3 << 8);
          _DAT_4018c01c = (uint)pbVar8[2];
          do {
            iVar3 = FUN_6809f9d0(0x4018c000);
          } while (-1 < iVar3 << 8);
          _DAT_4018c01c = (uint)pbVar8[3];
          thunk_EXT_FUN_00002e88(_DAT_805925f4,1);
          FUN_680a88f8(pbVar8);
          *piVar11 = iVar10;
          return;
        }
        if (*(int *)(iVar3 + -0x7cff73d0) == -1) {
          piVar11 = (int *)(iVar3 + -0x7cff73d0);
          goto LAB_67fe7f2c;
        }
        if (*(int *)(iVar3 + -0x7cff73cc) == -1) {
          piVar11 = (int *)(iVar3 + -0x7cff73cc);
          goto LAB_67fe7f2c;
        }
        if (*(int *)(iVar3 + -0x7cff73c8) == -1) {
          piVar11 = (int *)(iVar3 + -0x7cff73c8);
          goto LAB_67fe7f2c;
        }
        if (*(int *)(iVar3 + -0x7cff73c4) == -1) {
          piVar11 = (int *)(iVar3 + -0x7cff73c4);
          goto LAB_67fe7f2c;
        }
        if (*(int *)(iVar3 + -0x7cff73c0) == -1) {
          piVar11 = (int *)(iVar3 + -0x7cff73c0);
          goto LAB_67fe7f2c;
        }
        if (*(int *)(iVar3 + -0x7cff73bc) == -1) {
          piVar11 = (int *)(iVar3 + -0x7cff73bc);
          goto LAB_67fe7f2c;
        }
        if (*(int *)(iVar3 + -0x7cff73b8) == -1) {
          piVar11 = (int *)(iVar3 + -0x7cff73b8);
          goto LAB_67fe7f2c;
        }
        if (*(int *)(iVar3 + -0x7cff73b4) == -1) {
          piVar11 = (int *)(iVar3 + -0x7cff73b4);
          goto LAB_67fe7f2c;
        }
        if (*(int *)(iVar3 + -0x7cff73b0) == -1) {
          piVar11 = (int *)(iVar3 + -0x7cff73b0);
          goto LAB_67fe7f2c;
        }
        if (*(int *)(iVar3 + -0x7cff73ac) == -1) {
          piVar11 = (int *)(iVar3 + -0x7cff73ac);
          goto LAB_67fe7f2c;
        }
        if (*(int *)(iVar3 + -0x7cff73a8) == -1) {
          piVar11 = (int *)(iVar3 + -0x7cff73a8);
          goto LAB_67fe7f2c;
        }
        if (*(int *)(iVar3 + -0x7cff73a4) == -1) {
          piVar11 = (int *)(iVar3 + -0x7cff73a4);
          goto LAB_67fe7f2c;
        }
        if (*(int *)(iVar3 + -0x7cff73a0) == -1) {
          piVar11 = (int *)(iVar3 + -0x7cff73a0);
          goto LAB_67fe7f2c;
        }
        if (*(int *)(iVar3 + -0x7cff739c) == -1) {
          piVar11 = (int *)(iVar3 + -0x7cff739c);
          goto LAB_67fe7f2c;
        }
        if (*(int *)(iVar3 + -0x7cff7398) == -1) {
          piVar11 = (int *)(iVar3 + -0x7cff7398);
          goto LAB_67fe7f2c;
        }
        if (*(int *)(iVar3 + -0x7cff7394) == -1) {
          piVar11 = (int *)(iVar3 + -0x7cff7394);
          goto LAB_67fe7f2c;
        }
        if (*(int *)(iVar3 + -0x7cff7390) == -1) {
          piVar11 = (int *)(iVar3 + -0x7cff7390);
          goto LAB_67fe7f2c;
        }
        if (*(int *)(iVar3 + -0x7cff738c) == -1) {
          piVar11 = (int *)(iVar3 + -0x7cff738c);
          goto LAB_67fe7f2c;
        }
        if (*(int *)(iVar3 + -0x7cff7388) == -1) {
          piVar11 = (int *)(iVar3 + -0x7cff7388);
          goto LAB_67fe7f2c;
        }
        if (*(int *)(iVar3 + -0x7cff7384) == -1) {
          piVar11 = (int *)(iVar3 + -0x7cff7384);
          goto LAB_67fe7f2c;
        }
        if (*(int *)(iVar3 + -0x7cff7380) == -1) {
          piVar11 = (int *)(iVar3 + -0x7cff7380);
          goto LAB_67fe7f2c;
        }
        if (*(int *)(iVar3 + -0x7cff737c) == -1) {
          piVar11 = (int *)(iVar3 + -0x7cff737c);
          goto LAB_67fe7f2c;
        }
        if (*(int *)(iVar3 + -0x7cff7378) == -1) {
          piVar11 = (int *)(iVar3 + -0x7cff7378);
          goto LAB_67fe7f2c;
        }
        if (*(int *)(iVar3 + -0x7cff7374) == -1) {
          piVar11 = (int *)(iVar3 + -0x7cff7374);
          goto LAB_67fe7f2c;
        }
        iVar3 = iVar3 + 100;
        if (iVar3 == 400) {
          return;
        }
      } while( true );
    }
    iVar10 = uVar9 + uVar12 + uVar6;
    iVar3 = 0;
    do {
      if (*(int *)(iVar3 + -0x7cff73d4) == iVar10) {
        puVar7 = (undefined4 *)(iVar3 + -0x7cff73d4);
LAB_67fe809e:
        pbVar8 = (byte *)FUN_680a88b8(4);
        *pbVar8 = 0x9a;
        pbVar8[1] = bVar2 | 0xa0;
        pbVar8[2] = bVar1;
        pbVar8[3] = 0;
        thunk_EXT_FUN_00002f86(_DAT_805925f4,1,0xffffffff);
        do {
          iVar3 = FUN_6809f9d0(0x4018c000);
        } while (-1 < iVar3 << 8);
        _DAT_4018c01c = (uint)*pbVar8;
        do {
          iVar3 = FUN_6809f9d0(0x4018c000);
        } while (-1 < iVar3 << 8);
        _DAT_4018c01c = (uint)pbVar8[1];
        do {
          iVar3 = FUN_6809f9d0(0x4018c000);
        } while (-1 < iVar3 << 8);
        _DAT_4018c01c = (uint)pbVar8[2];
        do {
          iVar3 = FUN_6809f9d0(0x4018c000);
        } while (-1 < iVar3 << 8);
        _DAT_4018c01c = (uint)pbVar8[3];
        thunk_EXT_FUN_00002e88(_DAT_805925f4,1);
        FUN_680a88f8(pbVar8);
        pbVar8 = (byte *)FUN_680a88b8(4);
        *pbVar8 = 0x98;
        pbVar8[1] = bVar2 | 0x80;
        pbVar8[2] = bVar1;
        pbVar8[3] = 0x40;
        thunk_EXT_FUN_00002f86(_DAT_805925f4,1,0xffffffff);
        do {
          iVar3 = FUN_6809f9d0(0x4018c000);
        } while (-1 < iVar3 << 8);
        _DAT_4018c01c = (uint)*pbVar8;
        do {
          iVar3 = FUN_6809f9d0(0x4018c000);
        } while (-1 < iVar3 << 8);
        _DAT_4018c01c = (uint)pbVar8[1];
        do {
          iVar3 = FUN_6809f9d0(0x4018c000);
        } while (-1 < iVar3 << 8);
        _DAT_4018c01c = (uint)pbVar8[2];
        do {
          iVar3 = FUN_6809f9d0(0x4018c000);
        } while (-1 < iVar3 << 8);
        _DAT_4018c01c = (uint)pbVar8[3];
        thunk_EXT_FUN_00002e88(_DAT_805925f4,1);
        FUN_680a88f8(pbVar8);
        *puVar7 = 0xffffffff;
        return;
      }
      if (*(int *)(iVar3 + -0x7cff73d0) == iVar10) {
        puVar7 = (undefined4 *)(iVar3 + -0x7cff73d0);
        goto LAB_67fe809e;
      }
      if (*(int *)(iVar3 + -0x7cff73cc) == iVar10) {
        puVar7 = (undefined4 *)(iVar3 + -0x7cff73cc);
        goto LAB_67fe809e;
      }
      if (*(int *)(iVar3 + -0x7cff73c8) == iVar10) {
        puVar7 = (undefined4 *)(iVar3 + -0x7cff73c8);
        goto LAB_67fe809e;
      }
      if (*(int *)(iVar3 + -0x7cff73c4) == iVar10) {
        puVar7 = (undefined4 *)(iVar3 + -0x7cff73c4);
        goto LAB_67fe809e;
      }
      if (*(int *)(iVar3 + -0x7cff73c0) == iVar10) {
        puVar7 = (undefined4 *)(iVar3 + -0x7cff73c0);
        goto LAB_67fe809e;
      }
      if (*(int *)(iVar3 + -0x7cff73bc) == iVar10) {
        puVar7 = (undefined4 *)(iVar3 + -0x7cff73bc);
        goto LAB_67fe809e;
      }
      if (*(int *)(iVar3 + -0x7cff73b8) == iVar10) {
        puVar7 = (undefined4 *)(iVar3 + -0x7cff73b8);
        goto LAB_67fe809e;
      }
      if (*(int *)(iVar3 + -0x7cff73b4) == iVar10) {
        puVar7 = (undefined4 *)(iVar3 + -0x7cff73b4);
        goto LAB_67fe809e;
      }
      if (*(int *)(iVar3 + -0x7cff73b0) == iVar10) {
        puVar7 = (undefined4 *)(iVar3 + -0x7cff73b0);
        goto LAB_67fe809e;
      }
      if (*(int *)(iVar3 + -0x7cff73ac) == iVar10) {
        puVar7 = (undefined4 *)(iVar3 + -0x7cff73ac);
        goto LAB_67fe809e;
      }
      if (*(int *)(iVar3 + -0x7cff73a8) == iVar10) {
        puVar7 = (undefined4 *)(iVar3 + -0x7cff73a8);
        goto LAB_67fe809e;
      }
      if (*(int *)(iVar3 + -0x7cff73a4) == iVar10) {
        puVar7 = (undefined4 *)(iVar3 + -0x7cff73a4);
        goto LAB_67fe809e;
      }
      if (*(int *)(iVar3 + -0x7cff73a0) == iVar10) {
        puVar7 = (undefined4 *)(iVar3 + -0x7cff73a0);
        goto LAB_67fe809e;
      }
      if (*(int *)(iVar3 + -0x7cff739c) == iVar10) {
        puVar7 = (undefined4 *)(iVar3 + -0x7cff739c);
        goto LAB_67fe809e;
      }
      if (*(int *)(iVar3 + -0x7cff7398) == iVar10) {
        puVar7 = (undefined4 *)(iVar3 + -0x7cff7398);
        goto LAB_67fe809e;
      }
      if (*(int *)(iVar3 + -0x7cff7394) == iVar10) {
        puVar7 = (undefined4 *)(iVar3 + -0x7cff7394);
        goto LAB_67fe809e;
      }
      if (*(int *)(iVar3 + -0x7cff7390) == iVar10) {
        puVar7 = (undefined4 *)(iVar3 + -0x7cff7390);
        goto LAB_67fe809e;
      }
      if (*(int *)(iVar3 + -0x7cff738c) == iVar10) {
        puVar7 = (undefined4 *)(iVar3 + -0x7cff738c);
        goto LAB_67fe809e;
      }
      if (*(int *)(iVar3 + -0x7cff7388) == iVar10) {
        puVar7 = (undefined4 *)(iVar3 + -0x7cff7388);
        goto LAB_67fe809e;
      }
      if (*(int *)(iVar3 + -0x7cff7384) == iVar10) {
        puVar7 = (undefined4 *)(iVar3 + -0x7cff7384);
        goto LAB_67fe809e;
      }
      if (*(int *)(iVar3 + -0x7cff7380) == iVar10) {
        puVar7 = (undefined4 *)(iVar3 + -0x7cff7380);
        goto LAB_67fe809e;
      }
      if (*(int *)(iVar3 + -0x7cff737c) == iVar10) {
        puVar7 = (undefined4 *)(iVar3 + -0x7cff737c);
        goto LAB_67fe809e;
      }
      if (*(int *)(iVar3 + -0x7cff7378) == iVar10) {
        puVar7 = (undefined4 *)(iVar3 + -0x7cff7378);
        goto LAB_67fe809e;
      }
      if (*(int *)(iVar3 + -0x7cff7374) == iVar10) {
        puVar7 = (undefined4 *)(iVar3 + -0x7cff7374);
        goto LAB_67fe809e;
      }
      iVar3 = iVar3 + 100;
    } while (iVar3 != 400);
  }
  return;
}

