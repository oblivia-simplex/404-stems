// FUN_6804d238 @ 0x6804d238 (2394 bytes)

/* WARNING: Removing unreachable block (ram,0x6809e7a8) */
/* WARNING: Removing unreachable block (ram,0x6809e7b6) */
/* WARNING: Removing unreachable block (ram,0x6809e7bc) */
/* WARNING: Removing unreachable block (ram,0x6809e7c8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6804d238(int param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  undefined4 extraout_r1;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 *puVar12;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  undefined4 uVar13;
  undefined4 unaff_lr;
  
  puVar12 = (undefined4 *)(param_1 + 0x1a6c);
  iVar6 = FUN_6809ef98(0x82e01144,0x28,0);
  if (iVar6 == 2) {
    FUN_680a8190(&DAT_82dffc88,0x79,0);
    FUN_680a8190(&DAT_82dffc88,0x7a,0);
    iVar6 = FUN_680a8190(&DAT_82dffc88,0x82,0);
    sVar5 = FUN_680a8190(&DAT_82dffc88,0x82,0);
    iVar7 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,(int)(short)(sVar5 + 0x17),0xffffffff);
    if (iVar7 == 0) {
      iVar7 = FUN_68020a80();
      if (iVar7 == 0) {
        uVar10 = FUN_68087d80(param_1,0);
                    /* "NO SAMPLE" */
        FUN_68099ab0(s_NO_SAMPLE_Selected_80240888,uVar10);
        iVar6 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
        iVar7 = *(int *)(param_1 + 0x1acc);
        if (iVar7 == iVar6) {
          *(int *)(param_1 + 0x1acc) = iVar6;
          iVar6 = *(int *)(param_1 + 0x1a98);
        }
        else {
          if ((iVar6 != 3) && (iVar7 == 3)) {
            FUN_680a34b8();
            iVar7 = *(int *)(param_1 + 0x1acc);
          }
          if ((iVar6 < 2) && (iVar7 == 2)) {
            FUN_680a34b8();
          }
          *(int *)(param_1 + 0x1acc) = iVar6;
          (**(code **)*puVar12)(puVar12,0,0,0);
          iVar6 = *(int *)(param_1 + 0x1a98);
        }
        goto joined_r0x6804d606;
      }
      param_2 = param_2 + iVar6 * 0x10;
      FUN_680946f8(&DAT_82e46610);
      FUN_6809e748(0x82dfd314,0xd,0);
      post_cmd(0xf,param_2,1);
      thunk_EXT_FUN_0000408c(500);
      uVar10 = FUN_6809ef98(0x82e01144,0x29,0);
      FUN_6809dae0();
      FUN_680177a8();
      thunk_EXT_FUN_0000408c(100);
      cRam82e0d705 = '\0';
      FUN_68096698();
      if ((DAT_82e0d6e0 != '\0') && (-1 < _DAT_82e0d6f4)) {
        chain_file_name(0x82e0d660,extraout_r1,1);
      }
      iRam82e0d660 = -1;
      uRam82e0d6dc = 1;
      uRam82e0d664 = 1;
      iRam82e0d668 = -1;
      uRam82e0d66c = 1;
      iRam82e0d670 = -1;
      uRam82e0d674 = 1;
      iRam82e0d678 = -1;
      uRam82e0d67c = 1;
      iRam82e0d680 = -1;
      uRam82e0d684 = 1;
      iRam82e0d688 = -1;
      uRam82e0d68c = 1;
      iRam82e0d690 = -1;
      uRam82e0d694 = 1;
      iRam82e0d698 = -1;
      uRam82e0d69c = 1;
      iRam82e0d6a0 = -1;
      uRam82e0d6a4 = 1;
      iRam82e0d6a8 = -1;
      uRam82e0d6ac = 1;
      iRam82e0d6b0 = -1;
      uRam82e0d6b4 = 1;
      iRam82e0d6b8 = -1;
      uRam82e0d6bc = 1;
      iRam82e0d6c0 = -1;
      uRam82e0d6c4 = 1;
      iRam82e0d6c8 = -1;
      uRam82e0d6cc = 1;
      iRam82e0d6d0 = -1;
      uRam82e0d6d4 = 1;
      iRam82e0d6d8 = -1;
      _DAT_82e0d6e4 = 0xffffffff;
      _DAT_82e0d6e8 = 0xffffffff;
      uRam82e0d6ec = 0xffffffff;
      _DAT_82e0d6f0 = 0;
      _DAT_82e0d6f4 = 0xffffffff;
      uRam82e0d6f8 = 0xffffffff;
      uRam82e0d6fc = 0;
      uRam82e0d700 = 0;
      DAT_82e0d6e0 = 1;
      uRam82e0d6f8 = FUN_680a6c50();
      _DAT_82e0d6f4 = uVar10;
      iVar6 = FUN_680cfe20(0x82e0d660);
      if (iVar6 == -100) {
        if (cRam82e0d705 == '\0') {
          FUN_680a6c90(&DAT_82dffc88,0x79,0xffffffff,0);
        }
        else {
          _DAT_82e0d6e4 = 0xffffffff;
          _DAT_82e0d6e8 = 0xffffffff;
          uVar10 = FUN_68094710(2,0);
          FUN_680a6c90(&DAT_82dffc88,0x31,uVar10,1);
          FUN_680a34b8();
        }
        goto LAB_680ce58c;
      }
      if (iVar6 != 0) goto LAB_680ce58c;
      if (iRam82e0d660 == -1) {
        uRam82e0d6fc = 0;
        if (cRam82e0d705 == '\0') goto LAB_680ce584;
        _DAT_82e0d6e4 = 0xffffffff;
        _DAT_82e0d6e8 = 0xffffffff;
        iVar6 = FUN_68094710(2,0);
      }
      else {
        if (iRam82e0d668 == -1) {
          uRam82e0d6fc = 1;
        }
        else if (iRam82e0d670 == -1) {
          uRam82e0d6fc = 2;
        }
        else if (iRam82e0d678 == -1) {
          uRam82e0d6fc = 3;
        }
        else if (iRam82e0d680 == -1) {
          uRam82e0d6fc = 4;
        }
        else if (iRam82e0d688 == -1) {
          uRam82e0d6fc = 5;
        }
        else if (iRam82e0d690 == -1) {
          uRam82e0d6fc = 6;
        }
        else if (iRam82e0d698 == -1) {
          uRam82e0d6fc = 7;
        }
        else if (iRam82e0d6a0 == -1) {
          uRam82e0d6fc = 8;
        }
        else if (iRam82e0d6a8 == -1) {
          uRam82e0d6fc = 9;
        }
        else if (iRam82e0d6b0 == -1) {
          uRam82e0d6fc = 10;
        }
        else if (iRam82e0d6b8 == -1) {
          uRam82e0d6fc = 0xb;
        }
        else if (iRam82e0d6c0 == -1) {
          uRam82e0d6fc = 0xc;
        }
        else if (iRam82e0d6c8 == -1) {
          uRam82e0d6fc = 0xd;
        }
        else if (iRam82e0d6d0 == -1) {
          uRam82e0d6fc = 0xe;
        }
        else if (iRam82e0d6d8 == -1) {
          uRam82e0d6fc = 0xf;
        }
        else {
          uRam82e0d6fc = 0x10;
        }
        if (cRam82e0d705 == '\0') {
LAB_680ce584:
          FUN_68093148(0x82e0d660,uRam82e0d6fc,0);
          goto LAB_680ce58c;
        }
        _DAT_82e0d6e4 = 0;
        _DAT_82e0d6e8 = 0;
        iVar6 = iRam82e0d660;
      }
      FUN_680a6c90(&DAT_82dffc88,0x31,iVar6,1);
      FUN_680a34b8();
LAB_680ce58c:
      FUN_680a2b80(0x82e01144,0x27,1,0);
      post_cmd(0x14,0,0);
      FUN_680a2b80(0x82e01144,0x59,1,0);
      FUN_6809dbd8(0x80591a28,0x2b,0,1);
      FUN_6809dbd8(0x80591a28,0x30,0,1);
      FUN_6809dbd8(0x80591a28,0x35,0,1);
      thunk_EXT_FUN_0000408c(200);
      FUN_68144820(0x82e0e71c);
      FUN_680a2b80(0x82e01144,0x1a,param_2,0);
      FUN_6809a3a8(0x82e0ebbc,7,0,0);
      iVar6 = (int)(param_2 + ((uint)(param_2 >> 0x1f) >> 0x1c)) >> 4;
      FUN_6809a3a8(0x82e0ebbc,1,param_2 % 0x10,0);
      FUN_6809a3a8(0x82e0ebbc,0,iVar6,0);
      FUN_680a2b80(0x82e01144,0x36,3,0);
      iRam82e0d70c = iVar6;
      iRam82e0d710 = param_2 % 0x10;
      thunk_EXT_FUN_0000408c(100);
      DAT_80591a2d = 1;
      FUN_6808a568();
      uRam82e0d706 = 0x101;
      return;
    }
LAB_6804d360:
    uVar11 = 0x71;
  }
  else {
    iVar6 = FUN_6809ef98(0x82e01144,0x28,0);
    if (iVar6 == 1) {
      iVar6 = FUN_680a8190(&DAT_82dffc88,0x79,0);
      iVar7 = FUN_680a8190(&DAT_82dffc88,0x7a,0);
      iVar8 = FUN_680a8190(&DAT_82dffc88,0x82,0);
      sVar5 = FUN_680a8190(&DAT_82dffc88,0x82,0);
      iVar9 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,(int)(short)(sVar5 + 0x17),0xffffffff);
      if (iVar9 == 0) {
        iVar9 = FUN_68020a80();
        if (iVar9 != 0) {
          param_2 = param_2 + iVar8 * 0x10;
          FUN_680946f8(&DAT_82e46610);
          FUN_6809e748(0x82dfd314,0xd,0);
          post_cmd(0xf,param_2,1);
          thunk_EXT_FUN_0000408c(500);
          iVar6 = iVar6 + iVar7 * 0x10;
          FUN_6809dae0();
          FUN_680177a8();
          thunk_EXT_FUN_0000408c(100);
          FUN_680a6c90(&DAT_82dffc88,0x31,iVar6,0,unaff_r4,unaff_r5,unaff_r6,unaff_r7,unaff_r8,
                       unaff_r9,unaff_r10,unaff_lr);
          FUN_680a6c90(&DAT_82dffc88,0x31,iVar6,1);
          FUN_680a2b80(0x82e01144,0x27,1,0);
          post_cmd(0x14,0,0);
          FUN_680a2b80(0x82e01144,0x59,1,0);
          FUN_6809dbd8(0x80591a28,0x2b,0,1);
          FUN_6809dbd8(0x80591a28,0x30,0,1);
          FUN_6809dbd8(0x80591a28,0x35,0,1);
          thunk_EXT_FUN_0000408c(200);
          FUN_68144820(0x82e0e71c);
          FUN_680a2b80(0x82e01144,0x1a,param_2,0);
          FUN_6809a3a8(0x82e0ebbc,7,0,0);
          iVar6 = (int)(param_2 + ((uint)(param_2 >> 0x1f) >> 0x1c)) >> 4;
          FUN_6809a3a8(0x82e0ebbc,1,param_2 % 0x10,0);
          FUN_6809a3a8(0x82e0ebbc,0,iVar6,0);
          FUN_680a2b80(0x82e01144,0x36,3,0);
          iRam82e0d70c = iVar6;
          iRam82e0d710 = param_2 % 0x10;
          thunk_EXT_FUN_0000408c(100);
          DAT_80591a2d = 1;
          FUN_6808a568();
          uRam82e0d706 = 0x100;
          return;
        }
        uVar10 = FUN_68087d80(param_1,0);
                    /* "NO SAMPLE" */
        FUN_68099ab0(s_NO_SAMPLE_Selected_80240888,uVar10);
        iVar6 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
        iVar7 = *(int *)(param_1 + 0x1acc);
        if (iVar7 == iVar6) {
          *(int *)(param_1 + 0x1acc) = iVar6;
        }
        else {
          if ((iVar6 != 3) && (iVar7 == 3)) {
            FUN_680a34b8();
            iVar7 = *(int *)(param_1 + 0x1acc);
          }
          if ((iVar6 < 2) && (iVar7 == 2)) {
            FUN_680a34b8();
          }
          *(int *)(param_1 + 0x1acc) = iVar6;
          (**(code **)*puVar12)(puVar12,0,0,0);
        }
        iVar6 = *(int *)(param_1 + 0x1a98);
        goto joined_r0x6804d606;
      }
      goto LAB_6804d360;
    }
    iVar6 = FUN_6809ef98(0x82e01144,0x5c,0);
    iVar7 = FUN_680a6c50();
    uVar10 = FUN_680a8190(&DAT_82dffc88,0x82,0);
    if (iVar6 != iVar7) {
      uVar13 = FUN_6809ef98(0x82e01144,0x5c,0);
      iVar6 = FUN_68081068(0x82e2cd08,uVar10,uVar13,1);
      if (iVar6 == 0) goto LAB_6804d478;
      FUN_68049ba8();
      if (*(int *)(param_1 + 0x1acc) == 1) {
        FUN_680a6c90(&DAT_82dffc88,0x77,1,0);
        iVar6 = FUN_680a8190(&DAT_82dffc88,0x31,0);
        iVar6 = iVar6 % 0x10;
        uVar10 = 0x79;
      }
      else {
        uVar10 = 0x77;
        iVar6 = 3;
      }
      FUN_680a6c90(&DAT_82dffc88,uVar10,iVar6,0);
      iVar6 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
      iVar7 = *(int *)(param_1 + 0x1acc);
      if (iVar7 == iVar6) {
        *(int *)(param_1 + 0x1acc) = iVar6;
        iVar6 = *(int *)(param_1 + 0x1a98);
      }
      else {
        if ((iVar6 != 3) && (iVar7 == 3)) {
          FUN_680a34b8();
          iVar7 = *(int *)(param_1 + 0x1acc);
        }
        if ((iVar6 < 2) && (iVar7 == 2)) {
          FUN_680a34b8();
        }
        *(int *)(param_1 + 0x1acc) = iVar6;
        (**(code **)*puVar12)(puVar12,0,0,0);
        iVar6 = *(int *)(param_1 + 0x1a98);
      }
joined_r0x6804d606:
      if (iVar6 == 0) {
        return;
      }
FUN_68095ad8:
      if (*(char *)(iVar6 + 0x94) != '\0') {
        *(undefined1 *)(iVar6 + 0x55) = 1;
      }
      *(undefined1 *)(iVar6 + 0x78) = 1;
      return;
    }
    iVar6 = (**(code **)(_DAT_82e009d0 + 8))
                      (&DAT_82e009d0,(int)(short)((short)uVar10 + 0x17),0xffffffff);
    if (iVar6 == 0) {
      sVar5 = FUN_680a8190(&DAT_82dffc88,0x82,0);
      iVar6 = FUN_680a8190(&DAT_82dffc88,0x78,(int)(short)((short)param_2 + sVar5 * 0x10));
      if (iVar6 == 0) {
        iVar6 = FUN_68048078(param_1);
        if (iVar6 == 0) {
          iVar6 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
          iVar7 = *(int *)(param_1 + 0x1acc);
          if (iVar7 == iVar6) {
            *(int *)(param_1 + 0x1acc) = iVar6;
          }
          else {
            if ((iVar6 != 3) && (iVar7 == 3)) {
              FUN_680a34b8();
              iVar7 = *(int *)(param_1 + 0x1acc);
            }
            if ((iVar6 < 2) && (iVar7 == 2)) {
              FUN_680a34b8();
            }
            *(int *)(param_1 + 0x1acc) = iVar6;
            (**(code **)*puVar12)(puVar12,0,0,0);
          }
          iVar6 = *(int *)(param_1 + 0x1a98);
          goto joined_r0x6804d606;
        }
      }
      else {
        iVar6 = FUN_680497e0(param_1);
        if (iVar6 == 0) {
          iVar6 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
          iVar7 = *(int *)(param_1 + 0x1acc);
          if (iVar7 == iVar6) {
            *(int *)(param_1 + 0x1acc) = iVar6;
          }
          else {
            if ((iVar6 != 3) && (iVar7 == 3)) {
              FUN_680a34b8();
              iVar7 = *(int *)(param_1 + 0x1acc);
            }
            if ((iVar6 < 2) && (iVar7 == 2)) {
              FUN_680a34b8();
            }
            *(int *)(param_1 + 0x1acc) = iVar6;
            (**(code **)*puVar12)(puVar12,0,0,0);
          }
          iVar6 = *(int *)(param_1 + 0x1a98);
          if (iVar6 == 0) {
            return;
          }
          goto FUN_68095ad8;
        }
      }
      if (*(int *)(param_1 + 0x1acc) == 1) {
        FUN_680a6c90(&DAT_82dffc88,0x77,1,0);
        iVar6 = FUN_680a8190(&DAT_82dffc88,0x31,0);
        iVar6 = iVar6 % 0x10;
        uVar10 = 0x79;
      }
      else {
        uVar10 = 0x77;
        iVar6 = 3;
      }
      FUN_680a6c90(&DAT_82dffc88,uVar10,iVar6,0);
      iVar6 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
      iVar7 = *(int *)(param_1 + 0x1acc);
      if (iVar7 == iVar6) {
        *(int *)(param_1 + 0x1acc) = iVar6;
      }
      else {
        if ((iVar6 != 3) && (iVar7 == 3)) {
          FUN_680a34b8();
          iVar7 = *(int *)(param_1 + 0x1acc);
        }
        if ((iVar6 < 2) && (iVar7 == 2)) {
          FUN_680a34b8();
        }
        *(int *)(param_1 + 0x1acc) = iVar6;
        (**(code **)*puVar12)(puVar12,0,0,0);
      }
      iVar6 = *(int *)(param_1 + 0x1a98);
      goto joined_r0x6804d606;
    }
LAB_6804d478:
    uVar11 = 0x72;
  }
  if ((0x79 < uVar11) ||
     ((((*(int *)(uVar11 * 0x28 + -0x7fe08570) == 9 || (uVar11 == 9 || uVar11 == 0x38)) ||
       (uVar11 == 0x36)) && (iVar6 = FUN_67fe4b88(), iVar6 == -1)))) {
    return;
  }
  uRam82dfd32c = 0xffffffff;
  FUN_67fe51f0();
  FUN_67fe4a30();
  FUN_680a34b8();
  FUN_67fe4a50();
  iRam82dfd3c8 = -1;
  uRam82dfd3cc = 0;
  uRam82dfd3d4 = 0;
  uRam82dfd3f0 = 0;
  _DAT_82dfd318 = uVar11;
  if (piRam82dfd3d8 != (int *)0x0) {
    (**(code **)(*piRam82dfd3d8 + 4))();
    piRam82dfd3d8 = (int *)0x0;
  }
  bVar1 = false;
  uRam82dfd438 = 0;
  uRam82dfd454 = 0;
  if (piRam82dfd43c != (int *)0x0) {
    (**(code **)(*piRam82dfd43c + 4))();
    piRam82dfd43c = (int *)0x0;
  }
  uRam82dfd329 = 0;
  uRam82dfd3c4 = 0;
  uVar10 = *(undefined4 *)(uVar11 * 0x28 + -0x7fe08570);
  uRam82dfd330 = 0;
  uRam82dfd334 = 0xfffffffe;
  uVar13 = 0x2b;
  bVar2 = false;
  bVar3 = false;
  switch(uVar10) {
  case 0:
  case 1:
  case 2:
    bVar2 = true;
    bVar1 = false;
    goto LAB_6809e8bc;
  case 3:
    bVar1 = true;
    bVar2 = false;
LAB_6809e8bc:
    uRam82dfd329 = 1;
    uVar13 = 0x47;
    bVar3 = false;
    break;
  case 4:
    uRam82dfd329 = 0;
    goto joined_r0x6809e8a8;
  case 5:
  case 8:
    break;
  default:
    bVar3 = false;
    uRam82dfd438 = 0;
    uRam82dfd454 = 0;
    uVar13 = 0x2b;
    goto LAB_6809e9b0;
  case 7:
    bVar2 = true;
    uRam82dfd329 = 1;
    uVar13 = 0x47;
    bVar1 = false;
    bVar3 = true;
    break;
  case 9:
  case 10:
  case 0xb:
    uRam82dfd3c4 = FUN_67fe4b88();
    goto joined_r0x6809e8a8;
  case 0xc:
  case 0xf:
    uRam82dfd32c = FUN_67fe5e08(&DAT_82e46610);
    uRam82dfd340 = 0;
    uRam82dfd330 = 1;
    uRam82dfd334 = 0xffffffff;
joined_r0x6809e8a8:
    if ((uVar11 & 0xffffffbf) == 0x37) goto LAB_6809ea7a;
    goto LAB_6809ea66;
  case 0xd:
    goto switchD_6809e82c_caseD_d;
  case 0xe:
    uRam82dfd3c4 = 0;
    goto joined_r0x6809eaa4;
  }
  uRam82dfd3d4 = 0;
  uRam82dfd3f0 = 0;
  if (uVar11 - 1 < 3) {
    if (piRam82dfd3d8 != (int *)0x0) {
      (**(code **)(*piRam82dfd3d8 + 4))();
      piRam82dfd3d8 = (int *)0x0;
    }
    piRam82dfd3d8 = (int *)FUN_6808a7b8(0x2a,0xc,8);
    if (piRam82dfd3d8 != (int *)0x0) {
      uRam82dfd3f8 = 0x45;
      uRam82dfd3f4 = 0x54495257;
LAB_6809e96c:
      FUN_6809e710(0x82dfd3dc,uVar13,0x2c);
      FUN_6809e730(0x82dfd3dc,0x2a,0xc);
      uRam82dfd3ec = 1;
    }
  }
  else {
    if (piRam82dfd3d8 != (int *)0x0) {
      (**(code **)(*piRam82dfd3d8 + 4))();
      piRam82dfd3d8 = (int *)0x0;
    }
    piRam82dfd3d8 = (int *)FUN_6808a7b8(0x2a,0xc,8);
    if (piRam82dfd3d8 != (int *)0x0) {
      uVar4 = (uint)uRam82dfd3f4 >> 0x10;
      uRam82dfd3f4 = CONCAT22((ushort)uVar4 & 0xff00,0x4b4f);
      goto LAB_6809e96c;
    }
  }
  iRam82dfd3c8 = 0;
  if (bVar1) {
    uRam82dfd438 = 0;
    uRam82dfd454 = 0;
    if (piRam82dfd43c != (int *)0x0) {
      (**(code **)(*piRam82dfd43c + 4))();
      piRam82dfd43c = (int *)0x0;
    }
    uVar13 = 0xd;
LAB_6809e9b0:
    piRam82dfd43c = (int *)FUN_6808a7b8(0x2a,0xc,8);
    if (piRam82dfd43c != (int *)0x0) {
      uRam82dfd45c = 0;
      uRam82dfd458 = 0x54495845;
      FUN_6809e710(0x82dfd440,uVar13,0x2c);
LAB_6809ea48:
      FUN_6809e730(0x82dfd440,0x2a,0xc);
      uRam82dfd450 = 1;
    }
LAB_6809ea52:
    if (!bVar3) {
      iRam82dfd3c8 = 1;
    }
  }
  else if (bVar2) {
    uRam82dfd438 = 0;
    uRam82dfd454 = 0;
    if (piRam82dfd43c != (int *)0x0) {
      (**(code **)(*piRam82dfd43c + 4))();
      piRam82dfd43c = (int *)0x0;
    }
    piRam82dfd43c = (int *)FUN_6808a7b8(0x2a,0xc,8);
    if (piRam82dfd43c != (int *)0x0) {
      uRam82dfd45c = 0x45;
      uRam82dfd45d = 0x4c;
      uRam82dfd458 = 0x434e4143;
      FUN_6809e710(0x82dfd440,0xd,0x2c);
      goto LAB_6809ea48;
    }
    goto LAB_6809ea52;
  }
switchD_6809e82c_caseD_d:
joined_r0x6809eaa4:
  if ((uVar11 & 0xffffffbf) != 0x37) {
LAB_6809ea66:
    iVar6 = iRam82dfd3c8 * 100;
    *(undefined4 *)(iVar6 + -0x7d202c2c) = 1;
    *(undefined1 *)(iVar6 + -0x7d202c14) = 1;
  }
LAB_6809ea7a:
  uRam82dfd31c = 1;
  uRam82dfd328 = 0;
  uRam82dfd320 = 0;
  uRam82dfd324 = 0;
  uRam82dfd3c0 = uVar10;
  FUN_67fe4d60(0x82dfd314,_DAT_82dfd318);
  return;
}

