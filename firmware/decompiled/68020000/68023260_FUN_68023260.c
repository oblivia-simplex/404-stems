// FUN_68023260 @ 0x68023260 (588 bytes)

uint FUN_68023260(uint param_1,uint param_2)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  uint in_fpscr;
  int iVar9;
  double dVar10;
  int iVar11;
  double dVar12;
  
  uVar7 = param_2;
  if (param_2 == 0) {
    uVar7 = 0x2580;
  }
  if (param_1 == 0) {
    uVar5 = 0x2580;
    bVar8 = SBORROW4(0x2580,uVar7);
    iVar9 = 0x2580 - uVar7;
    if (uVar7 == 0x2580) {
      return 0x2580;
    }
  }
  else {
    uVar5 = 0x44aa2000 / param_1;
    bVar8 = SBORROW4(uVar5,uVar7);
    iVar9 = uVar5 - uVar7;
    if (uVar5 == uVar7) {
      return uVar7;
    }
  }
  if (iVar9 < 0 == bVar8) {
    if (param_1 == 0) {
      if (0x2580 < (int)uVar7) {
        iVar9 = 2;
        do {
          iVar11 = iVar9 + 0x100;
          if (iVar9 < 0x100) {
            iVar11 = iVar9 << 1;
          }
          iVar9 = iVar11;
        } while (iVar9 < 0x1000001);
      }
      uVar6 = 0x2580;
      uVar5 = 0x2580;
    }
    else {
      uVar5 = 4500000 / param_1;
      uVar6 = uVar5;
      if ((int)uVar5 < (int)uVar7) {
        uVar3 = 1;
        do {
          uVar6 = uVar5;
          uVar5 = uVar3 + 0x100;
          if ((int)uVar3 < 0x100) {
            uVar5 = uVar3 << 1;
          }
          uVar3 = uVar5;
          if (uVar3 == 0) {
            uVar5 = 0x2580;
            if ((int)uVar7 < 0x2581) break;
          }
          else {
            uVar5 = thunk_EXT_FUN_0000e468
                              ((int)((ulonglong)uVar3 * 4500000),
                               (int)((ulonglong)uVar3 * 4500000 >> 0x20),param_1,0);
            if ((int)uVar7 <= (int)uVar5) break;
          }
        } while ((int)uVar3 < 0x1000001);
      }
      if (30000 < (int)uVar5) {
        return uVar6;
      }
    }
    dVar10 = (double)VectorSignedToFloat(uVar5 - uVar7,(byte)(in_fpscr >> 0x16) & 3);
    dVar12 = (double)VectorSignedToFloat(uVar6 - uVar7,(byte)(in_fpscr >> 0x16) & 3);
    if (ABS(dVar10) < ABS(dVar12)) {
      uVar6 = uVar5;
    }
    return uVar6;
  }
  if (param_1 != 0) {
    if (param_2 == 0) {
      uVar6 = 0x100;
      do {
        uVar3 = uVar6;
        if (uVar6 != 0x100) {
          uVar3 = 0x200;
        }
        uVar6 = uVar6 + uVar3;
        uVar3 = thunk_EXT_FUN_0000e468
                          ((int)((ulonglong)uVar6 * 4500000),
                           (int)((ulonglong)uVar6 * 4500000 >> 0x20),param_1,0);
        uVar4 = uVar5;
      } while ((uVar6 < 0x1000001) && (uVar5 = uVar3, (int)uVar3 < (int)uVar7));
    }
    else {
      uVar6 = 0x500;
      while (((lVar1 = (ulonglong)(uVar6 - 0x300) * 4500000,
              uVar2 = thunk_EXT_FUN_0000e468((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),param_1,0),
              uVar3 = uVar2, uVar4 = uVar5, (int)uVar2 < (int)uVar7 &&
              (lVar1 = (ulonglong)(uVar6 - 0x200) * 4500000,
              uVar5 = thunk_EXT_FUN_0000e468((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),param_1,0),
              uVar3 = uVar5, uVar4 = uVar2, (int)uVar5 < (int)uVar7)) &&
             (lVar1 = (ulonglong)(uVar6 - 0x100) * 4500000,
             uVar2 = thunk_EXT_FUN_0000e468((int)lVar1,(int)((ulonglong)lVar1 >> 0x20),param_1,0),
             uVar3 = uVar2, uVar4 = uVar5, (int)uVar2 < (int)uVar7))) {
        uVar3 = thunk_EXT_FUN_0000e468
                          ((int)((ulonglong)uVar6 * 4500000),
                           (int)((ulonglong)uVar6 * 4500000 >> 0x20),param_1,0);
        uVar4 = uVar2;
        if ((0xfffc00 < uVar6 - 0x400) ||
           (uVar6 = uVar6 + 0x400, uVar5 = uVar3, (int)uVar7 <= (int)uVar3)) break;
      }
    }
    goto LAB_6802347e;
  }
  if (param_2 == 0) {
    if ((int)uVar7 < 0x2581) goto LAB_68023478;
    uVar5 = 0x200;
    do {
      uVar6 = uVar5;
      if (uVar5 != 0x100) {
        uVar6 = 0x200;
      }
      uVar5 = uVar5 + uVar6;
    } while (uVar5 < 0x1000001);
  }
  else {
    if ((int)uVar7 < 0x2581) {
LAB_68023478:
      uVar3 = 0x2580;
      uVar4 = uVar5;
      goto LAB_6802347e;
    }
    uVar5 = 0x100;
    do {
      uVar5 = uVar5 + 0x100;
    } while (uVar5 < 0xffff01);
  }
  uVar3 = 0x2580;
  uVar4 = 0x2580;
LAB_6802347e:
  dVar10 = (double)VectorSignedToFloat(uVar3 - uVar7,(byte)(in_fpscr >> 0x16) & 3);
  dVar12 = (double)VectorSignedToFloat(uVar4 - uVar7,(byte)(in_fpscr >> 0x16) & 3);
  iVar9 = VectorFloatToSigned(ABS(dVar10),3);
  iVar11 = VectorFloatToSigned(ABS(dVar12),3);
  if (iVar9 < iVar11) {
    uVar4 = uVar3;
  }
  return uVar4;
}

