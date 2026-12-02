// FUN_67fc09c0 @ 0x67fc09c0 (1962 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_67fc09c0(int *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  ushort uVar8;
  uint uVar9;
  int iVar10;
  undefined4 *puVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  bool bVar15;
  int iStack_34;
  int iStack_30;
  char acStack_2c [8];
  
  piVar6 = _DAT_82e0b93c;
  if (_DAT_82e0b93c != (int *)0x0) {
    FUN_67fb3f8e(0x202ad2a0,0x100);
    uVar1 = s_o4__K_4___G_D_6d__KpKX_8_________80245d54._2908_4_;
    iVar3 = piVar6[9];
    if (-1 < iVar3) {
      uVar4 = piVar6[8];
      uVar12 = piVar6[4];
      iVar13 = piVar6[5];
      iVar14 = piVar6[0xc];
      iVar5 = 0;
      do {
        uVar2 = uVar4 + 2;
        iVar7 = iVar3 + (uint)(0xfffffffd < uVar4);
        *(int *)(iVar5 + 0x202ad2a0) =
             (((*piVar6 * (int)*(short *)(iVar14 + uVar4)) / 10) * uVar1) / 100;
        piVar6[8] = uVar2;
        piVar6[9] = iVar7;
        if ((int)((iVar7 - iVar13) - (uint)(uVar2 < uVar12)) < 0 ==
            (SBORROW4(iVar7,iVar13) != SBORROW4(iVar7 - iVar13,(uint)(uVar2 < uVar12)))) {
LAB_67fc0c38:
          piVar6[8] = -1;
          piVar6[9] = -1;
          break;
        }
        uVar9 = uVar4 + 4;
        iVar7 = iVar3 + (uint)(0xfffffffb < uVar4);
        *(int *)(iVar5 + 0x202ad2a4) =
             (((*piVar6 * (int)*(short *)(iVar14 + uVar2)) / 10) * uVar1) / 100;
        piVar6[8] = uVar9;
        piVar6[9] = iVar7;
        if ((int)((iVar7 - iVar13) - (uint)(uVar9 < uVar12)) < 0 ==
            (SBORROW4(iVar7,iVar13) != SBORROW4(iVar7 - iVar13,(uint)(uVar9 < uVar12))))
        goto LAB_67fc0c38;
        uVar2 = uVar4 + 6;
        iVar7 = iVar3 + (uint)(0xfffffff9 < uVar4);
        *(int *)(iVar5 + 0x202ad2a8) =
             (((*piVar6 * (int)*(short *)(iVar14 + uVar9)) / 10) * uVar1) / 100;
        piVar6[8] = uVar2;
        piVar6[9] = iVar7;
        if ((int)((iVar7 - iVar13) - (uint)(uVar2 < uVar12)) < 0 ==
            (SBORROW4(iVar7,iVar13) != SBORROW4(iVar7 - iVar13,(uint)(uVar2 < uVar12))))
        goto LAB_67fc0c38;
        uVar9 = uVar4 + 8;
        iVar7 = iVar3 + (uint)(0xfffffff7 < uVar4);
        *(int *)(iVar5 + 0x202ad2ac) =
             (((*piVar6 * (int)*(short *)(iVar14 + uVar2)) / 10) * uVar1) / 100;
        piVar6[8] = uVar9;
        piVar6[9] = iVar7;
        if ((int)((iVar7 - iVar13) - (uint)(uVar9 < uVar12)) < 0 ==
            (SBORROW4(iVar7,iVar13) != SBORROW4(iVar7 - iVar13,(uint)(uVar9 < uVar12))))
        goto LAB_67fc0c38;
        uVar2 = uVar4 + 10;
        iVar7 = iVar3 + (uint)(0xfffffff5 < uVar4);
        *(int *)(iVar5 + 0x202ad2b0) =
             (((*piVar6 * (int)*(short *)(iVar14 + uVar9)) / 10) * uVar1) / 100;
        piVar6[8] = uVar2;
        piVar6[9] = iVar7;
        if ((int)((iVar7 - iVar13) - (uint)(uVar2 < uVar12)) < 0 ==
            (SBORROW4(iVar7,iVar13) != SBORROW4(iVar7 - iVar13,(uint)(uVar2 < uVar12))))
        goto LAB_67fc0c38;
        uVar9 = uVar4 + 0xc;
        iVar7 = iVar3 + (uint)(0xfffffff3 < uVar4);
        *(int *)(iVar5 + 0x202ad2b4) =
             (((*piVar6 * (int)*(short *)(iVar14 + uVar2)) / 10) * uVar1) / 100;
        piVar6[8] = uVar9;
        piVar6[9] = iVar7;
        if ((int)((iVar7 - iVar13) - (uint)(uVar9 < uVar12)) < 0 ==
            (SBORROW4(iVar7,iVar13) != SBORROW4(iVar7 - iVar13,(uint)(uVar9 < uVar12))))
        goto LAB_67fc0c38;
        uVar2 = uVar4 + 0xe;
        iVar7 = iVar3 + (uint)(0xfffffff1 < uVar4);
        *(int *)(iVar5 + 0x202ad2b8) =
             (((*piVar6 * (int)*(short *)(iVar14 + uVar9)) / 10) * uVar1) / 100;
        piVar6[8] = uVar2;
        piVar6[9] = iVar7;
        if ((int)((iVar7 - iVar13) - (uint)(uVar2 < uVar12)) < 0 ==
            (SBORROW4(iVar7,iVar13) != SBORROW4(iVar7 - iVar13,(uint)(uVar2 < uVar12))))
        goto LAB_67fc0c38;
        bVar15 = 0xffffffef < uVar4;
        uVar4 = uVar4 + 0x10;
        iVar3 = iVar3 + (uint)bVar15;
        *(int *)(iVar5 + 0x202ad2bc) =
             (((*piVar6 * (int)*(short *)(iVar14 + uVar2)) / 10) * uVar1) / 100;
        piVar6[8] = uVar4;
        piVar6[9] = iVar3;
        if ((int)((iVar3 - iVar13) - (uint)(uVar4 < uVar12)) < 0 ==
            (SBORROW4(iVar3,iVar13) != SBORROW4(iVar3 - iVar13,(uint)(uVar4 < uVar12))))
        goto LAB_67fc0c38;
        iVar5 = iVar5 + 0x20;
      } while (iVar5 != 0x100);
    }
    uVar1 = s_o4__K_4___G_D_6d__KpKX_8_________80245d54._2908_4_;
    uVar4 = piVar6[10];
    iVar3 = piVar6[0xb];
    if (-1 < iVar3) {
      iVar14 = piVar6[0xd];
      uVar12 = piVar6[4];
      iVar13 = piVar6[5];
      iVar5 = 0;
      do {
        uVar2 = uVar4 + 2;
        iVar7 = iVar3 + (uint)(0xfffffffd < uVar4);
        *(int *)(iVar5 * 4 + 0x202ad2a0) =
             (uVar1 * ((piVar6[1] * (int)*(short *)(iVar14 + uVar4) * 0x247) / 10000)) / 100;
        piVar6[10] = uVar2;
        piVar6[0xb] = iVar7;
        if ((int)((iVar7 - iVar13) - (uint)(uVar2 < uVar12)) < 0 ==
            (SBORROW4(iVar7,iVar13) != SBORROW4(iVar7 - iVar13,(uint)(uVar2 < uVar12)))) {
LAB_67fc0dbc:
          piVar6[10] = -1;
          piVar6[0xb] = -1;
          break;
        }
        iVar7 = iVar5 * 4;
        uVar9 = uVar4 + 4;
        iVar10 = iVar3 + (uint)(0xfffffffb < uVar4);
        *(int *)(iVar7 + 0x202ad2a4) =
             (((piVar6[1] * (int)*(short *)(iVar14 + uVar2) * 0x247) / 10000) * uVar1) / 100;
        piVar6[10] = uVar9;
        piVar6[0xb] = iVar10;
        if ((int)((iVar10 - iVar13) - (uint)(uVar9 < uVar12)) < 0 ==
            (SBORROW4(iVar10,iVar13) != SBORROW4(iVar10 - iVar13,(uint)(uVar9 < uVar12))))
        goto LAB_67fc0dbc;
        uVar2 = uVar4 + 6;
        iVar10 = iVar3 + (uint)(0xfffffff9 < uVar4);
        *(int *)(iVar7 + 0x202ad2a8) =
             (((piVar6[1] * (int)*(short *)(iVar14 + uVar9) * 0x247) / 10000) * uVar1) / 100;
        piVar6[10] = uVar2;
        piVar6[0xb] = iVar10;
        if ((int)((iVar10 - iVar13) - (uint)(uVar2 < uVar12)) < 0 ==
            (SBORROW4(iVar10,iVar13) != SBORROW4(iVar10 - iVar13,(uint)(uVar2 < uVar12))))
        goto LAB_67fc0dbc;
        bVar15 = 0xfffffff7 < uVar4;
        uVar4 = uVar4 + 8;
        iVar3 = iVar3 + (uint)bVar15;
        *(int *)(iVar7 + 0x202ad2ac) =
             (((piVar6[1] * (int)*(short *)(iVar14 + uVar2) * 0x247) / 10000) * uVar1) / 100;
        piVar6[10] = uVar4;
        piVar6[0xb] = iVar3;
        if ((int)((iVar3 - iVar13) - (uint)(uVar4 < uVar12)) < 0 ==
            (SBORROW4(iVar3,iVar13) != SBORROW4(iVar3 - iVar13,(uint)(uVar4 < uVar12))))
        goto LAB_67fc0dbc;
        iVar5 = iVar5 + 4;
      } while (iVar5 != 0x40);
    }
  }
  FUN_67fb3f8e(0x202ad3a0,0xe00);
  iVar3 = 0;
  acStack_2c[4] = -1;
  acStack_2c[5] = -1;
  acStack_2c[6] = -1;
  acStack_2c[0] = -1;
  acStack_2c[1] = -1;
  acStack_2c[2] = -1;
  acStack_2c[3] = -1;
  uRam805968d0 = 1;
  do {
    iStack_34 = -1;
    iStack_30 = -1;
    func_0x67fb477e(&DAT_202ae1a0 + iVar3,0x202ad3a0,&iStack_30,&iStack_34);
    iVar3 = iVar3 + 0x58;
    if (iStack_30 != -1) {
      acStack_2c[iStack_30] = '\x01';
    }
    if (iStack_34 != -1) {
      acStack_2c[iStack_34] = '\x01';
    }
  } while (iVar3 != 0xb00);
  FUN_67fc2938(0x82e0b71c,0x202ad3a0,0x40,0xe);
  FUN_67fc1274(&DAT_80249800,0x202ad3a0,0x40,0xe);
  uRam805968d0 = 0;
  uVar8 = 0;
  if (acStack_2c[0] != -1) {
    uVar8 = 3;
  }
  if (acStack_2c[1] != -1) {
    uVar8 = uVar8 | 0xc;
  }
  if (acStack_2c[2] != -1) {
    uVar8 = uVar8 | 0x30;
  }
  if (acStack_2c[3] != -1) {
    uVar8 = uVar8 | 0xc0;
  }
  if (acStack_2c[4] != -1) {
    uVar8 = uVar8 | 0x300;
  }
  if (acStack_2c[5] != -1) {
    uVar8 = uVar8 | 0xc00;
  }
  if (acStack_2c[6] != -1) {
    uVar8 = uVar8 | 0x3000;
  }
  if (acStack_2c[5] != -1) {
    uVar8 = uVar8 | 0xc00;
  }
  if (acStack_2c[6] != -1) {
    uVar8 = uVar8 | 0xc000;
  }
  iStack_30 = 0;
  iVar3 = thunk_EXT_FUN_800dda38(&DAT_82e009d0,0xc2,0xffffffff);
  piVar6 = (int *)0x202ad3a0;
  if (iVar3 != 0) {
    iStack_30 = 10;
  }
  iVar3 = -0x80000;
  iVar5 = 0x7ffff;
  FUN_67fc19e8(0x202ad3a0,&iStack_30,0x40);
  iVar13 = 0x3c;
  puVar11 = (undefined4 *)0x202ad2a0;
  do {
    iVar7 = *piVar6;
    iVar14 = iVar7;
    if (0x7ffff < iVar7) {
      FUN_67fb2d58(0x8023ceb0);
      iVar7 = *piVar6;
      iVar14 = iVar5;
    }
    if (iVar7 < -0x80000) {
      FUN_67fb2d58(0x8023cf46);
      iVar14 = iVar3;
    }
    iVar7 = piVar6[1];
    *piVar6 = iVar14;
    iVar14 = iVar7;
    if (0x7ffff < iVar7) {
      FUN_67fb2d58(0x8023ceb0);
      iVar7 = piVar6[1];
      iVar14 = iVar5;
    }
    if (iVar7 < -0x80000) {
      FUN_67fb2d58(0x8023cf46);
      iVar14 = iVar3;
    }
    iVar7 = piVar6[2];
    piVar6[1] = iVar14;
    iVar14 = iVar7;
    if (0x7ffff < iVar7) {
      FUN_67fb2d58(0x8023ceb0);
      iVar7 = piVar6[2];
      iVar14 = iVar5;
    }
    if (iVar7 < -0x80000) {
      FUN_67fb2d58(0x8023cf46);
      iVar14 = iVar3;
    }
    iVar7 = piVar6[3];
    piVar6[2] = iVar14;
    iVar14 = iVar7;
    if (0x7ffff < iVar7) {
      FUN_67fb2d58(0x8023ceb0);
      iVar7 = piVar6[3];
      iVar14 = iVar5;
    }
    if (iVar7 < -0x80000) {
      FUN_67fb2d58(0x8023cf46);
      iVar14 = iVar3;
    }
    iVar7 = piVar6[4];
    piVar6[3] = iVar14;
    iVar14 = iVar7;
    if (0x7ffff < iVar7) {
      FUN_67fb2d58(0x8023ceb0);
      iVar7 = piVar6[4];
      iVar14 = iVar5;
    }
    if (iVar7 < -0x80000) {
      FUN_67fb2d58(0x8023cf46);
      iVar14 = iVar3;
    }
    iVar7 = piVar6[5];
    piVar6[4] = iVar14;
    iVar14 = iVar7;
    if (0x7ffff < iVar7) {
      FUN_67fb2d58(0x8023ceb0);
      iVar7 = piVar6[5];
      iVar14 = iVar5;
    }
    if (iVar7 < -0x80000) {
      FUN_67fb2d58(0x8023cf46);
      iVar14 = iVar3;
    }
    iVar7 = piVar6[6];
    piVar6[5] = iVar14;
    iVar14 = iVar7;
    if (0x7ffff < iVar7) {
      FUN_67fb2d58(0x8023ceb0);
      iVar7 = piVar6[6];
      iVar14 = iVar5;
    }
    if (iVar7 < -0x80000) {
      FUN_67fb2d58(0x8023cf46);
      iVar14 = iVar3;
    }
    iVar7 = piVar6[7];
    piVar6[6] = iVar14;
    iVar14 = iVar7;
    if (0x7ffff < iVar7) {
      FUN_67fb2d58(0x8023ceb0);
      iVar7 = piVar6[7];
      iVar14 = iVar5;
    }
    if (iVar7 < -0x80000) {
      FUN_67fb2d58(0x8023cf46);
      iVar14 = iVar3;
    }
    iVar7 = piVar6[8];
    piVar6[7] = iVar14;
    iVar14 = iVar7;
    if (0x7ffff < iVar7) {
      FUN_67fb2d58(0x8023ceb0);
      iVar7 = piVar6[8];
      iVar14 = iVar5;
    }
    if (iVar7 < -0x80000) {
      FUN_67fb2d58(0x8023cf46);
      iVar14 = iVar3;
    }
    iVar7 = piVar6[9];
    piVar6[8] = iVar14;
    iVar14 = iVar7;
    if (0x7ffff < iVar7) {
      FUN_67fb2d58(0x8023ceb0);
      iVar7 = piVar6[9];
      iVar14 = iVar5;
    }
    if (iVar7 < -0x80000) {
      FUN_67fb2d58(0x8023cf46);
      iVar14 = iVar3;
    }
    iVar7 = piVar6[10];
    piVar6[9] = iVar14;
    iVar14 = iVar7;
    if (0x7ffff < iVar7) {
      FUN_67fb2d58(0x8023ceb0);
      iVar7 = piVar6[10];
      iVar14 = iVar5;
    }
    if (iVar7 < -0x80000) {
      FUN_67fb2d58(0x8023cf46);
      iVar14 = iVar3;
    }
    iVar7 = piVar6[0xb];
    piVar6[10] = iVar14;
    iVar14 = iVar7;
    if (0x7ffff < iVar7) {
      FUN_67fb2d58(0x8023ceb0);
      iVar7 = piVar6[0xb];
      iVar14 = iVar5;
    }
    if (iVar7 < -0x80000) {
      FUN_67fb2d58(0x8023cf46);
      iVar14 = iVar3;
    }
    iVar7 = piVar6[0xc];
    piVar6[0xb] = iVar14;
    iVar14 = iVar7;
    if (0x7ffff < iVar7) {
      FUN_67fb2d58(0x8023ceb0);
      iVar7 = piVar6[0xc];
      iVar14 = iVar5;
    }
    if (iVar7 < -0x80000) {
      FUN_67fb2d58(0x8023cf46);
      iVar14 = iVar3;
    }
    iVar7 = piVar6[0xd];
    piVar6[0xc] = iVar14;
    iVar14 = iVar7;
    if (0x7ffff < iVar7) {
      FUN_67fb2d58(0x8023ceb0);
      iVar7 = piVar6[0xd];
      iVar14 = iVar5;
    }
    if (iVar7 < -0x80000) {
      FUN_67fb2d58(0x8023cf46);
      iVar14 = -0x80000;
    }
    piVar6[0xd] = iVar14;
    iVar14 = *param_1;
    iVar7 = iVar14 + iVar13;
    *(int *)(iVar7 + -0x3c) = *piVar6;
    *(int *)(iVar7 + -0x38) = piVar6[1];
    *(int *)(iVar7 + -0x34) = piVar6[2];
    *(int *)(iVar7 + -0x30) = piVar6[3];
    *(int *)(iVar7 + -0x2c) = piVar6[4];
    *(int *)(iVar7 + -0x28) = piVar6[5];
    *(int *)(iVar7 + -0x24) = piVar6[6];
    *(int *)(iVar7 + -0x20) = piVar6[7];
    *(int *)(iVar7 + -0x1c) = piVar6[8];
    *(int *)(iVar7 + -0x18) = piVar6[9];
    *(int *)(iVar7 + -0x14) = piVar6[10];
    *(int *)(iVar7 + -0x10) = piVar6[0xb];
    *(undefined4 *)(iVar7 + -0xc) = *puVar11;
    *(int *)(iVar7 + -8) = (int)(short)uVar8;
    *(int *)(iVar7 + -4) = piVar6[0xc];
    *(int *)(iVar14 + iVar13) = piVar6[0xd];
    iVar13 = iVar13 + 0x40;
    piVar6 = piVar6 + 0xe;
    puVar11 = puVar11 + 1;
  } while (iVar13 != 0x103c);
  return 1;
}

