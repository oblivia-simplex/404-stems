// FUN_6812f0b8 @ 0x6812f0b8 (606 bytes)

/* WARNING: Removing unreachable block (ram,0x6809e7a8) */
/* WARNING: Removing unreachable block (ram,0x6809e7b6) */
/* WARNING: Removing unreachable block (ram,0x6809e7bc) */
/* WARNING: Removing unreachable block (ram,0x6809e7c8) */
/* WARNING: Removing unreachable block (ram,0x6809e90c) */
/* WARNING: Removing unreachable block (ram,0x6809e90e) */
/* WARNING: Removing unreachable block (ram,0x6809e91a) */
/* WARNING: Removing unreachable block (ram,0x6809e92a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_6812f0b8(int param_1,int param_2,int param_3)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  undefined4 unaff_r4;
  undefined2 unaff_r5;
  int iVar8;
  undefined4 uVar9;
  undefined4 in_stack_ffffffe8;
  undefined4 in_stack_ffffffec;
  
  if (param_3 == 0) {
    return;
  }
  iVar6 = FUN_680a8190(&DAT_82dffc88,0x7a,0);
  if (*(int *)(param_1 + 0x1a80) != 0) {
    return;
  }
  iVar7 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
  if (iVar7 != 0) {
LAB_6812f0ec:
    iVar7 = param_2 + iVar6 * 0x10;
    iVar6 = FUN_680a8190(&DAT_82dffc88,0x78,(int)(short)iVar7);
    if (iVar6 < 1) {
      return;
    }
    iVar6 = FUN_680a8190(&DAT_82dffc88,0x31,0);
    if ((iVar7 == iVar6) && (iVar6 = FUN_680a8190(&DAT_82dffc88,0x79,0), -1 < iVar6)) {
      iVar6 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
      if (iVar6 == 0) {
        thunk_FUN_680a47b8();
        iVar6 = _DAT_80591ed8 + 1;
        if (0x166 < _DAT_80591ed8) {
          iVar6 = 0;
        }
        if (iVar6 == _DAT_80591edc) {
          iVar6 = 0;
          _DAT_80591edc = 0;
        }
        else {
          iVar7 = _DAT_80591ed8 * 0x10;
          *(undefined2 *)(_DAT_80591ed8 * 0x10 + -0x7f4a36dc) = 0x11a4;
          *(undefined4 *)(iVar7 + -0x7f4a36da) = in_stack_ffffffe8;
          *(undefined4 *)(iVar7 + -0x7f4a36d2) = unaff_r4;
          *(undefined4 *)(iVar7 + -0x7f4a36d6) = in_stack_ffffffec;
          *(undefined2 *)(iVar7 + -0x7f4a36ce) = unaff_r5;
        }
        _DAT_80591ed8 = iVar6;
        thunk_FUN_680a47b8();
        thunk_FUN_680a47c8();
        iVar7 = (int)_DAT_80591ec4;
        iVar6 = iVar7 + 1;
        if (0x13e < iVar7) {
          iVar6 = 0;
        }
        if (iVar6 == _DAT_80591ec6) {
          *(undefined2 *)(iVar6 * 2 + -0x7f49e3bc) = 0xe;
        }
        else {
          _DAT_80591ec4 = (short)iVar6;
          *(undefined2 *)(iVar7 * 2 + -0x7f49e3bc) = 0xc;
        }
        thunk_FUN_680a47b8();
        thunk_EXT_FUN_00001106(_DAT_80591ecc,2);
        FUN_68083260(1);
        if ((_DAT_82e0e970 != (int *)0x0) && (DAT_82e0e755 == '\x02')) {
          (**(code **)(*_DAT_82e0e970 + 0x60))();
        }
        return;
      }
      thunk_FUN_680a47b8();
      iVar6 = _DAT_80591ed8 + 1;
      if (0x166 < _DAT_80591ed8) {
        iVar6 = 0;
      }
      if (iVar6 == _DAT_80591edc) {
        iVar6 = 0;
        _DAT_80591edc = 0;
      }
      else {
        iVar7 = _DAT_80591ed8 * 0x10;
        *(undefined2 *)(_DAT_80591ed8 * 0x10 + -0x7f4a36dc) = 0x1aa4;
        *(undefined4 *)(iVar7 + -0x7f4a36da) = in_stack_ffffffe8;
        *(undefined4 *)(iVar7 + -0x7f4a36d2) = unaff_r4;
        *(undefined4 *)(iVar7 + -0x7f4a36d6) = in_stack_ffffffec;
        *(undefined2 *)(iVar7 + -0x7f4a36ce) = unaff_r5;
      }
      _DAT_80591ed8 = iVar6;
      thunk_FUN_680a47b8();
      thunk_FUN_680a47c8();
      iVar7 = (int)_DAT_80591ec4;
      iVar6 = iVar7 + 1;
      if (0x13e < iVar7) {
        iVar6 = 0;
      }
      if (iVar6 == _DAT_80591ec6) {
        *(undefined2 *)(iVar6 * 2 + -0x7f49e3bc) = 0xe;
      }
      else {
        _DAT_80591ec4 = (short)iVar6;
        *(undefined2 *)(iVar7 * 2 + -0x7f49e3bc) = 0xc;
      }
      thunk_FUN_680a47b8();
      thunk_EXT_FUN_00001106(_DAT_80591ecc,2);
      seq_stop_voices();
      FUN_68083260(0);
      return;
    }
    iVar6 = FUN_680a8190(&DAT_82dffc88,0x79,0);
    if (iVar6 < 0) {
      FUN_680a6c90(&DAT_82dffc88,0x79,param_2,0);
      FUN_6807ba78(0x82e0d660,iVar7);
      *(int *)(param_1 + 0x1aa4) = iVar7;
      return;
    }
    return;
  }
  iVar7 = FUN_680a8190(&DAT_82dffc88,0x8d,0);
  if (iVar7 == 0) {
    if (DAT_80bcf23a == '\0') goto LAB_6812f0ec;
    iVar6 = (**(code **)(_DAT_82e009d0 + 8))
                      (&DAT_82e009d0,
                       (int)(short)((short)(*(int *)(param_1 + 0x1aa4) +
                                            ((uint)(*(int *)(param_1 + 0x1aa4) >> 0x1f) >> 0x1c) >>
                                           4) + 0x17),0xffffffff);
    if (iVar6 == 0) {
      bVar5 = prj_get_param(0x82e2cd08,0,0);
      param_2 = param_2 + (uint)bVar5 * 0x10;
      iVar8 = (int)(short)param_2;
      iVar6 = FUN_680a8190(&DAT_82dffc88,0x90,iVar8);
      iVar7 = FUN_6809e5c0(param_2);
      if (iVar7 == 0) {
        return;
      }
      iVar7 = FUN_680a8190(&DAT_82dffc88,0x8f,iVar8);
      if (iVar7 == 0) {
        return;
      }
      if (iVar6 != 0) {
        FUN_680a6c90(&DAT_82dffc88,0x90,0,iVar8);
        _DAT_802496f0 = 0xffff;
        return;
      }
      FUN_680a6c90(&DAT_82dffc88,0x90,1,iVar8);
      FUN_680848b0(param_2,100,0);
      _DAT_802496f0 = 0xffff;
      return;
    }
  }
  else {
    iVar6 = (**(code **)(_DAT_82e009d0 + 8))
                      (&DAT_82e009d0,
                       (int)(short)((short)(*(int *)(param_1 + 0x1aa4) +
                                            ((uint)(*(int *)(param_1 + 0x1aa4) >> 0x1f) >> 0x1c) >>
                                           4) + 0x17),0xffffffff);
    if (iVar6 == 0) {
      bVar5 = prj_get_param(0x82e2cd08,0,0);
      param_2 = param_2 + (uint)bVar5 * 0x10;
      iVar8 = (int)(short)param_2;
      iVar6 = FUN_680a8190(&DAT_82dffc88,0x8e,iVar8);
      iVar7 = FUN_6809e5c0(param_2);
      if (iVar7 == 0) {
        return;
      }
      iVar7 = FUN_680a8190(&DAT_82dffc88,0x8f,iVar8);
      if (iVar7 == 0) {
        return;
      }
      if (iVar6 == 0) {
        FUN_680a6c90(&DAT_82dffc88,0x8e,1,iVar8);
        FUN_680848b0(param_2,100,0);
      }
      else {
        FUN_680a6c90(&DAT_82dffc88,0x8e,0,iVar8);
      }
      _DAT_802496f0 = 0xffff;
      return;
    }
  }
  if ((iRam801f8c60 == 9) && (iVar6 = FUN_67fe4b88(), iVar6 == -1)) {
    return;
  }
  uRam82dfd32c = 0xffffffff;
  FUN_67fe51f0();
  FUN_67fe4a30();
  FUN_680a34b8();
  FUN_67fe4a50();
  iRam82dfd3c8 = -1;
  _DAT_82dfd318 = 0x72;
  uRam82dfd3cc = 0;
  uRam82dfd3d4 = 0;
  uRam82dfd3f0 = 0;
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
  iVar6 = iRam801f8c60;
  uRam82dfd330 = 0;
  uRam82dfd334 = 0xfffffffe;
  uVar9 = 0x2b;
  bVar2 = false;
  bVar3 = false;
  switch(iRam801f8c60) {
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
    uVar9 = 0x47;
    bVar3 = false;
    goto switchD_6809e82c_caseD_5;
  case 4:
    uRam82dfd329 = 0;
    break;
  case 5:
  case 8:
    goto switchD_6809e82c_caseD_5;
  default:
    bVar3 = false;
    uRam82dfd438 = 0;
    uRam82dfd454 = 0;
    uVar9 = 0x2b;
    goto LAB_6809e9b0;
  case 7:
    bVar2 = true;
    uRam82dfd329 = 1;
    uVar9 = 0x47;
    bVar1 = false;
    bVar3 = true;
switchD_6809e82c_caseD_5:
    uRam82dfd3d4 = 0;
    uRam82dfd3f0 = 0;
    if (piRam82dfd3d8 != (int *)0x0) {
      (**(code **)(*piRam82dfd3d8 + 4))();
      piRam82dfd3d8 = (int *)0x0;
    }
    piRam82dfd3d8 = (int *)FUN_6808a7b8(0x2a,0xc,8);
    if (piRam82dfd3d8 != (int *)0x0) {
      uVar4 = (uint)uRam82dfd3f4 >> 0x10;
      uRam82dfd3f4 = CONCAT22((ushort)uVar4 & 0xff00,0x4b4f);
      FUN_6809e710(0x82dfd3dc,uVar9,0x2c);
      FUN_6809e730(0x82dfd3dc,0x2a,0xc);
      uRam82dfd3ec = 1;
    }
    iRam82dfd3c8 = 0;
    if (bVar1) {
      uRam82dfd438 = 0;
      uRam82dfd454 = 0;
      if (piRam82dfd43c != (int *)0x0) {
        (**(code **)(*piRam82dfd43c + 4))();
        piRam82dfd43c = (int *)0x0;
      }
      uVar9 = 0xd;
LAB_6809e9b0:
      piRam82dfd43c = (int *)FUN_6808a7b8(0x2a,0xc,8);
      if (piRam82dfd43c != (int *)0x0) {
        uRam82dfd45c = 0;
        uRam82dfd458 = 0x54495845;
        FUN_6809e710(0x82dfd440,uVar9,0x2c);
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
    break;
  case 9:
  case 10:
  case 0xb:
    uRam82dfd3c4 = FUN_67fe4b88();
    break;
  case 0xc:
  case 0xf:
    uRam82dfd32c = FUN_67fe5e08(&DAT_82e46610);
    uRam82dfd340 = 0;
    uRam82dfd330 = 1;
    uRam82dfd334 = 0xffffffff;
    break;
  case 0xd:
    goto switchD_6809e82c_caseD_d;
  case 0xe:
    uRam82dfd3c4 = 0;
  }
  iVar7 = iRam82dfd3c8 * 100;
  (&uRam82dfd3d4)[iRam82dfd3c8 * 0x19] = 1;
  (&uRam82dfd3ec)[iVar7] = 1;
  uRam82dfd31c = 1;
  uRam82dfd328 = 0;
  uRam82dfd320 = 0;
  uRam82dfd324 = 0;
  iRam82dfd3c0 = iVar6;
  FUN_67fe4d60(0x82dfd314,_DAT_82dfd318);
  return;
}

