// FUN_680ec5b8 @ 0x680ec5b8 (352 bytes)

/* WARNING: Removing unreachable block (ram,0x680a80a8) */
/* WARNING: Removing unreachable block (ram,0x680a815a) */
/* WARNING: Removing unreachable block (ram,0x680a8302) */
/* WARNING: Removing unreachable block (ram,0x6809e7a8) */
/* WARNING: Removing unreachable block (ram,0x6809e7b6) */
/* WARNING: Removing unreachable block (ram,0x6809e7bc) */
/* WARNING: Removing unreachable block (ram,0x6809e7c8) */
/* WARNING: Removing unreachable block (ram,0x680a809c) */
/* WARNING: Removing unreachable block (ram,0x680a81a2) */
/* WARNING: Removing unreachable block (ram,0x680ac1e4) */
/* WARNING: Removing unreachable block (ram,0x680ac1f2) */
/* WARNING: Removing unreachable block (ram,0x680ac1f4) */
/* WARNING: Removing unreachable block (ram,0x680ac20a) */
/* WARNING: Removing unreachable block (ram,0x680ac214) */
/* WARNING: Removing unreachable block (ram,0x680ac23e) */
/* WARNING: Removing unreachable block (ram,0x680ac25a) */
/* WARNING: Removing unreachable block (ram,0x680ac470) */
/* WARNING: Removing unreachable block (ram,0x680ac4b0) */
/* WARNING: Removing unreachable block (ram,0x680ac4ec) */
/* WARNING: Removing unreachable block (ram,0x680ac50a) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_680ec5b8(int *param_1)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined1 auStack_18 [2];
  undefined2 uStack_16;
  
  piVar8 = param_1 + 0x69b;
  if ((int *)param_1[0x69b] == (int *)0x0) {
    iVar6 = param_1[0x69f];
    iVar5 = FUN_6809ef98(0x82e01144,0x42,0);
    if (iVar6 == 0) {
      iVar5 = FUN_68055eb8((int)(short)iVar5);
      if (iVar5 < 1) {
        FUN_6809e748(0x82dfd314,0xd,0);
        _auStack_18 = CONCAT31(stack0xffffffe9,0xa4);
        _auStack_18 = CONCAT22(0x1f5,auStack_18);
        iVar5 = FUN_6809ffe8(auStack_18);
        return iVar5;
      }
      uVar7 = 0x48;
    }
    else {
      if (iVar5 < 0) {
        return iVar5;
      }
      uVar7 = 0x49;
    }
  }
  else {
    iVar5 = (**(code **)(*(int *)param_1[0x69b] + 0x8c))();
    param_1[0x69e] = iVar5;
    if (iVar5 == 2) {
LAB_680ec5dc:
      FUN_68096e48();
LAB_680ec5e0:
      func_0x68091f78(param_1 + 0xe);
      *piVar8 = 0;
      *(undefined1 *)(param_1 + 0x69d) = 0;
      return 0;
    }
                    /* "A:/" */
    iVar5 = func_0x6808aae0(s_A___8023c3db);
    if (iVar5 == 0) {
      uVar7 = 0x3f;
    }
    else {
                    /* "A:/" */
      iVar5 = func_0x6808aad8(s_A___8023c3db);
      if (iVar5 != 0) {
        iVar5 = param_1[0x69e];
        if (iVar5 != 2) {
          if (iVar5 == 1) {
            func_0x68091f78(param_1 + 0xe);
            param_1[0x69f] = 1;
            iVar5 = 0;
            *piVar8 = 0;
            FUN_680a2b80(0x82e01144,0x42,0xffffffff,0);
            do {
              iVar6 = FUN_68055eb8((int)(short)iVar5);
              if (iVar6 != 0) goto LAB_680ec704;
              iVar5 = iVar5 + 1;
            } while (iVar5 != 0x40);
          }
          else {
            if (iVar5 != 0) goto LAB_680ec5e0;
            func_0x68091f78(param_1 + 0xe);
            iVar5 = 0;
            *piVar8 = 0;
            param_1[0x69f] = 0;
            FUN_680a2b80(0x82e01144,0x42,0,0);
            do {
              iVar6 = FUN_68055eb8((int)(short)iVar5);
              if (iVar6 == 0) goto LAB_680ec704;
              iVar5 = iVar5 + 1;
            } while (iVar5 != 0x40);
          }
          goto LAB_680ec716;
        }
        goto LAB_680ec5dc;
      }
      uVar7 = 0x40;
    }
  }
  if (0x79 < uVar7) {
    return -0x7d202cec;
  }
  if ((((*(int *)(uVar7 * 0x28 + -0x7fe08570) == 9) || (uVar7 == 9 || uVar7 == 0x38)) ||
      (uVar7 == 0x36)) && (iVar5 = FUN_67fe4b88(), iVar5 == -1)) {
    return 0;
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
  _DAT_82dfd318 = uVar7;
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
  uVar9 = *(undefined4 *)(uVar7 * 0x28 + -0x7fe08570);
  uRam82dfd330 = 0;
  uRam82dfd334 = 0xfffffffe;
  uVar10 = 0x2b;
  bVar2 = false;
  bVar3 = false;
  switch(uVar9) {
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
    if ((uVar7 & 0xffffffbf) == 0x37) goto LAB_6809ea7a;
    goto LAB_6809ea66;
  case 0xd:
    goto switchD_6809e82c_caseD_d;
  case 0xe:
    uRam82dfd3c4 = 0;
    goto joined_r0x6809eaa4;
  }
  uRam82dfd3d4 = 0;
  uRam82dfd3f0 = 0;
  if (uVar7 - 1 < 3) {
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
  if ((uVar7 & 0xffffffbf) != 0x37) {
LAB_6809ea66:
    iVar5 = iRam82dfd3c8 * 100;
    *(undefined4 *)(iVar5 + -0x7d202c2c) = 1;
    *(undefined1 *)(iVar5 + -0x7d202c14) = 1;
  }
LAB_6809ea7a:
  uRam82dfd31c = 1;
  uRam82dfd328 = 0;
  uRam82dfd320 = 0;
  uRam82dfd324 = 0;
  uRam82dfd3c0 = uVar9;
  iVar5 = FUN_67fe4d60(0x82dfd314,_DAT_82dfd318);
  return iVar5;
LAB_680ec704:
  FUN_680a2b80(0x82e01144,0x42,iVar5,0);
LAB_680ec716:
  (**(code **)(*param_1 + 0xcc))(param_1);
  goto LAB_680ec5e0;
}

