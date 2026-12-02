// FUN_68004540 @ 0x68004540 (1422 bytes)

void FUN_68004540(int param_1,uint *param_2,uint param_3)

{
  byte bVar1;
  byte bVar2;
  longlong lVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined8 uVar13;
  
  if (param_1 < 0x40398000) {
    if (param_1 == 0) {
      iVar4 = 0;
    }
    else if (param_1 == 0x40394000) {
      iVar4 = 1;
    }
    else {
LAB_680045a0:
      iVar4 = 5;
    }
  }
  else if (param_1 == 0x40398000) {
    iVar4 = 2;
  }
  else if (param_1 == 0x4039c000) {
    iVar4 = 3;
  }
  else {
    if (param_1 != 0x403a0000) goto LAB_680045a0;
    iVar4 = 4;
  }
  uVar5 = (uint)*(short *)(iVar4 * 2 + -0x7fdc48e2);
  iVar4 = 0;
  uVar6 = uVar5 >> 8;
  *(uint *)(uVar6 * 4 + 0x400fc068) = 3 << (uVar5 & 0x1f) | *(uint *)(uVar6 * 4 + 0x400fc068);
  *(uint *)(param_1 + 0x24) = *(uint *)(param_1 + 0x24) | 1;
  uVar6 = (uint)(byte)param_2[6];
  bVar1 = *(byte *)((int)param_2 + 0x1a);
  bVar2 = *(byte *)((int)param_2 + 0x1b);
  *(uint *)(param_1 + 0x24) =
       *(uint *)(param_1 + 0x24) & ~(0x100 << uVar6) |
       (uint)*(byte *)((int)param_2 + 0x19) << (uVar6 + 8 & 0xff);
  *(uint *)(param_1 + 0x24) =
       *(uint *)(param_1 + 0x24) & 0xf8fffff7 | (bVar2 & 1) << 0x1a | (bVar1 & 3) << 0x18;
  uVar12 = *param_2;
  uVar5 = *(uint *)(param_1 + 0x10);
  *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) & 0xfffffffe;
  if (((*(uint *)(param_1 + 0x24) & 1) != 0) && (iVar4 = 0, (*(uint *)(param_1 + 0x10) & 1) == 0)) {
    iVar4 = 7;
    uVar11 = 0xff;
    uVar7 = 0xffffffff;
    uVar8 = 0;
    do {
      uVar9 = param_3 / (uVar8 + 2);
      uVar10 = uVar12 - uVar9;
      if (uVar10 < uVar7 && uVar9 <= uVar12) {
        iVar4 = 0;
        uVar7 = uVar10;
        uVar11 = uVar8;
      }
    } while ((uVar8 < 0xff) && (uVar8 = uVar8 + 1, uVar7 != 0));
    if (uVar7 != 0) {
      uVar8 = 0;
      uVar9 = 4;
      do {
        uVar10 = uVar12 - param_3 / uVar9;
        if (uVar10 < uVar7 && param_3 / uVar9 <= uVar12) {
          iVar4 = 1;
          uVar7 = uVar10;
          uVar11 = uVar8;
        }
        if (0xfe < uVar8) break;
        uVar8 = uVar8 + 1;
        uVar9 = uVar9 + 2;
      } while (uVar7 != 0);
      if (uVar7 != 0) {
        uVar8 = 0;
        uVar9 = 8;
        do {
          uVar10 = uVar12 - param_3 / uVar9;
          if (param_3 / uVar9 <= uVar12 && uVar10 < uVar7) {
            iVar4 = 2;
            uVar7 = uVar10;
            uVar11 = uVar8;
          }
          if (0xfe < uVar8) break;
          uVar8 = uVar8 + 1;
          uVar9 = uVar9 + 4;
        } while (uVar7 != 0);
        if (uVar7 != 0) {
          uVar8 = 0;
          uVar9 = 0x10;
          do {
            uVar10 = uVar12 - param_3 / uVar9;
            if (param_3 / uVar9 <= uVar12 && uVar10 < uVar7) {
              iVar4 = 3;
              uVar7 = uVar10;
              uVar11 = uVar8;
            }
            if (0xfe < uVar8) break;
            uVar8 = uVar8 + 1;
            uVar9 = uVar9 + 8;
          } while (uVar7 != 0);
          if (uVar7 != 0) {
            uVar8 = 0;
            uVar9 = 0x20;
            do {
              uVar10 = uVar12 - param_3 / uVar9;
              if (param_3 / uVar9 <= uVar12 && uVar10 < uVar7) {
                iVar4 = 4;
                uVar7 = uVar10;
                uVar11 = uVar8;
              }
              if (0xfe < uVar8) break;
              uVar8 = uVar8 + 1;
              uVar9 = uVar9 + 0x10;
            } while (uVar7 != 0);
            if (uVar7 != 0) {
              uVar8 = 0;
              uVar9 = 0x40;
              do {
                uVar10 = uVar12 - param_3 / uVar9;
                if (param_3 / uVar9 <= uVar12 && uVar10 < uVar7) {
                  iVar4 = 5;
                  uVar7 = uVar10;
                  uVar11 = uVar8;
                }
                if (0xfe < uVar8) break;
                uVar8 = uVar8 + 1;
                uVar9 = uVar9 + 0x20;
              } while (uVar7 != 0);
              if (uVar7 != 0) {
                uVar8 = 0;
                uVar9 = 0x80;
                do {
                  uVar10 = uVar12 - param_3 / uVar9;
                  if (param_3 / uVar9 <= uVar12 && uVar10 < uVar7) {
                    iVar4 = 6;
                    uVar7 = uVar10;
                    uVar11 = uVar8;
                  }
                  if (0xfe < uVar8) break;
                  uVar8 = uVar8 + 1;
                  uVar9 = uVar9 + 0x40;
                } while (uVar7 != 0);
                if (uVar7 != 0) {
                  uVar8 = 0;
                  uVar9 = 0x100;
                  do {
                    uVar10 = uVar12 - param_3 / uVar9;
                    if (param_3 / uVar9 <= uVar12 && uVar10 < uVar7) {
                      iVar4 = 7;
                      uVar7 = uVar10;
                      uVar11 = uVar8;
                    }
                    if (0xfe < uVar8) break;
                    uVar8 = uVar8 + 1;
                    uVar9 = uVar9 + 0x80;
                  } while (uVar7 != 0);
                }
              }
            }
          }
        }
      }
    }
    *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) & 0xffffff00 | uVar11 & 0xff;
    if ((uVar5 & 1) != 0) {
      *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) | 1;
    }
  }
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(uint *)(param_1 + 0x60) =
       ((uVar6 & 3) << 0x18 | iVar4 << 0x1b | (uint)(byte)param_2[2] << 0x1f |
        (*(byte *)((int)param_2 + 9) & 1) << 0x1e | (*(byte *)((int)param_2 + 10) & 1) << 0x17) +
       (param_2[1] - 1 & 0xfff);
  *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) | 1;
  uVar6 = param_2[3];
  uVar5 = param_3 / *(byte *)(((*(uint *)(param_1 + 0x60) & 0x3fffffff) >> 0x1b) + 0x8022dcd0);
  if (1000000000 / uVar5 < uVar6) {
    uVar12 = 0xff;
    uVar11 = 0xffffffff;
    uVar7 = 0;
    do {
      lVar3 = (ulonglong)(uVar7 + 1) * 1000000000;
      uVar13 = thunk_EXT_FUN_0000e468((int)lVar3,(int)((ulonglong)lVar3 >> 0x20),uVar5,0);
      uVar10 = (uint)((ulonglong)uVar13 >> 0x20);
      uVar9 = (uint)uVar13 - uVar6;
      uVar8 = uVar7;
      if (uVar11 <= uVar9) {
        uVar9 = uVar11;
        uVar8 = uVar12;
      }
      if (uVar10 != 0 || uVar10 < (uVar6 <= (uint)uVar13)) {
        uVar11 = uVar9;
        uVar12 = uVar8;
      }
    } while ((uVar7 < 0xff) && (uVar7 = uVar7 + 1, uVar11 != 0));
    *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) & 0xff00ffff | (uVar12 & 0xff) << 0x10;
  }
  else {
    *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) & 0xff00ffff;
  }
  uVar6 = param_2[4];
  uVar5 = param_3 / *(byte *)(((*(uint *)(param_1 + 0x60) & 0x3fffffff) >> 0x1b) + 0x8022dcd0);
  if (1000000000 / uVar5 < uVar6) {
    uVar12 = 0xff;
    uVar11 = 0xffffffff;
    uVar7 = 0;
    do {
      lVar3 = (ulonglong)(uVar7 + 1) * 1000000000;
      uVar13 = thunk_EXT_FUN_0000e468((int)lVar3,(int)((ulonglong)lVar3 >> 0x20),uVar5,0);
      uVar10 = (uint)((ulonglong)uVar13 >> 0x20);
      uVar9 = (uint)uVar13 - uVar6;
      uVar8 = uVar7;
      if (uVar11 <= uVar9) {
        uVar9 = uVar11;
        uVar8 = uVar12;
      }
      if (uVar10 != 0 || uVar10 < (uVar6 <= (uint)uVar13)) {
        uVar11 = uVar9;
        uVar12 = uVar8;
      }
    } while ((uVar7 < 0xff) && (uVar7 = uVar7 + 1, uVar11 != 0));
    *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) & 0xffffff | uVar12 << 0x18;
  }
  else {
    *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) & 0xffffff;
  }
  uVar5 = param_2[5];
  param_3 = param_3 / *(byte *)(((*(uint *)(param_1 + 0x60) & 0x3fffffff) >> 0x1b) + 0x8022dcd0);
  if (2000000000 / param_3 < uVar5) {
    uVar11 = 0;
    uVar6 = 0xff;
    uVar12 = 0xffffffff;
    do {
      lVar3 = (ulonglong)(uVar11 + 2) * 1000000000;
      uVar13 = thunk_EXT_FUN_0000e468((int)lVar3,(int)((ulonglong)lVar3 >> 0x20),param_3,0);
      uVar9 = (uint)((ulonglong)uVar13 >> 0x20);
      uVar8 = (uint)uVar13 - uVar5;
      uVar7 = uVar11;
      if (uVar12 <= uVar8) {
        uVar8 = uVar12;
        uVar7 = uVar6;
      }
      if (uVar9 != 0 || uVar9 < (uVar5 <= (uint)uVar13)) {
        uVar12 = uVar8;
        uVar6 = uVar7;
      }
    } while ((uVar11 < 0xff) && (uVar11 = uVar11 + 1, uVar12 != 0));
    uVar5 = *(uint *)(param_1 + 0x40) & 0xffff00ff | (uVar6 & 0xff) << 8;
  }
  else {
    uVar5 = *(uint *)(param_1 + 0x40) & 0xffff00ff;
  }
  *(uint *)(param_1 + 0x40) = uVar5;
  if (param_1 < 0x40398000) {
    if (param_1 == 0) {
      iVar4 = 0;
      goto LAB_68004ac6;
    }
    if (param_1 == 0x40394000) {
      iVar4 = 1;
      goto LAB_68004ac6;
    }
  }
  else {
    if (param_1 == 0x40398000) {
      iVar4 = 2;
      goto LAB_68004ac6;
    }
    if (param_1 == 0x4039c000) {
      iVar4 = 3;
      goto LAB_68004ac6;
    }
    if (param_1 == 0x403a0000) {
      iVar4 = 4;
      goto LAB_68004ac6;
    }
  }
  iVar4 = 5;
LAB_68004ac6:
  *(undefined1 *)(iVar4 + -0x7d1b16b4) = 0;
  return;
}

