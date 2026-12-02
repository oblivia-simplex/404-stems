// project_folder_size @ 0x6804fc48 (1294 bytes)
// Walks SMPL/, PTN/, PICTURE/ of a project and sums sizes

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Walks SMPL/, PTN/, PICTURE/ of a project and sums sizes */

int project_folder_size(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  int unaff_r11;
  int iVar9;
  bool bVar10;
  bool bVar11;
  undefined8 uVar12;
  undefined1 auStack_524 [5];
  undefined1 auStack_51f [255];
  undefined1 auStack_420 [255];
  undefined1 auStack_321 [255];
  undefined1 auStack_222 [255];
  undefined1 auStack_123 [255];
  
  piVar6 = param_1 + 0x42;
                    /* "%s/PADCONF.BIN" */
  thunk_EXT_FUN_0000e680(auStack_420,s__s_PADCONF_BIN_8023c563,piVar6);
  iVar1 = FUN_680a4720(auStack_420,0);
  if (iVar1 < 0) {
    return -0x7c;
  }
  iVar2 = FUN_6814e8f8(iVar1,auStack_524);
  if (iVar2 == 0) {
    FUN_680a4698(iVar1);
    return -0x7c;
  }
  FUN_6808a638(auStack_123,param_2,1);
                    /* "B:/" */
  iVar3 = FUN_68088888(s_B___6805015c,0);
  iVar2 = thunk_FUN_68021fc0(piVar6);
  iVar4 = thunk_FUN_68021fc0(auStack_123);
  iVar2 = (int)(iVar2 + ((uint)(iVar2 >> 0x1f) >> 0x16)) >> 10;
  if (iVar3 + ((int)(iVar4 + ((uint)(iVar4 >> 0x1f) >> 0x16)) >> 10) <= iVar2) {
    FUN_680a4698(iVar1);
    return -0x80;
  }
                    /* "Folder size = %ld" */
  thunk_EXT_FUN_0000e668(s_Folder_size____ld_68050160,iVar2);
  iVar2 = thunk_FUN_68022758(auStack_123);
  if (-1 < iVar2) {
                    /* "%s/SMPL/" */
    thunk_EXT_FUN_0000e680(auStack_222,s__s_SMPL__68050174,auStack_123);
                    /* "%s/SMPL" */
    thunk_EXT_FUN_0000e680(auStack_321,s__s_SMPL_68050180,piVar6);
    iVar2 = FUN_6808a6c0(auStack_222);
    if (-1 < iVar2) {
                    /* "%s/PADCONF.BIN" */
      thunk_EXT_FUN_0000e680(auStack_51f,s__s_PADCONF_BIN_8023c563,auStack_123);
      FUN_680a4698(iVar1);
      iVar2 = FUN_68092e48(auStack_420,auStack_51f);
      if (iVar2 < 0) {
        return -0x7e;
      }
      *param_1 = -1;
      FUN_680c0f10(&DAT_805915fc,auStack_321);
      iVar2 = _DAT_805915fc;
      *(undefined2 *)(param_1 + 2) = 0;
      if (iVar2 < 1) {
        iVar3 = 0;
      }
      else {
        iVar8 = 0;
        iVar1 = 0;
        iVar3 = 0;
        iVar4 = 1;
        do {
          FUN_680a4618(&DAT_82e46610,&DAT_805915fc,iVar1 / iVar2,iVar1 / iVar2 >> 0x1f);
          bVar11 = SBORROW4(_DAT_805915fc,1);
          iVar9 = _DAT_805915fc + -1;
          bVar10 = _DAT_805915fc == 1;
          if (0 < _DAT_805915fc) {
            unaff_r11 = iVar4 + -1;
            bVar11 = SBORROW4(_DAT_805915fc,unaff_r11);
            iVar9 = _DAT_805915fc - unaff_r11;
            bVar10 = _DAT_805915fc == unaff_r11;
          }
          if ((!bVar10 && iVar9 < 0 == bVar11) && (_DAT_80591604 != 0)) {
            iVar3 = _DAT_80591604 + iVar8;
            thunk_EXT_FUN_0000e680(auStack_420,s__s_P_d__s__s_8023c4c9 + 7,auStack_321,iVar3);
            thunk_EXT_FUN_0000e680(auStack_51f,s__s_s_s_80241652 + 2,auStack_222,iVar3);
            *param_1 = unaff_r11;
            iVar3 = FUN_68092e48(auStack_420,auStack_51f);
          }
          if (iVar3 < 0) break;
          iVar1 = iVar1 + 0x32;
          iVar8 = iVar8 + 0xff;
          bVar10 = iVar4 < iVar2;
          iVar4 = iVar4 + 1;
        } while (bVar10);
      }
      _DAT_805915fc = 0;
      *param_1 = -1;
      _DAT_80591600 = 0;
      if (_DAT_80591604 != 0) {
        FUN_680a8768();
        _DAT_80591604 = 0;
      }
      if (iVar3 < 0) {
        return iVar3;
      }
                    /* "%s/PTN/" */
      thunk_EXT_FUN_0000e680(auStack_222,s__s_PTN__68050188,auStack_123);
                    /* "%s/PTN" */
      thunk_EXT_FUN_0000e680(auStack_321,s__s_PTN_68050190,piVar6);
      FUN_6808a6c0(auStack_222);
      *param_1 = -1;
      FUN_680c0c98(&DAT_805915fc,auStack_321);
      uVar12 = CONCAT44(extraout_r1,iVar3);
      *(undefined2 *)(param_1 + 2) = 0;
      iVar2 = _DAT_805915fc;
      if (0 < _DAT_805915fc) {
        iVar8 = 0;
        iVar9 = 0;
        iVar4 = 1;
        do {
          uVar7 = (undefined4)uVar12;
          iVar3 = iVar9 / iVar2 + 0x32;
          FUN_680a4618(&DAT_82e46610,(int)((ulonglong)uVar12 >> 0x20),iVar3,iVar3 >> 0x1f);
          bVar11 = SBORROW4(_DAT_805915fc,1);
          iVar3 = _DAT_805915fc + -1;
          bVar10 = _DAT_805915fc == 1;
          if (0 < _DAT_805915fc) {
            iVar1 = iVar4 + -1;
            bVar11 = SBORROW4(_DAT_805915fc,iVar1);
            iVar3 = _DAT_805915fc - iVar1;
            bVar10 = _DAT_805915fc == iVar1;
          }
          uVar12 = CONCAT44(extraout_r1_00,uVar7);
          if ((!bVar10 && iVar3 < 0 == bVar11) &&
             (uVar12 = CONCAT44(extraout_r1_00,uVar7), _DAT_80591604 != 0)) {
            iVar3 = _DAT_80591604 + iVar8;
            thunk_EXT_FUN_0000e680(auStack_420,s__s_P_d__s__s_8023c4c9 + 7,auStack_321,iVar3);
            thunk_EXT_FUN_0000e680(auStack_51f,s__s_s_s_80241652 + 2,auStack_222,iVar3);
            *param_1 = iVar1;
            uVar12 = FUN_68092e48(auStack_420,auStack_51f);
          }
          iVar3 = (int)uVar12;
          if (iVar3 < 0) break;
          iVar9 = iVar9 + 0x32;
          iVar8 = iVar8 + 0xff;
          bVar10 = iVar4 < iVar2;
          iVar4 = iVar4 + 1;
        } while (bVar10);
      }
      *param_1 = -1;
      _DAT_805915fc = 0;
      _DAT_80591600 = 0;
      if (_DAT_80591604 != 0) {
        FUN_680a8768();
        _DAT_80591604 = 0;
      }
      *param_1 = -1;
      FUN_680c1330(&DAT_805915fc,auStack_321);
      *(undefined2 *)(param_1 + 2) = 0;
      iVar2 = _DAT_805915fc;
      if ((-1 < iVar3) && (0 < _DAT_805915fc)) {
        iVar8 = 0;
        iVar9 = 0;
        iVar4 = 1;
        do {
          iVar5 = iVar9 / iVar2 + 0x32;
          FUN_680a4618(&DAT_82e46610,&DAT_805915fc,iVar5,iVar5 >> 0x1f);
          bVar11 = SBORROW4(_DAT_805915fc,1);
          iVar5 = _DAT_805915fc + -1;
          bVar10 = _DAT_805915fc == 1;
          if (0 < _DAT_805915fc) {
            iVar1 = iVar4 + -1;
            bVar11 = SBORROW4(_DAT_805915fc,iVar1);
            iVar5 = _DAT_805915fc - iVar1;
            bVar10 = _DAT_805915fc == iVar1;
          }
          if ((!bVar10 && iVar5 < 0 == bVar11) && (_DAT_80591604 != 0)) {
            iVar3 = _DAT_80591604 + iVar8;
            thunk_EXT_FUN_0000e680(auStack_420,s__s_P_d__s__s_8023c4c9 + 7,auStack_321,iVar3);
            thunk_EXT_FUN_0000e680(auStack_51f,s__s_s_s_80241652 + 2,auStack_222,iVar3);
            *param_1 = iVar1;
            iVar3 = FUN_68092e48(auStack_420,auStack_51f);
          }
          if (iVar3 < 0) break;
          iVar9 = iVar9 + 0x32;
          iVar8 = iVar8 + 0xff;
          bVar10 = iVar4 < iVar2;
          iVar4 = iVar4 + 1;
        } while (bVar10);
      }
      *param_1 = -1;
      _DAT_805915fc = 0;
      _DAT_80591600 = 0;
      if (_DAT_80591604 != 0) {
        FUN_680a8768();
        _DAT_80591604 = 0;
      }
                    /* "%s/PICTURE/" */
      thunk_EXT_FUN_0000e680(auStack_222,s__s_PICTURE__68050198,auStack_123);
                    /* "%s/PICTURE" */
      thunk_EXT_FUN_0000e680(auStack_321,s__s_PICTURE_680501a4,piVar6);
      FUN_6808a6c0(auStack_222);
      *param_1 = -1;
      FUN_680c10e0(&DAT_805915fc,auStack_321);
      iVar1 = _DAT_805915fc;
      *(undefined2 *)(param_1 + 2) = 0;
      if ((-1 < iVar3) && (0 < iVar1)) {
        iVar4 = 1;
        iVar8 = 0;
        iVar2 = iVar1;
        while( true ) {
          bVar11 = SBORROW4(iVar2,1);
          iVar9 = iVar2 + -1;
          bVar10 = iVar2 == 1;
          if (0 < iVar2) {
            iVar5 = iVar4 + -1;
            bVar11 = SBORROW4(iVar2,iVar5);
            iVar9 = iVar2 - iVar5;
            bVar10 = iVar2 == iVar5;
          }
          if ((!bVar10 && iVar9 < 0 == bVar11) && (_DAT_80591604 != 0)) {
            iVar2 = _DAT_80591604 + iVar8;
            thunk_EXT_FUN_0000e680(auStack_420,s__s_P_d__s__s_8023c4c9 + 7,auStack_321,iVar2);
            thunk_EXT_FUN_0000e680(auStack_51f,s__s_s_s_80241652 + 2,auStack_222,iVar2);
            iVar3 = FUN_68092e48(auStack_420,auStack_51f);
          }
          if ((iVar3 < 0) || (iVar1 <= iVar4)) break;
          iVar4 = iVar4 + 1;
          iVar8 = iVar8 + 0xff;
          iVar2 = _DAT_805915fc;
        }
      }
      iVar1 = _DAT_80591604;
      *param_1 = -1;
      _DAT_805915fc = 0;
      _DAT_80591600 = 0;
      if (iVar1 == 0) {
        _DAT_805915fc = 0;
        _DAT_80591600 = 0;
        return iVar3;
      }
      FUN_680a8768();
      _DAT_80591604 = 0;
      return iVar3;
    }
  }
  FUN_680a4698(iVar1);
  return -0x7e;
}

