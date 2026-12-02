// FUN_68048c30 @ 0x68048c30 (732 bytes)

/* WARNING: Removing unreachable block (ram,0x680a74f4) */
/* WARNING: Removing unreachable block (ram,0x680a74fa) */
/* WARNING: Removing unreachable block (ram,0x680a714e) */
/* WARNING: Removing unreachable block (ram,0x680a7252) */
/* WARNING: Removing unreachable block (ram,0x680a72ca) */
/* WARNING: Removing unreachable block (ram,0x680a7308) */
/* WARNING: Removing unreachable block (ram,0x680a7306) */
/* WARNING: Removing unreachable block (ram,0x680a7678) */
/* WARNING: Removing unreachable block (ram,0x680a7666) */
/* WARNING: Removing unreachable block (ram,0x680a766a) */
/* WARNING: Removing unreachable block (ram,0x680a7014) */
/* WARNING: Removing unreachable block (ram,0x680a7848) */
/* WARNING: Removing unreachable block (ram,0x680a7856) */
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

void FUN_68048c30(int param_1,uint param_2,int param_3)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  char cVar7;
  short sVar8;
  short sVar9;
  undefined2 uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  undefined4 *puVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  undefined4 uVar21;
  code *UNRECOVERED_JUMPTABLE_00;
  uint in_fpscr;
  float fVar22;
  float fVar23;
  uint uStack_40;
  uint uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  
  if (param_3 != 3) {
    if (param_3 == 2) {
      iVar11 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x2f,0);
      if (iVar11 == 6) {
        iVar11 = FUN_6809f9e0(0x2a);
        if (iVar11 == 0) {
          iVar11 = FUN_680a8190(&DAT_82dffc88,0x4d,0);
          if (iVar11 < 0x2f) {
            return;
          }
          iVar11 = 0x99;
        }
        else {
          iVar11 = 0x4f;
        }
      }
      else {
        if (*(int *)(param_1 + 0x1acc) != 4) {
          return;
        }
        iVar11 = 0x3f;
      }
      goto LAB_68048eae;
    }
    if (param_3 != 1) {
      return;
    }
    iVar11 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x2f,0);
    if (iVar11 == 6) {
      iVar11 = FUN_6809f9e0(0x2a);
      if (iVar11 == 0) {
        iVar11 = FUN_680a8190(&DAT_82dffc88,0x95,0);
        if (iVar11 == 0) {
          iVar11 = 0x9a;
        }
        else {
          iVar11 = 0x96;
        }
        goto LAB_68048eae;
      }
LAB_68048d38:
      iVar11 = FUN_680a8190(&DAT_82dffc88,0x31,0);
      iVar12 = FUN_6809b930(0x82e0b71c);
      if ((iVar12 != 0) && ((1 << DAT_82e0b81d & 0x7beU) != 0)) {
        return;
      }
      sVar8 = (short)((int)(iVar11 + ((uint)(iVar11 >> 0x1f) >> 0x1c)) >> 4);
      iVar11 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,(int)(short)(sVar8 + 0x17),0xffffffff)
      ;
      if (iVar11 == 0) {
        iVar11 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,0xb,0xffffffff);
        if (iVar11 == 0) {
          iVar11 = (int)(short)(sVar8 + 0x21);
          UNRECOVERED_JUMPTABLE_00 = *(code **)(_DAT_82e009d0 + 0x18);
        }
        else {
          iVar11 = 10;
          UNRECOVERED_JUMPTABLE_00 = *(code **)(_DAT_82e009d0 + 0x18);
        }
                    /* WARNING: Could not recover jumptable at 0x68048ed8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE_00)(&DAT_82e009d0,iVar11,param_2,0xffffffff);
        return;
      }
    }
    else {
      sVar8 = FUN_680a8190(&DAT_82dffc88,0x7a,0);
      iVar11 = FUN_680a8190(&DAT_82dffc88,0x79,0);
      if (iVar11 != -1) goto LAB_68048d38;
      iVar11 = FUN_6809b930(0x82e0b71c);
      if ((iVar11 != 0) && ((1 << DAT_82e0b81d & 0x7beU) != 0)) {
        return;
      }
      iVar11 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,(int)(short)(sVar8 + 0x17),0xffffffff)
      ;
      if (iVar11 == 0) {
        iVar11 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,0xb,0xffffffff);
        if (iVar11 == 0) {
          iVar11 = (int)(short)(sVar8 + 0x21);
          UNRECOVERED_JUMPTABLE_00 = *(code **)(_DAT_82e009d0 + 0x18);
        }
        else {
          iVar11 = 10;
          UNRECOVERED_JUMPTABLE_00 = *(code **)(_DAT_82e009d0 + 0x18);
        }
                    /* WARNING: Could not recover jumptable at 0x68048f14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE_00)(&DAT_82e009d0,iVar11,param_2,0xffffffff);
        return;
      }
    }
    if ((iRam801f8c60 == 9) && (iVar11 = FUN_67fe4b88(), iVar11 == -1)) {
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
    iVar11 = iRam801f8c60;
    uRam82dfd330 = 0;
    uRam82dfd334 = 0xfffffffe;
    uVar21 = 0x2b;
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
      uVar21 = 0x47;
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
      uVar21 = 0x2b;
      goto LAB_6809e9b0;
    case 7:
      bVar2 = true;
      uRam82dfd329 = 1;
      uVar21 = 0x47;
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
        uVar13 = (uint)uRam82dfd3f4 >> 0x10;
        uRam82dfd3f4 = CONCAT22((ushort)uVar13 & 0xff00,0x4b4f);
        FUN_6809e710(0x82dfd3dc,uVar21,0x2c);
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
        uVar21 = 0xd;
LAB_6809e9b0:
        piRam82dfd43c = (int *)FUN_6808a7b8(0x2a,0xc,8);
        if (piRam82dfd43c != (int *)0x0) {
          uRam82dfd45c = 0;
          uRam82dfd458 = 0x54495845;
          FUN_6809e710(0x82dfd440,uVar21,0x2c);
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
    iVar12 = iRam82dfd3c8 * 100;
    (&uRam82dfd3d4)[iRam82dfd3c8 * 0x19] = 1;
    (&uRam82dfd3ec)[iVar12] = 1;
    uRam82dfd31c = 1;
    uRam82dfd328 = 0;
    uRam82dfd320 = 0;
    uRam82dfd324 = 0;
    iRam82dfd3c0 = iVar11;
    FUN_67fe4d60(0x82dfd314,_DAT_82dfd318);
    return;
  }
  iVar11 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x2f,0);
  if (iVar11 == 6) {
    iVar11 = FUN_6809f9e0(0x2a);
    if (iVar11 == 0) {
      iVar11 = FUN_680a8190(&DAT_82dffc88,0x4d,0);
      if (iVar11 < 0x2f) {
        return;
      }
      iVar11 = 0x97;
    }
    else {
      iVar11 = FUN_680a8190(&DAT_82dffc88,0x9a,0);
      if (0 < iVar11) {
        return;
      }
      iVar11 = FUN_680a8190(&DAT_82dffc88,0x95,0);
      if (0 < iVar11) {
        return;
      }
      iVar11 = 0x9c;
    }
  }
  else {
    if (*(int *)(param_1 + 0x1acc) != 4) {
      return;
    }
    iVar11 = FUN_680a8190(&DAT_82dffc88,0x39,0);
    if (iVar11 == 1) {
      iVar11 = 0x3b;
    }
    else {
      iVar11 = FUN_680a8190(&DAT_82dffc88,0x39,0);
      if (iVar11 != 2) {
        return;
      }
      iVar11 = 0x3d;
    }
  }
LAB_68048eae:
  sVar8 = (short)param_2;
  iVar12 = _DAT_82dfff48;
  uVar13 = _DAT_82e009a0;
  switch(iVar11) {
  case 0:
    DAT_80591a2a = param_2 != 0;
    FUN_680a34b8();
    iVar12 = _DAT_82dfff48;
    uVar13 = _DAT_82e009a0;
    break;
  case 1:
    DAT_80591a29 = param_2 != 0;
    break;
  case 2:
    sRam82dffc9c = sVar8;
    break;
  case 3:
  case 4:
  case 5:
  case 6:
  case 7:
  case 8:
  case 0x83:
    break;
  default:
    goto switchD_680a6caa_caseD_9;
  case 0x28:
    sRam82dffca0 = sVar8;
    break;
  case 0x29:
    sRam82dffca2 = sVar8;
    break;
  case 0x2a:
    sRam82dffca4 = sVar8;
    break;
  case 0x2b:
    sRam82dffca6 = sVar8;
    break;
  case 0x2c:
    sRam82dffca8 = sVar8;
    break;
  case 0x2d:
    (**(code **)(_DAT_82dffc88 + 0x1c))(&DAT_82dffc88,0x40,&uStack_3c,&uStack_40,0);
    if ((int)param_2 < (int)uStack_3c) {
      param_2 = uStack_3c;
    }
    if ((int)uStack_40 < (int)param_2) {
      param_2 = uStack_40;
    }
    uRam82dffcae = (undefined2)param_2;
    iVar12 = _DAT_82dfff48;
    uVar13 = _DAT_82e009a0;
    break;
  case 0x2e:
    sRam82dffcaa = sVar8;
    break;
  case 0x2f:
  case 0x30:
  case 0x31:
  case 0x32:
  case 0x33:
  case 0x34:
  case 0x35:
  case 0x36:
  case 0x37:
  case 0x38:
  case 0x39:
  case 0x3a:
  case 0x3b:
  case 0x3c:
  case 0x3d:
  case 0x3e:
  case 0x3f:
  case 0x41:
  case 0x44:
  case 0x45:
  case 0x46:
  case 0x48:
  case 0x49:
  case 0x4a:
  case 0x4b:
  case 0x4c:
  case 0x4d:
  case 0x4e:
  case 0x4f:
    goto switchD_680a6caa_caseD_2f;
  case 0x40:
    (**(code **)(_DAT_82dffc88 + 0x1c))(&DAT_82dffc88,iVar11,&uStack_3c,&uStack_40,0);
    if ((int)param_2 < (int)uStack_3c) {
      return;
    }
    if ((int)uStack_40 < (int)param_2) {
      return;
    }
    iVar12 = (int)sVar8;
    uVar21 = 0x11;
    goto LAB_680a6f60;
  case 0x42:
    (**(code **)(_DAT_82dffc88 + 0x1c))(&DAT_82dffc88,iVar11,&uStack_3c,&uStack_40,0);
    if ((int)param_2 < (int)uStack_3c) {
      return;
    }
    if ((int)uStack_40 < (int)param_2) {
      return;
    }
    iVar12 = (int)sVar8;
    uVar21 = 0x13;
    goto LAB_680a6f60;
  case 0x43:
    (**(code **)(_DAT_82dffc88 + 0x1c))(&DAT_82dffc88,iVar11,&uStack_3c,&uStack_40,0);
    if ((int)param_2 < (int)uStack_3c) {
      return;
    }
    if ((int)uStack_40 < (int)param_2) {
      return;
    }
    sVar9 = FUN_68094710(0x13,0);
    iVar12 = (int)(short)(sVar9 + sVar8);
    uVar21 = 0x14;
LAB_680a6f60:
    FUN_67fdbce8(uVar21,iVar12,0);
    iVar12 = _DAT_82dfff48;
    uVar13 = _DAT_82e009a0;
    break;
  case 0x47:
    uVar13 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x2f,0);
    if ((uVar13 & 0xfffffffe) == 4) {
      return;
    }
switchD_680a6caa_caseD_2f:
    if (iVar11 == 0x4d) {
      FUN_67fdbe28();
    }
    (**(code **)(_DAT_82dffc88 + 0x1c))(&DAT_82dffc88,iVar11,&uStack_3c,&uStack_40,0);
    if ((int)param_2 < (int)uStack_3c) {
      return;
    }
    if ((int)uStack_40 < (int)param_2) {
      return;
    }
    FUN_67fdbce8(iVar11 + -0x2f,(int)sVar8,0);
    iVar12 = _DAT_82dfff48;
    uVar13 = _DAT_82e009a0;
    if (iVar11 == 0x31) {
      FUN_6809dae0();
      iVar12 = _DAT_82dfff48;
      uVar13 = _DAT_82e009a0;
    }
    break;
  case 0x77:
    FUN_680a2b80(0x82e01144,0x2a,0,0);
    switch(param_2) {
    case 0:
      _DAT_82dfff40 = 0xffffffff;
      uRam82dfff60 = 0xffffffff;
      FUN_6809dae0();
      post_cmd(0xe,1,0);
      _DAT_82dffcbc = 0;
      goto LAB_680a7b0a;
    case 1:
      if (_DAT_82dffcbc == 0) {
        FUN_67fdc328();
        FUN_6809dae0();
      }
      else if ((((_DAT_82dffcbc != 0xb) && (-1 < _DAT_82dffcbc)) && (_DAT_82dfff48 == 0)) &&
              (iVar12 = prm_get(&DAT_82e009d0,0xc2,0xffffffff), iVar12 == 0)) {
        if (uRam82dfff5c == 0) {
          _DAT_82dfff40 = 0xffffffff;
        }
        uRam82dfff5c = 0;
      }
      uRam82dfff60 = 0xffffffff;
      _DAT_82dffcbc = 1;
LAB_680a7b0a:
      UNRECOVERED_JUMPTABLE_00 = *(code **)(_DAT_82dffc88 + 0x18);
      uVar21 = 0x7b;
LAB_680a7b0e:
      (*UNRECOVERED_JUMPTABLE_00)(&DAT_82dffc88,uVar21,0,0);
      break;
    case 2:
      FUN_6809dae0();
      FUN_680a2af0();
      FUN_6809dae0();
      _DAT_82dffcbc = 1;
      uRam82dfff60 = 0xffffffff;
      uVar21 = sys_get(&DAT_80591adc,0xb,1);
      FUN_680a6c90(&DAT_82dffc88,0x45,uVar21,0);
      break;
    case 3:
      if (_DAT_82dffcbc != 8) {
        FUN_6809dae0();
        _DAT_82dfff40 = 0xffffffff;
      }
      _DAT_82dffcbc = 1;
      goto LAB_680a7954;
    case 4:
      FUN_6809dae0();
      FUN_680a2af0();
      FUN_6809dae0();
      _DAT_82dfff40 = 0xffffffff;
      FUN_67fdc328();
      _DAT_82dffcbc = 1;
      uRam82dfff5c = 0;
      uRam82dfff60 = 0xffffffff;
      iVar12 = _DAT_82dfff48;
      uVar13 = _DAT_82e009a0;
      goto switchD_680a6caa_caseD_3;
    case 5:
      thunk_FUN_68069f90(0);
      break;
    case 6:
      FUN_6809dae0();
      FUN_680a2af0();
      _DAT_82dfff40 = 0xffffffff;
      _DAT_82dffcbc = 6;
      uRam82dfff60 = 0xffffffff;
      thunk_EXT_FUN_0000f89e(&uRam82dfff80,0x280);
      break;
    case 7:
      FUN_6809dae0();
      FUN_680a2af0();
      _DAT_82dfff40 = 0xffffffff;
      _DAT_82dffcbc = 7;
      uRam82dfff5c = 0;
      uRam82dfff60 = 0xffffffff;
      iVar12 = _DAT_82dfff48;
      uVar13 = _DAT_82e009a0;
      goto switchD_680a6caa_caseD_3;
    case 8:
      iVar12 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x7c,0);
      if (iVar12 == 1) {
        iVar12 = FUN_68094710(2,0);
        iVar14 = (int)(iVar12 + ((uint)(iVar12 >> 0x1f) >> 0x1c)) >> 4;
        _DAT_82dfff40 = iVar12 % 0x10;
        _DAT_82dffcbc = 8;
        FUN_6809d518(iVar12,0);
        (**(code **)(_DAT_82dffc88 + 0x18))(&DAT_82dffc88,0x7a,iVar14,0);
        (**(code **)(_DAT_82dffc88 + 0x18))(&DAT_82dffc88,0x82,iVar14,0);
      }
      else {
        FUN_6809dae0();
        FUN_680a2af0();
        _DAT_82dfff40 = 0xffffffff;
        uRam82dfff60 = 0xffffffff;
        _DAT_82dffcbc = 8;
        uRam82dfff64 = 0;
      }
      (**(code **)(_DAT_82dffc88 + 0x18))(&DAT_82dffc88,0x83,0,0);
      uRam82dfff78 = 0;
      break;
    case 9:
      FUN_6809dae0();
      FUN_680a2af0();
      _DAT_82dfff40 = 0xffffffff;
      _DAT_82dffcbc = 9;
      uRam82dfff6c = 0xffffffff;
      uRam82dfff70 = 0xffffffff;
      uRam82dfff74 = 0;
      break;
    case 10:
      FUN_6809dae0();
      FUN_680a2af0();
      _DAT_82dfff40 = 0xffffffff;
      _DAT_82dffcbc = 10;
      uRam82dfff64 = 0;
LAB_680a7954:
      uRam82dfff60 = 0xffffffff;
      UNRECOVERED_JUMPTABLE_00 = *(code **)(_DAT_82dffc88 + 0x18);
      uVar21 = 0x83;
      goto LAB_680a7b0e;
    case 0xb:
      if (0 < _DAT_82dffcbc) {
        _DAT_82dffcbc = 0xb;
LAB_680a7978:
        uRam82dfff60 = 0xffffffff;
      }
      break;
    case 0xc:
      if (0 < _DAT_82dffcbc) {
        _DAT_82dffcbc = 0xc;
        goto LAB_680a7978;
      }
      break;
    case 0xffffffff:
      _DAT_82dffcbc = -1;
      goto LAB_680a7b0a;
    }
    uRam82dfff5c = 0;
    iVar12 = _DAT_82dfff48;
    uVar13 = _DAT_82e009a0;
    break;
  case 0x78:
    uRam82dffcc0 = param_2;
    break;
  case 0x79:
    (**(code **)(_DAT_82dffc88 + 0x1c))(&DAT_82dffc88,iVar11,&uStack_3c,&uStack_40,0);
    uVar13 = _DAT_82dfff44;
    uVar6 = param_2;
    uVar4 = _DAT_82dfff40;
    uVar5 = _DAT_82dfff44;
    goto joined_r0x680a702e;
  case 0x7a:
    (**(code **)(_DAT_82dffc88 + 0x1c))(&DAT_82dffc88,iVar11,&uStack_3c,&uStack_40,0);
    uVar13 = param_2;
    uVar6 = _DAT_82dfff40;
    uVar4 = _DAT_82dfff40;
    uVar5 = _DAT_82dfff44;
joined_r0x680a702e:
    _DAT_82dfff40 = uVar6;
    _DAT_82dfff44 = uVar13;
    if ((int)param_2 < (int)uStack_3c) {
      _DAT_82dfff40 = uVar4;
      _DAT_82dfff44 = uVar5;
      return;
    }
    iVar12 = _DAT_82dfff48;
    uVar13 = _DAT_82e009a0;
    if ((int)uStack_40 < (int)param_2) {
      _DAT_82dfff40 = uVar4;
      _DAT_82dfff44 = uVar5;
      return;
    }
    break;
  case 0x7b:
    if ((((param_2 == 1) || (iVar12 = FUN_6809ef98(0x82e01144,0x35,0), iVar12 != 0)) ||
        (iVar12 = FUN_6809ef98(0x82e01144,0x36,0), iVar12 == 1)) ||
       ((DAT_82e0b92c != '\0' ||
        ((iVar12 = FUN_6809b930(0x82e0b71c), iVar12 != 0 && ((1 << DAT_82e0b81d & 0x7beU) != 0))))))
    {
      iVar12 = FUN_6809ef98(0x82e01144,0x1b,0xffffffff);
      iVar14 = FUN_6809b930(0x82e0b71c);
      if (((iVar14 != 0) && ((1 << DAT_82e0b81d & 0x7beU) != 0)) || (DAT_82e0b92c != '\0')) {
        iVar12 = FUN_6809b100(0x82e0b71c);
      }
      FUN_680a6c90(&DAT_82dffc88,0x37,iVar12,0);
      iVar12 = (int)((ulonglong)((longlong)iVar12 * 0x66666667) >> 0x20);
    }
    else {
      iVar14 = FUN_68094710(2,0);
      iVar12 = _DAT_82e00a60;
      if (_DAT_82e00a20 == 0) {
        iVar12 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,0xb,0xffffffff);
        if (iVar12 == 0) {
          UNRECOVERED_JUMPTABLE_00 = *(code **)(_DAT_82e009d0 + 8);
          iVar12 = (int)(short)((short)(iVar14 + ((uint)(iVar14 >> 0x1f) >> 0x1c) >> 4) + 0x21);
        }
        else {
          iVar12 = 10;
          UNRECOVERED_JUMPTABLE_00 = *(code **)(_DAT_82e009d0 + 8);
        }
        iVar12 = (*UNRECOVERED_JUMPTABLE_00)(&DAT_82e009d0,iVar12,0xffffffff);
      }
      iVar14 = FUN_6809ef98(0x82e01144,0x36,0);
      uVar13 = _DAT_82dfff44;
      if ((iVar14 == 2) && (iVar12 = _DAT_82e00a60, _DAT_82e00a20 == 0)) {
        iVar12 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,0xb,0xffffffff);
        if (iVar12 == 0) {
          iVar12 = (int)(short)((short)uVar13 + 0x21);
        }
        else {
          iVar12 = 10;
        }
        iVar12 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,iVar12,0xffffffff);
      }
      iVar20 = _DAT_82dfff48;
      iVar14 = _DAT_82dffcbc;
      iVar16 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
      if ((DAT_82e0d71c == '\0') &&
         (((iVar14 == 0 || (iVar20 == 0 && iVar14 == -1)) || (iVar16 != 0)))) {
        iVar20 = prm_get(&DAT_82e009d0,0xef,0xffffffff);
        sVar8 = (short)iVar20;
        iStack_34 = CONCAT22(iStack_34._2_2_,sVar8);
        uStack_38 = 0x6f0002;
        iVar17 = FUN_6809f890(0x82e02518,&uStack_38);
        iVar12 = _DAT_82e00a60;
        if (_DAT_82e00a20 == 0) {
          iVar12 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,0xb,0xffffffff);
          if (iVar12 == 0) {
            UNRECOVERED_JUMPTABLE_00 = *(code **)(_DAT_82e009d0 + 8);
            iVar12 = (int)(short)((short)(iVar20 + ((uint)(iVar20 >> 0x1f) >> 0x1c) >> 4) + 0x21);
          }
          else {
            iVar12 = 10;
            UNRECOVERED_JUMPTABLE_00 = *(code **)(_DAT_82e009d0 + 8);
          }
          iVar12 = (*UNRECOVERED_JUMPTABLE_00)(&DAT_82e009d0,iVar12,0xffffffff);
        }
        iVar18 = prm_get(&DAT_82e009d0,0x6e,(int)sVar8);
        uStack_38 = 0x760002;
        iStack_34 = CONCAT22(iStack_34._2_2_,sVar8);
        iVar19 = FUN_6809f890(0x82e02518,&uStack_38);
        iVar20 = FUN_6809e5c0(iVar20);
        if (iVar20 == 0) {
          iVar20 = prm_get(&DAT_82e009d0,0,0xffffffff);
          iVar17 = prm_get(&DAT_82e009d0,1,0xffffffff);
          iVar12 = _DAT_82e00a60;
          if (_DAT_82e00a20 == 0) {
            iVar12 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,0xb,0xffffffff);
            if (iVar12 == 0) {
              iVar17 = iVar17 + iVar20 * 0x10;
              UNRECOVERED_JUMPTABLE_00 = *(code **)(_DAT_82e009d0 + 8);
              iVar12 = (int)(short)((short)(iVar17 + ((uint)(iVar17 >> 0x1f) >> 0x1c) >> 4) + 0x21);
            }
            else {
              iVar12 = 10;
              UNRECOVERED_JUMPTABLE_00 = *(code **)(_DAT_82e009d0 + 8);
            }
            iVar12 = (*UNRECOVERED_JUMPTABLE_00)(&DAT_82e009d0,iVar12,0xffffffff);
          }
          iVar20 = 0;
        }
        else {
          if (iVar18 == 0) {
            fVar22 = (float)VectorSignedToFloat((iVar19 * iVar17) / 100,(byte)(in_fpscr >> 0x16) & 3
                                               );
            fVar22 = fVar22 / DAT_680a8074;
          }
          else {
            fVar22 = (float)VectorSignedToFloat(iVar12,(byte)(in_fpscr >> 0x16) & 3);
            fVar23 = (float)VectorSignedToFloat(iVar17,(byte)(in_fpscr >> 0x16) & 3);
            fVar22 = (float)thunk_EXT_FUN_0001ce68(fVar22 / fVar23);
            fVar22 = fVar22 * fVar23;
          }
          iVar12 = (int)fVar22;
          iVar20 = iVar12;
        }
        iVar17 = FUN_6809f928();
        if (iVar17 == 1) {
          iVar20 = FUN_6809b920();
        }
        if (iVar16 == 0) {
          if (iVar14 == 0) goto LAB_680a8016;
        }
        else {
          iVar12 = prm_get(&DAT_82e009d0,0xf0,0xffffffff);
          if ((iVar12 == -1) || (iVar14 = prm_get(&DAT_82e009d0,0xd8,0xffffffff), iVar14 == 0)) {
            iVar20 = prm_get(&DAT_82e009d0,10,0xffffffff);
            iVar12 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x79,0);
            if ((iVar12 != -1) &&
               (iVar12 = FUN_68094710(2,0), iVar20 = _DAT_82e00a60, _DAT_82e00a20 == 0)) {
              iVar14 = (**(code **)(_DAT_82e009d0 + 8))(&DAT_82e009d0,0xb,0xffffffff);
              if (iVar14 == 0) {
                UNRECOVERED_JUMPTABLE_00 = *(code **)(_DAT_82e009d0 + 8);
                iVar12 = (int)(short)((short)(iVar12 + ((uint)(iVar12 >> 0x1f) >> 0x1c) >> 4) + 0x21
                                     );
              }
              else {
                iVar12 = 10;
                UNRECOVERED_JUMPTABLE_00 = *(code **)(_DAT_82e009d0 + 8);
              }
              iVar20 = (*UNRECOVERED_JUMPTABLE_00)(&DAT_82e009d0,iVar12,0xffffffff);
            }
          }
          else {
            iVar14 = sys_get(&DAT_80591adc,0x1c8,0);
            if ((iVar14 == 0) || (iVar14 = FUN_6809f9e0(0x24), iVar14 != 0)) {
              uVar21 = 0;
            }
            else {
              uVar21 = 1;
            }
            iVar14 = prm_get(&DAT_82e009d0,0xc3,0xffffffff);
            iVar16 = prm_get(&DAT_82e009d0,0xc4,0xffffffff);
            if ((iVar14 == -1) ||
               (iVar20 = prm_get(&DAT_82e009d0,2,(int)(short)iVar14), iVar20 != 1)) {
              if ((iVar16 == -1) ||
                 (iVar20 = prm_get(&DAT_82e009d0,2,(int)(short)iVar16), iVar20 != 1)) {
                if ((iVar12 == 0) && (iVar14 != -1)) goto LAB_680a7ef4;
                if ((iVar12 != 1) || (iVar16 == -1)) {
                  iVar20 = prm_get(&DAT_82e009d0,10,0xffffffff);
                  goto LAB_680a7f72;
                }
              }
              iVar20 = prm_get(&DAT_82e009d0,0xc6,0xffffffff);
              iVar12 = FUN_6809e6c8(iVar16);
              iVar14 = iVar16;
            }
            else {
LAB_680a7ef4:
              iVar20 = prm_get(&DAT_82e009d0,0xc5,0xffffffff);
              iVar12 = FUN_6809e6c8(iVar14);
            }
            if (iVar12 != 0) {
              iVar20 = FUN_67fdc2f0(0xe,iVar14,uVar21);
            }
          }
LAB_680a7f72:
          iVar14 = prm_get(&DAT_82e009d0,0xe7,0xffffffff);
          iVar16 = prm_get(&DAT_82e009d0,0xe8,0xffffffff);
          iVar17 = prm_get(&DAT_82e009d0,0xd8,0xffffffff);
          iVar12 = iVar20;
          if (iVar17 == 0) {
            if (iVar16 < 1) {
              if (-1 < iVar16) goto LAB_680a7fd6;
              iVar12 = 4000 - iVar20;
              iVar17 = -0x51eb851f;
            }
            else {
              iVar12 = 20000 - iVar20;
              iVar17 = 0x51eb851f;
            }
            iVar12 = (int)((ulonglong)((longlong)(iVar16 * iVar12) * (longlong)iVar17) >> 0x20);
            iVar12 = ((iVar12 >> 5) - (iVar12 >> 0x1f)) + iVar20;
          }
LAB_680a7fd6:
          prm_set(&DAT_82e009d0,0xd7,iVar12,0xffffffff);
          if (iVar14 < 1) {
            if (-1 < iVar14) goto LAB_680a8016;
            iVar16 = 4000 - iVar12;
            iVar17 = -0x51eb851f;
          }
          else {
            iVar16 = 20000 - iVar12;
            iVar17 = 0x51eb851f;
          }
          iVar14 = (int)((ulonglong)((longlong)(iVar16 * iVar14) * (longlong)iVar17) >> 0x20);
          iVar12 = iVar12 + ((iVar14 >> 5) - (iVar14 >> 0x1f));
LAB_680a8016:
          FUN_680a6c90(&DAT_82dffc88,0x37,iVar12,0);
        }
        if (iVar20 == 0) {
          return;
        }
        iVar12 = (int)((ulonglong)((longlong)iVar20 * 0x66666667) >> 0x20);
      }
      else {
        FUN_680a6c90(&DAT_82dffc88,0x37,iVar12,0);
        iVar14 = FUN_6809f928();
        if (iVar14 == 1) {
          iVar12 = FUN_6809b920();
        }
        if (iVar12 == 0) {
          return;
        }
        iVar12 = (int)((ulonglong)((longlong)iVar12 * 0x66666667) >> 0x20);
      }
    }
    FUN_680a3d30(0x82dfeed0,0x275,(iVar12 >> 2) - (iVar12 >> 0x1f),0xffffffff);
    iVar12 = _DAT_82dfff48;
    uVar13 = _DAT_82e009a0;
    break;
  case 0x7c:
    iVar12 = FUN_68094710(0,0);
    uVar13 = _DAT_82e009a0;
    if (iVar12 == 3) {
      iVar12 = _DAT_82dfff48;
      if (_DAT_82dfff48 < 3) {
        _DAT_82dfff48 = 3;
        iVar12 = _DAT_82dfff48;
      }
    }
    else if ((3 < _DAT_82dfff48) && ((&uRam82dffcc0)[_DAT_82dfff40 + _DAT_82dfff44 * 0x10] == 0)) {
      (**(code **)(_DAT_82dffc88 + 0x18))(&DAT_82dffc88,0x79,0xffffffff,0);
      uVar13 = _DAT_82e009a0;
    }
    break;
  case 0x7d:
    uRam82dfff4c = param_2;
    if (param_2 == 0) {
      FUN_67fdb5c8(0);
      iVar12 = _DAT_82dfff48;
      uVar13 = _DAT_82e009a0;
    }
    else {
      FUN_67fdb5c8(1);
      iVar12 = _DAT_82dfff48;
      uVar13 = _DAT_82e009a0;
    }
    break;
  case 0x7e:
    if (param_2 == 0xffffffff) {
      uVar13 = 3;
      switch(uRam82dfff50) {
      default:
        uRam82dfff50 = 0xffffffff;
        return;
      case 4:
        iVar12 = FUN_67fdbe98(0);
        if (iVar12 == 0) {
          uRam82dfff50 = 5;
        }
switchD_680a7650_caseD_5:
        FUN_68084ed0(5,0,0);
        iVar12 = _DAT_82dfff48;
        uVar13 = _DAT_82e009a0;
        break;
      case 6:
        uVar13 = 7;
      case 2:
        uRam82dfff50 = uVar13;
switchD_680a7650_caseD_7:
        uRam82dfff58 = 0x80;
        uVar13 = uRam82dfff50 & 0xff;
        goto LAB_680a79be;
      case 8:
switchD_680a7650_caseD_9:
        uRam82dfff58 = 0x80;
        FUN_68084ed0(9,uRam82dfff54,0xd);
        iVar12 = _DAT_82dfff48;
        uVar13 = _DAT_82e009a0;
      }
    }
    else if (param_2 == 2) {
      if (uRam82dfff50 == 4) {
        return;
      }
      uRam82dfff50 = 2;
      uRam82dfff54 = 0;
      uVar13 = 2;
LAB_680a79be:
      iVar12 = 0;
LAB_680a79c0:
      FUN_68084ed0(uVar13,iVar12,0);
      iVar12 = _DAT_82dfff48;
      uVar13 = _DAT_82e009a0;
    }
    else if (param_2 == 4) {
      if (uRam82dfff50 == 2) {
        return;
      }
      uRam82dfff50 = 4;
      uRam82dfff54 = 0;
      FUN_68084ed0(4,0,0);
      iVar12 = _DAT_82dfff48;
      uVar13 = _DAT_82e009a0;
    }
    else {
      uRam82dfff50 = param_2;
      switch(param_2) {
      case 5:
        goto switchD_680a7650_caseD_5;
      case 6:
        uRam82dfff58 = 0xd;
        uRam82dfff54 = 0;
        iVar14 = prj_get_param(0x82e2cd08,0,0);
        iVar12 = prj_get_param(0x82e2cd08,1,0);
        iVar12 = iVar12 + iVar14 * 0x10;
        uVar13 = 6;
        goto LAB_680a79c0;
      default:
        goto switchD_680a7650_caseD_7;
      case 8:
        iVar12 = prj_get_param(0x82e2cd08,0,0);
        iVar14 = prj_get_param(0x82e2cd08,1,0);
        uRam82dfff54 = iVar14 + iVar12 * 0x10;
        uRam82dfff58 = 0xd;
        FUN_68084ed0(8);
        iVar12 = _DAT_82dfff48;
        uVar13 = _DAT_82e009a0;
        break;
      case 9:
        goto switchD_680a7650_caseD_9;
      }
    }
    break;
  case 0x7f:
    uRam82dfff54 = param_2;
    break;
  case 0x81:
    uRam82dfff60 = param_2;
    break;
  case 0x82:
    uRam82dfff64 = param_2;
    break;
  case 0x85:
    uRam82dfff80 = param_2;
    break;
  case 0x87:
    _DAT_82e00200 = param_2;
    break;
  case 0x88:
    uRam82dfff5c = param_2;
    break;
  case 0x89:
    _DAT_82dfff68 = param_2;
    break;
  case 0x8a:
    uRam82dfff6c = param_2;
    break;
  case 0x8b:
    uRam82dfff70 = param_2;
    break;
  case 0x8c:
    uRam82dfff74 = UnsignedSaturate(param_2,1);
    UnsignedDoesSaturate(param_2,1);
    break;
  case 0x8d:
    uRam82e00488 = param_2;
    break;
  case 0x8e:
    uRam82e00204 = param_2;
    return;
  case 0x8f:
    uRam82e0071c = param_2;
    return;
  case 0x90:
    uRam82e0048c = param_2;
    break;
  case 0x91:
    _DAT_82e00714 = param_2;
    iVar12 = FUN_68094710(3,0);
    if (iVar12 <= (int)_DAT_82e00714) {
      _DAT_82e00714 = iVar12 - 1;
    }
    iVar12 = _DAT_82dfff48;
    uVar13 = _DAT_82e009a0;
    if ((int)_DAT_82e00718 <= (int)(_DAT_82e00714 + 1)) {
      _DAT_82e00718 = _DAT_82e00714 + 1;
    }
    break;
  case 0x92:
    uVar13 = FUN_68094710(3,0);
    if ((int)uVar13 < (int)param_2) {
      param_2 = uVar13;
    }
    iVar12 = _DAT_82dfff48;
    _DAT_82e00718 = param_2;
    uVar13 = _DAT_82e009a0;
    if ((int)param_2 <= (int)(_DAT_82e00714 + 1)) {
      _DAT_82e00718 = _DAT_82e00714 + 1;
    }
    break;
  case 0x93:
    _DAT_82dfff7c = param_2;
    FUN_68082ec0(param_2 & 0xff);
    iVar12 = _DAT_82dfff48;
    uVar13 = _DAT_82e009a0;
    break;
  case 0x94:
    uRam82dfff78 = param_2;
    break;
  case 0x95:
    FUN_680897f8();
    FUN_67fdbe28();
    iVar12 = _DAT_82dfff48;
    uVar13 = param_2;
    if (_DAT_82e009a0 != param_2) {
      if (param_2 == 1) {
        (**(code **)(_DAT_82dffc88 + 0x18))(&DAT_82dffc88,0x9a,0,0);
        (**(code **)(_DAT_82dffc88 + 0x1c))(&DAT_82dffc88,0x96,&uStack_38,&uStack_3c,0);
        _DAT_82e009a4 = uStack_3c;
        uRam82e009b8 = 0;
        iVar12 = _DAT_82dfff48;
        uVar13 = param_2;
      }
      else {
        uRam82e009b8 = 0;
        uVar13 = param_2;
      }
    }
    break;
  case 0x96:
    _DAT_82e009a4 = param_2;
    break;
  case 0x97:
    _DAT_82e009a8 = param_2;
    break;
  case 0x98:
    _DAT_82e009ac = param_2;
    FUN_67fda760();
    iVar12 = _DAT_82dfff48;
    uVar13 = _DAT_82e009a0;
    if ((param_2 == 1) && (uRam82e009b8 == 2)) {
      uRam82e009b8 = 1;
    }
    break;
  case 0x99:
    if (_DAT_82e009ac == 1) {
      iVar11 = FUN_68094710(0x1e,0);
      if (iVar11 < 0x2f) {
        return;
      }
      iVar12 = FUN_6809e5c0(iVar11 + -0x2f);
      if (iVar12 == 0) {
        return;
      }
      iStack_34 = CONCAT22(iStack_34._2_2_,(short)(iVar11 + -0x2f));
      uStack_38 = 0x770002;
      iVar11 = FUN_6809f890(0x82e02518,&uStack_38);
      uStack_38 = CONCAT22(0x6e,(undefined2)uStack_38);
      iVar12 = FUN_6809f890(0x82e02518,&uStack_38);
      if (iVar11 == 0) {
        uStack_38 = CONCAT22(0x73,(undefined2)uStack_38);
        FUN_6809ef28(0x82e02518,&uStack_38,param_2);
        iVar11 = 0;
        uVar10 = 0x74;
      }
      else {
        if (iVar12 != 0) {
          return;
        }
        fVar22 = (float)VectorSignedToFloat(param_2,(byte)(in_fpscr >> 0x16) & 3);
        fVar22 = (float)thunk_EXT_FUN_0001ea28(fVar22 / 12.0);
        uVar10 = 0x76;
        iVar11 = (int)(fVar22 * DAT_680a7694);
      }
      uStack_38 = CONCAT22(uVar10,(undefined2)uStack_38);
      FUN_6809ef28(0x82e02518,&uStack_38,iVar11);
      return;
    }
    if (param_2 + 0xc < 0x19) {
      iVar14 = param_2 - _DAT_82e00aec;
      if (iVar14 < 0) {
        iVar14 = iVar14 + 0xc;
      }
      if (iVar14 < 0) {
        iVar14 = iVar14 + 0xc;
      }
      if (_DAT_82e00ae8 - 1U < 6) {
        iVar14 = iVar14 % 0xc;
        switch(_DAT_82e00ae8) {
        case 1:
          cVar7 = *(char *)(iVar14 + -0x7d1fef8c);
          break;
        case 2:
          cVar7 = *(char *)(iVar14 + -0x7d1fef7f);
          break;
        case 3:
          cVar7 = *(char *)(iVar14 + -0x7d1fef72);
          break;
        case 4:
          cVar7 = *(char *)(iVar14 + -0x7d1fef65);
          break;
        case 5:
          cVar7 = *(char *)(iVar14 + -0x7d1fef58);
          break;
        case 6:
          cVar7 = *(char *)(iVar14 + -0x7d1fef4b);
        }
        if (cVar7 != '\x01') break;
      }
      uRam82e009b0 = param_2;
      FUN_680897d8();
      iVar12 = _DAT_82dfff48;
      uVar13 = _DAT_82e009a0;
    }
    break;
  case 0x9a:
    uRam82e009b4 = param_2;
    if (param_2 == 1) {
      (**(code **)(_DAT_82dffc88 + 0x1c))(&DAT_82dffc88,0x4e,&uStack_3c,&uStack_40,0);
      iVar12 = _DAT_82dfff48;
      uVar13 = _DAT_82e009a0;
      if (((int)uStack_3c < 2) && (0 < (int)uStack_40)) {
        FUN_67fdbce8(0x1f,1,0);
        uStack_38 = CONCAT22(uStack_38._2_2_,2);
        uVar10 = (**(code **)(_DAT_82dffc88 + 100))(&DAT_82dffc88);
        uStack_38 = CONCAT22(uVar10,(undefined2)uStack_38);
        iStack_34 = 0x4e;
        iVar14 = FUN_680a6c30(0x82dffc8c);
        iVar12 = _DAT_82dfff48;
        uVar13 = _DAT_82e009a0;
        if (0 < iVar14) {
          iVar20 = 0;
          do {
            puVar15 = (undefined4 *)FUN_680a6bf8(0x82dffc8c,(int)(short)iVar20);
            if (puVar15 != (undefined4 *)0x0) {
              (**(code **)*puVar15)(puVar15,&uStack_38);
            }
            iVar20 = iVar20 + 1;
            iVar12 = _DAT_82dfff48;
            uVar13 = _DAT_82e009a0;
          } while (iVar14 != iVar20);
        }
      }
    }
    else if (param_2 == 0) {
      (**(code **)(_DAT_82dffc88 + 0x1c))(&DAT_82dffc88,0x4e,&uStack_3c,&uStack_40,0);
      iVar12 = _DAT_82dfff48;
      uVar13 = _DAT_82e009a0;
      if (((int)uStack_3c < 1) && (-1 < (int)uStack_40)) {
        FUN_67fdbce8(0x1f,0,0);
        uStack_38 = CONCAT22(uStack_38._2_2_,2);
        uVar10 = (**(code **)(_DAT_82dffc88 + 100))(&DAT_82dffc88);
        uStack_38 = CONCAT22(uVar10,(undefined2)uStack_38);
        iStack_34 = 0x4e;
        iVar14 = FUN_680a6c30(0x82dffc8c);
        iVar12 = _DAT_82dfff48;
        uVar13 = _DAT_82e009a0;
        if (0 < iVar14) {
          iVar20 = 0;
          do {
            puVar15 = (undefined4 *)FUN_680a6bf8(0x82dffc8c,(int)(short)iVar20);
            if (puVar15 != (undefined4 *)0x0) {
              (**(code **)*puVar15)(puVar15,&uStack_38);
            }
            iVar20 = iVar20 + 1;
            iVar12 = _DAT_82dfff48;
            uVar13 = _DAT_82e009a0;
          } while (iVar14 != iVar20);
        }
      }
    }
    else {
      if ((int)param_2 < 9) {
        uVar21 = 2;
      }
      else {
        uVar21 = 3;
      }
      FUN_680a6c90(&DAT_82dffc88,0x4e,uVar21,0);
      iVar12 = _DAT_82dfff48;
      uVar13 = _DAT_82e009a0;
    }
    break;
  case 0x9b:
    uRam82e009b8 = param_2;
    break;
  case 0x9c:
    _DAT_82e009bc = param_2;
    break;
  case 0x9d:
    (**(code **)(_DAT_82dffc88 + 0x1c))(&DAT_82dffc88,iVar11,&uStack_3c,&uStack_38,0);
    if ((int)param_2 < (int)uStack_3c) {
      param_2 = uStack_3c;
    }
    iVar12 = _DAT_82dfff48;
    uVar13 = _DAT_82e009a0;
    _DAT_82e009c0 = param_2;
    if ((int)uStack_38 < (int)param_2) {
      _DAT_82e009c0 = uStack_38;
    }
    break;
  case 0x9e:
    (**(code **)(_DAT_82dffc88 + 0x1c))(&DAT_82dffc88,iVar11,&uStack_3c,&uStack_38,0);
    if ((int)param_2 < (int)uStack_3c) {
      param_2 = uStack_3c;
    }
    iVar12 = _DAT_82dfff48;
    uVar13 = _DAT_82e009a0;
    _DAT_82e009c4 = param_2;
    if ((int)uStack_38 < (int)param_2) {
      _DAT_82e009c4 = uStack_38;
    }
    break;
  case 0x9f:
    uRam82e009c8 = param_2;
    break;
  case 0xa0:
    uRam82e009cc = param_2;
  }
switchD_680a6caa_caseD_3:
  _DAT_82e009a0 = uVar13;
  _DAT_82dfff48 = iVar12;
  uStack_38 = CONCAT22(uStack_38._2_2_,2);
  uVar10 = (**(code **)(_DAT_82dffc88 + 100))(&DAT_82dffc88);
  uStack_38 = CONCAT22(uVar10,(undefined2)uStack_38);
  iStack_34 = iVar11;
  iVar11 = FUN_680a6c30(0x82dffc8c);
  if (0 < iVar11) {
    iVar12 = 0;
    do {
      puVar15 = (undefined4 *)FUN_680a6bf8(0x82dffc8c,(int)(short)iVar12);
      if (puVar15 != (undefined4 *)0x0) {
        (**(code **)*puVar15)(puVar15,&uStack_38);
      }
      iVar12 = iVar12 + 1;
    } while (iVar11 != iVar12);
  }
switchD_680a6caa_caseD_9:
  return;
}

