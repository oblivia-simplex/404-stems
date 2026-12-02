// FUN_681410b8 @ 0x681410b8 (802 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_681410b8(int param_1,int *param_2,int param_3,uint param_4)

{
  short sVar1;
  short sVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  short *psVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iStack_40;
  short sVar2;
  
  uVar5 = 0;
  iVar9 = param_3;
  iVar17 = param_3;
  do {
    iVar6 = 0;
    uVar5 = uVar5 + 0xf00;
    iVar15 = param_3;
    iStack_40 = param_3 << 1;
    do {
      iVar12 = -0x1e0;
      iVar10 = 0;
      iVar7 = 0;
      iVar11 = 0;
      psVar13 = (short *)(param_1 + 0x2366);
      iVar14 = iVar15;
      do {
        iVar8 = *(int *)(&LAB_00002008 + param_1);
        iVar4 = FUN_6809ec18(&DAT_82f5c760,param_2[1] + *param_2 * 0x10,0xffffffff);
        sVar1 = (short)iVar11;
        sVar2 = (short)iVar7;
        if (iVar8 < 1) {
          if (iVar4 == 0) {
joined_r0x681412f4:
            if (-1 < _DAT_82f5c768) {
              FUN_680a4698();
              _DAT_82f5c768 = -1;
              _DAT_82f5c760 = 0xffffffff;
              _DAT_82f5c764 = 0xffffffff;
            }
            _DAT_82f5c780 = 0;
            _DAT_82f647a0 = 0;
            _DAT_82f647a4 = 0;
            _DAT_82f647a8 = 0;
            _DAT_82f6c7c0 = 0;
            _DAT_82f6c7c4 = 0;
            _DAT_82f6c7c8 = 0;
            _DAT_82f747e0 = 0;
            _DAT_82f5c784 = 0;
            _DAT_82f747e4 = 0;
            _DAT_82f747e8 = 0;
            _DAT_82f5c788 = 0;
            if (-1 < _DAT_82f7c808) {
              FUN_680a4698();
              _DAT_82f7c800 = 0xffffffff;
              _DAT_82f7c804 = 0xffffffff;
              _DAT_82f7c808 = -1;
            }
            _DAT_82f7c820 = 0;
            _DAT_82f84840 = 0;
            _DAT_82f7c824 = 0;
            _DAT_82f7c828 = 0;
            _DAT_82f84844 = 0;
            _DAT_82f84848 = 0;
            _DAT_82f94880 = 0;
            _DAT_82f8c860 = 0;
            _DAT_82f94884 = 0;
            _DAT_82f94888 = 0;
            _DAT_82f8c864 = 0;
            _DAT_82f8c868 = 0;
            return 0;
          }
          iVar8 = (iStack_40 + iVar12 + 0x1e0) * *(int *)(iVar4 + 0xc) + 0x200;
          iVar4 = FUN_6809eac0(&DAT_82f5c760,iVar4,iVar8);
          if (iVar4 == 0) goto joined_r0x681412f4;
          iVar4 = thunk_EXT_FUN_0001ba9a(iVar4 + (iVar8 - *(int *)(iVar4 + 4)) + 0x20);
          if (sVar1 < iVar4) {
            iVar11 = iVar4;
          }
          if (sVar1 < iVar4) {
            iVar17 = iVar14;
          }
          if (iVar4 < sVar2) {
            iVar9 = iVar14;
            iVar7 = iVar4;
          }
          *psVar13 = (short)iVar4;
          iVar4 = iVar9;
          iVar8 = (int)(short)iVar7;
          if (-(int)(short)iVar7 < (int)(short)iVar11) {
            iVar4 = iVar17;
            iVar8 = (int)(short)iVar11;
          }
        }
        else {
          if (iVar4 == 0) goto joined_r0x681412f4;
          iVar16 = iStack_40 + iVar12 + 0x1e0;
          iVar8 = iVar16 * *(int *)(iVar4 + 0xc) + 0x200;
          iVar4 = FUN_6809eac0(&DAT_82f5c760,iVar4,iVar8);
          if (iVar4 == 0) goto joined_r0x681412f4;
          sVar3 = thunk_EXT_FUN_0001ba9a(iVar4 + (iVar8 - *(int *)(iVar4 + 4)) + 0x20);
          *psVar13 = sVar3;
          iVar4 = FUN_6809ec18(&DAT_82f5c760,param_2[1] + *param_2 * 0x10,0xffffffff);
          if (iVar4 == 0) goto joined_r0x681412f4;
          iVar8 = iVar16 * *(int *)(iVar4 + 0xc) + 0x200;
          iVar4 = FUN_6809eac0(&DAT_82f5c760,iVar4,iVar8);
          if (iVar4 == 0) goto joined_r0x681412f4;
          iVar4 = thunk_EXT_FUN_0001ba9a(iVar4 + (iVar8 - *(int *)(iVar4 + 4)) + 0x20);
          iVar8 = (int)*psVar13;
          if (sVar1 < iVar8) {
            iVar11 = iVar8;
          }
          if ((short)iVar11 < iVar4) {
            iVar17 = iVar14;
            iVar11 = iVar4;
          }
          if (sVar1 < iVar8) {
            iVar17 = iVar14;
          }
          if (iVar8 < sVar2) {
            iVar7 = iVar8;
          }
          if (iVar4 < (short)iVar7) {
            iVar9 = iVar14;
            iVar7 = iVar4;
          }
          if (iVar8 < sVar2) {
            iVar9 = iVar14;
          }
          psVar13[0xf0] = (short)iVar4;
          iVar4 = iVar9;
          iVar8 = (int)(short)iVar7;
          if (-(int)(short)iVar7 < (int)(short)iVar11) {
            iVar4 = iVar17;
            iVar8 = (int)(short)iVar11;
          }
        }
        iVar16 = iVar8;
        if (iVar8 < 0) {
          iVar16 = -iVar8;
        }
        iVar12 = iVar12 + 2;
        psVar13 = psVar13 + 1;
        iVar10 = iVar10 + iVar16;
        iVar14 = iVar14 + 1;
      } while (iVar12 != 0);
      iVar15 = iVar15 + 0xf0;
      iVar11 = iVar6 * 2;
      iVar7 = param_1 + iVar6 * 4;
      iVar6 = iVar6 + 1;
      *(short *)(param_1 + iVar11 + 0x2224) = (short)iVar8;
      *(int *)(iVar7 + 0x2244) = iVar4;
      *(int *)(iVar7 + 0x2284) = iVar10;
      iStack_40 = iStack_40 + 0x1e0;
    } while (iVar6 != 0x10);
    if (param_4 <= uVar5) {
      return 1;
    }
  } while( true );
}

