// FUN_680373b0 @ 0x680373b0 (822 bytes)

/* WARNING: Removing unreachable block (ram,0x6803753c) */
/* WARNING: Removing unreachable block (ram,0x680376f6) */

uint FUN_680373b0(int param_1,uint param_2,uint param_3)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  undefined1 uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  uint in_fpscr;
  int iVar10;
  double dVar11;
  int iVar12;
  double dVar13;
  
  if (param_3 == 0) {
    param_3 = *(uint *)(param_1 + 0x7c);
  }
  cVar1 = *(char *)(param_1 + 0xb4);
  if (cVar1 == '\x03') {
    uVar7 = 0x400;
    bVar9 = false;
joined_r0x680373fc:
    bVar2 = true;
    bVar3 = true;
    if (param_2 != 0) goto LAB_68037426;
LAB_680373e4:
    bVar2 = bVar3;
    uVar8 = *(uint *)(param_1 + 0x7c);
  }
  else {
    if (cVar1 == '\x02') {
      bVar2 = true;
      uVar7 = 0x200;
      bVar9 = false;
    }
    else {
      if (cVar1 != '\0') {
        uVar7 = 0x100;
        bVar9 = true;
        goto joined_r0x680373fc;
      }
      bVar2 = false;
      uVar7 = 0x100;
      bVar9 = true;
    }
    bVar3 = bVar2;
    if (param_2 == 0) goto LAB_680373e4;
LAB_68037426:
    uVar8 = thunk_EXT_FUN_0000e468
                      ((int)((ulonglong)uVar7 * 4500000),(int)((ulonglong)uVar7 * 4500000 >> 0x20),
                       param_2,0);
  }
  if (!(bool)(~bVar2 & uVar8 != param_3)) {
    do {
      uVar4 = uVar8;
      if ((int)uVar4 < 0x4e21) goto LAB_68037548;
      if (uVar4 < 0x9c42) {
        uVar4 = uVar4 >> 1;
        goto LAB_68037548;
      }
      if (uVar4 < 0x13884) {
        uVar4 = uVar4 >> 2;
        goto LAB_68037548;
      }
      uVar8 = uVar4 >> 4;
    } while (0x27107 < uVar4);
    uVar4 = uVar4 >> 3;
LAB_68037548:
    do {
      uVar8 = uVar4;
      if (3999 < (int)uVar8) goto joined_r0x680375aa;
      if (1999 < (int)uVar8) {
        uVar8 = uVar8 << 1;
        goto joined_r0x680375aa;
      }
      if (999 < (int)uVar8) {
        uVar8 = uVar8 << 2;
        goto joined_r0x680375aa;
      }
      uVar4 = uVar8 << 4;
    } while ((int)uVar8 < 500);
    uVar8 = uVar8 << 3;
joined_r0x680375aa:
    if (bVar2) {
      return uVar8;
    }
    if (uVar7 != 0x400) {
      if (uVar7 == 0x200) {
        *(undefined2 *)(param_1 + 0xb4) = 0x202;
        return uVar8;
      }
      if (uVar7 == 0x100) {
        *(undefined2 *)(param_1 + 0xb4) = 0x101;
        return uVar8;
      }
    }
    *(undefined2 *)(param_1 + 0xb4) = 0x303;
    return uVar8;
  }
  if ((int)uVar8 < (int)param_3) {
    if (param_2 == 0) {
      uVar4 = *(uint *)(param_1 + 0x7c);
      uVar7 = uVar7 + 0x200;
      if (bVar9) {
        uVar7 = 0x200;
      }
      uVar5 = uVar8;
      if ((int)uVar4 < (int)param_3) {
        do {
          bVar9 = uVar7 == 0x100;
          uVar7 = uVar7 + 0x200;
          if (bVar9) {
            uVar7 = 0x200;
          }
          bVar9 = SBORROW4(uVar7,0x1000001);
          iVar10 = uVar7 + 0xfeffffff;
          if ((int)uVar7 < 0x1000001) {
            bVar9 = SBORROW4(uVar4,param_3);
            iVar10 = uVar4 - param_3;
          }
          uVar5 = uVar4;
        } while (iVar10 < 0 != bVar9);
      }
    }
    else {
      do {
        while( true ) {
          uVar5 = uVar8;
          bVar9 = uVar7 == 0x100;
          uVar7 = uVar7 + 0x200;
          if (bVar9) {
            uVar7 = 0x200;
          }
          if (uVar7 == 0) break;
          uVar4 = thunk_EXT_FUN_0000e468
                            ((int)((ulonglong)uVar7 * 4500000),
                             (int)((ulonglong)uVar7 * 4500000 >> 0x20),param_2,0);
          bVar9 = SBORROW4(uVar7,0x1000001);
          iVar10 = uVar7 + 0xfeffffff;
          if ((int)uVar7 < 0x1000001) {
            bVar9 = SBORROW4(uVar4,param_3);
            iVar10 = uVar4 - param_3;
          }
          uVar8 = uVar4;
          if (iVar10 < 0 == bVar9) goto LAB_680375f4;
        }
        uVar4 = *(uint *)(param_1 + 0x7c);
        uVar8 = uVar4;
      } while ((int)uVar4 < (int)param_3);
    }
LAB_680375f4:
    dVar11 = (double)VectorSignedToFloat(uVar4 - param_3,(byte)(in_fpscr >> 0x16) & 3);
    dVar13 = (double)VectorSignedToFloat(uVar5 - param_3,(byte)(in_fpscr >> 0x16) & 3);
    iVar10 = VectorFloatToSigned(ABS(dVar11),3);
    iVar12 = VectorFloatToSigned(ABS(dVar13),3);
    if (uVar7 == 0x100) {
      uVar6 = 1;
    }
    else if ((uVar7 == 0x400) || (uVar7 != 0x200)) {
      uVar6 = 3;
    }
    else {
      uVar6 = 2;
    }
    *(undefined1 *)(param_1 + 0xb4) = uVar6;
    *(undefined1 *)(param_1 + 0xb5) = uVar6;
    if (iVar10 < iVar12) {
      uVar5 = uVar4;
    }
    return uVar5;
  }
  if (param_2 == 0) {
    uVar7 = *(uint *)(param_1 + 0x7c);
    if ((int)param_3 <= (int)uVar7) goto LAB_68037668;
    uVar4 = *(uint *)(param_1 + 0x7c);
    iVar10 = 0x200;
    uVar8 = uVar7;
    if ((int)uVar4 < (int)param_3) {
      iVar10 = 0x600;
      uVar8 = uVar4;
    }
    uVar7 = uVar4;
    if (iVar10 == 0x200) goto LAB_680376a4;
  }
  else {
    uVar8 = 0x44aa2000 / param_2;
    uVar7 = uVar8;
    if ((int)param_3 <= (int)uVar8) {
LAB_68037668:
      uVar6 = 1;
      uVar8 = uVar7;
      goto LAB_680376a6;
    }
    uVar4 = 0x89544000 / param_2;
    if ((int)param_3 <= (int)uVar4) {
LAB_680376a4:
      uVar6 = 2;
      uVar7 = uVar4;
      goto LAB_680376a6;
    }
    uVar5 = thunk_EXT_FUN_0000e468(0x12a88000,1,param_2,0);
    uVar7 = uVar5;
    uVar8 = uVar4;
    if ((int)uVar5 < (int)param_3) {
      uVar7 = thunk_EXT_FUN_0000e468(0x9bfcc000,1,param_2,0);
      uVar8 = uVar5;
    }
  }
  uVar6 = 3;
LAB_680376a6:
  *(undefined1 *)(param_1 + 0xb4) = uVar6;
  *(undefined1 *)(param_1 + 0xb5) = uVar6;
  if (20000 < (int)uVar7) {
    return uVar8;
  }
  dVar11 = (double)VectorSignedToFloat(uVar7 - param_3,(byte)(in_fpscr >> 0x16) & 3);
  dVar13 = (double)VectorSignedToFloat(uVar8 - param_3,(byte)(in_fpscr >> 0x16) & 3);
  if (ABS(dVar11) < ABS(dVar13)) {
    uVar8 = uVar7;
  }
  return uVar8;
}

