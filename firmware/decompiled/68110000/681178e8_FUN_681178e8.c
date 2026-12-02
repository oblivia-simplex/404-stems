// FUN_681178e8 @ 0x681178e8 (50 bytes)

/* WARNING: Removing unreachable block (ram,0x680a0060) */
/* WARNING: Removing unreachable block (ram,0x680a0068) */
/* WARNING: Removing unreachable block (ram,0x680a006a) */
/* WARNING: Removing unreachable block (ram,0x6809e7a8) */
/* WARNING: Removing unreachable block (ram,0x6809e7b6) */
/* WARNING: Removing unreachable block (ram,0x6809e7bc) */
/* WARNING: Removing unreachable block (ram,0x6809e7c8) */
/* WARNING: Removing unreachable block (ram,0x680a00aa) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_681178e8(int param_1)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  byte bVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  
  puVar9 = (undefined4 *)(param_1 + 0x1a6c);
  if (*(int **)(param_1 + 0x1a6c) == (int *)0x0) {
    *(undefined4 *)(param_1 + 0x1a88) = 0;
    *(undefined1 *)(param_1 + 0x1a84) = 1;
LAB_68117960:
    return;
  }
  uVar6 = (**(code **)(**(int **)(param_1 + 0x1a6c) + 0x8c))();
  *(undefined4 *)(param_1 + 0x1a90) = uVar6;
  if (*(int *)(param_1 + 0x1a94) != 1) {
    return;
  }
  switch(uVar6) {
  case 0:
    iVar7 = func_0x6808aae0(s_A___8023c3db);
    if (iVar7 == 0) {
code_r0x681179f4:
      uVar8 = 0x3f;
    }
    else {
      iVar7 = func_0x68000258(s_A___8023c3db);
      if (iVar7 == 0) {
code_r0x68117a08:
        uVar8 = 0x40;
      }
      else {
        iVar7 = FUN_68088378(s_A___8023c3db);
        if (iVar7 == 0) {
          FUN_6808a910(param_1 + 0x38,0,1);
          *puVar9 = 0;
          uVar6 = 0xb;
          goto code_r0x680a34b8;
        }
code_r0x68117994:
        uVar8 = 0x3b;
      }
    }
    break;
  case 1:
    iVar7 = func_0x6808aae0(s_A___8023c3db);
    if (iVar7 == 0) goto code_r0x681179f4;
    iVar7 = func_0x68000258(s_A___8023c3db);
    if (iVar7 == 0) goto code_r0x68117a08;
    iVar7 = FUN_68088378(s_A___8023c3db);
    if (iVar7 != 0) goto code_r0x68117994;
    iVar7 = FUN_6809ef98(0x82e01144,0x84,0);
    if (iVar7 == 0) {
      FUN_6808a910(param_1 + 0x38,0,1);
      uVar6 = 0xc;
      *puVar9 = 0;
      goto code_r0x680a34b8;
    }
    uVar8 = 0x57;
    break;
  case 2:
    FUN_6808a910(param_1 + 0x38,0,1);
    *puVar9 = 0;
    uVar6 = 0xd;
code_r0x680a34b8:
    FUN_68094880(param_1,uVar6);
    _DAT_802496f0 = _DAT_802496f0 | 2;
    _DAT_80592438 = CONCAT11(DAT_80592439,1);
    if (DAT_80592439 == '\0') {
      _DAT_8059245c = _DAT_8059245c | 0x8000;
      _DAT_80592438 = 0x100;
      DAT_8059243a = 0;
      return;
    }
    return;
  case 3:
    FUN_6808a910(param_1 + 0x38,0,1);
    *puVar9 = 0;
    bVar5 = DAT_80592439;
    _DAT_8024587c = 0x2e;
    _DAT_8059245c = _DAT_8059245c | 0x8000;
    _DAT_80592438 = (ushort)DAT_80592439 << 8;
    DAT_8059243a = 0;
    if (bVar5 == 0) {
      _DAT_80592438 = 0x100;
    }
    FUN_6809a420(0x80591b24);
    return;
  default:
    goto LAB_68117960;
  }
  if ((0x79 < uVar8) ||
     ((((*(int *)(uVar8 * 0x28 + -0x7fe08570) == 9 || (uVar8 == 9 || uVar8 == 0x38)) ||
       (uVar8 == 0x36)) && (iVar7 = FUN_67fe4b88(), iVar7 == -1)))) {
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
  _DAT_82dfd318 = uVar8;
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
  uVar6 = *(undefined4 *)(uVar8 * 0x28 + -0x7fe08570);
  uRam82dfd330 = 0;
  uRam82dfd334 = 0xfffffffe;
  uVar10 = 0x2b;
  bVar2 = false;
  bVar3 = false;
  switch(uVar6) {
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
    uVar10 = 0x47;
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
    uVar10 = 0x2b;
    goto LAB_6809e9b0;
  case 7:
    bVar2 = true;
    uRam82dfd329 = 1;
    uVar10 = 0x47;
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
    if ((uVar8 & 0xffffffbf) == 0x37) goto LAB_6809ea7a;
    goto LAB_6809ea66;
  case 0xd:
    goto switchD_6809e82c_caseD_d;
  case 0xe:
    uRam82dfd3c4 = 0;
    goto joined_r0x6809eaa4;
  }
  uRam82dfd3d4 = 0;
  uRam82dfd3f0 = 0;
  if (uVar8 - 1 < 3) {
    if (piRam82dfd3d8 != (int *)0x0) {
      (**(code **)(*piRam82dfd3d8 + 4))();
      piRam82dfd3d8 = (int *)0x0;
    }
    piRam82dfd3d8 = (int *)FUN_6808a7b8(0x2a,0xc,8);
    if (piRam82dfd3d8 != (int *)0x0) {
      uRam82dfd3f8 = 0x45;
      uRam82dfd3f4 = 0x54495257;
LAB_6809e96c:
      FUN_6809e710(0x82dfd3dc,uVar10,0x2c);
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
    uVar10 = 0xd;
LAB_6809e9b0:
    piRam82dfd43c = (int *)FUN_6808a7b8(0x2a,0xc,8);
    if (piRam82dfd43c != (int *)0x0) {
      uRam82dfd45c = 0;
      uRam82dfd458 = 0x54495845;
      FUN_6809e710(0x82dfd440,uVar10,0x2c);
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
  if ((uVar8 & 0xffffffbf) != 0x37) {
LAB_6809ea66:
    iVar7 = iRam82dfd3c8 * 100;
    *(undefined4 *)(iVar7 + -0x7d202c2c) = 1;
    *(undefined1 *)(iVar7 + -0x7d202c14) = 1;
  }
LAB_6809ea7a:
  uRam82dfd31c = 1;
  uRam82dfd328 = 0;
  uRam82dfd320 = 0;
  uRam82dfd324 = 0;
  uRam82dfd3c0 = uVar6;
  FUN_67fe4d60(0x82dfd314,_DAT_82dfd318);
  return;
}

