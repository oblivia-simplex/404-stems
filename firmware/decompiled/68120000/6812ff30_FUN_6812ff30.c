// FUN_6812ff30 @ 0x6812ff30 (348 bytes)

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

void FUN_6812ff30(int param_1)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 unaff_r4;
  undefined2 unaff_r5;
  int in_stack_ffffffe8;
  undefined4 in_stack_ffffffec;
  
  if (*(int **)(param_1 + 0x1a80) == (int *)0x0) {
    iVar5 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
    if (iVar5 != 0) {
      return;
    }
                    /* "DUPLICATE" */
                    /* "%d, %d, %d, %d, "%s", %d" */
    uVar6 = FUN_6808a4d8(param_1 + 0x38,1,0x80058381,s__d___d___d___d____s____d_681300c0,0xffffffff,
                         0xffffffff,0x3c,0xc,s_DUPLICATE_CROP_CANCEL_681300a8,0);
    *(undefined4 *)(param_1 + 0x1a80) = uVar6;
    thunk_FUN_680a47b8();
    iVar5 = _DAT_80591ed8 + 1;
    if (0x166 < _DAT_80591ed8) {
      iVar5 = 0;
    }
    if (iVar5 == _DAT_80591edc) {
      iVar5 = 0;
      _DAT_80591edc = 0;
    }
    else {
      iVar7 = _DAT_80591ed8 * 0x10;
      *(undefined2 *)(_DAT_80591ed8 * 0x10 + -0x7f4a36dc) = 0x1aa4;
      *(int *)(iVar7 + -0x7f4a36da) = in_stack_ffffffe8;
      *(undefined4 *)(iVar7 + -0x7f4a36d2) = unaff_r4;
      *(undefined4 *)(iVar7 + -0x7f4a36d6) = in_stack_ffffffec;
      *(undefined2 *)(iVar7 + -0x7f4a36ce) = unaff_r5;
    }
    _DAT_80591ed8 = iVar5;
    thunk_FUN_680a47b8();
    thunk_FUN_680a47c8();
    iVar7 = (int)_DAT_80591ec4;
    iVar5 = iVar7 + 1;
    if (0x13e < iVar7) {
      iVar5 = 0;
    }
    if (iVar5 == _DAT_80591ec6) {
      *(undefined2 *)(iVar5 * 2 + -0x7f49e3bc) = 0xe;
    }
    else {
      _DAT_80591ec4 = (short)iVar5;
      *(undefined2 *)(iVar7 * 2 + -0x7f49e3bc) = 0xc;
    }
    thunk_FUN_680a47b8();
    thunk_EXT_FUN_00001106(_DAT_80591ecc,2);
    seq_stop_voices();
    FUN_68083260(0);
    return;
  }
  iVar5 = (**(code **)(**(int **)(param_1 + 0x1a80) + 0x8c))();
  FUN_6808aaf0();
  if (iVar5 == 1) {
    iVar5 = (**(code **)(_DAT_82e009d0 + 8))
                      (&DAT_82e009d0,
                       (int)(short)((short)(*(int *)(param_1 + 0x1aa4) +
                                            ((uint)(*(int *)(param_1 + 0x1aa4) >> 0x1f) >> 0x1c) >>
                                           4) + 0x17),0xffffffff);
    if (iVar5 == 0) {
      FUN_6809e748(0x82dfd314,0x26,0);
      goto LAB_6813007c;
    }
  }
  else {
    if (iVar5 != 0) {
LAB_6813007c:
      FUN_6808a910(param_1 + 0x38,1,1);
      *(undefined4 *)(param_1 + 0x1a80) = 0;
      FUN_680a34b8();
      return;
    }
    iVar5 = (**(code **)(_DAT_82e009d0 + 8))
                      (&DAT_82e009d0,
                       (int)(short)((short)(*(int *)(param_1 + 0x1aa4) +
                                            ((uint)(*(int *)(param_1 + 0x1aa4) >> 0x1f) >> 0x1c) >>
                                           4) + 0x17),0xffffffff);
    if (iVar5 == 0) {
      FUN_68093370(&DAT_82dffc88,0x32,&stack0xffffffec,&stack0xffffffe8,0);
      if (in_stack_ffffffe8 < *(int *)(param_1 + 0x1a94) * 2) {
        uVar6 = FUN_68087d80(param_1,0);
                    /* "Exceed Max Length" */
        FUN_68099ab0(s_Exceed_Max_Length_68130094,uVar6);
        return;
      }
      FUN_6809e748(0x82dfd314,0xd,0);
      FUN_68001860(*(undefined4 *)(param_1 + 0x1aa4));
      (*(code *)**(undefined4 **)(param_1 + 0x1a6c))((undefined4 *)(param_1 + 0x1a6c),0,0,0);
      goto LAB_6813007c;
    }
  }
  if ((iRam801f8c60 == 9) && (iVar5 = FUN_67fe4b88(), iVar5 == -1)) {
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
  iVar5 = iRam801f8c60;
  uRam82dfd330 = 0;
  uRam82dfd334 = 0xfffffffe;
  uVar6 = 0x2b;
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
    uVar6 = 0x47;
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
    uVar6 = 0x2b;
    goto LAB_6809e9b0;
  case 7:
    bVar2 = true;
    uRam82dfd329 = 1;
    uVar6 = 0x47;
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
      FUN_6809e710(0x82dfd3dc,uVar6,0x2c);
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
      uVar6 = 0xd;
LAB_6809e9b0:
      piRam82dfd43c = (int *)FUN_6808a7b8(0x2a,0xc,8);
      if (piRam82dfd43c != (int *)0x0) {
        uRam82dfd45c = 0;
        uRam82dfd458 = 0x54495845;
        FUN_6809e710(0x82dfd440,uVar6,0x2c);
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
  iRam82dfd3c0 = iVar5;
  FUN_67fe4d60(0x82dfd314,_DAT_82dfd318);
  return;
}

