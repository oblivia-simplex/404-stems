// FUN_67faabd6 @ 0x67faabd6 (556 bytes)

int FUN_67faabd6(int param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  byte bVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  
  iVar10 = *(int *)(param_1 + 0x80);
  uVar9 = 1;
  iVar13 = 0;
  bVar11 = 0;
  do {
    iVar3 = FUN_67fad7ce(param_1,*(undefined2 *)(param_1 + 0x110),(ushort *)(param_1 + 0xa0));
    if ((0x1d < bVar11) || (iVar3 < 0)) break;
    bVar11 = bVar11 + 1;
  } while ((*(ushort *)(param_1 + 0xa0) & 0x1fff) >> 9 != 4);
  iVar3 = FUN_67faa490(param_1,0,1,iVar10);
  if (-1 < iVar3) {
    if (*(short *)(iVar10 + 0x1fe) == -0x55ab) {
      bVar2 = true;
      iVar4 = 0;
LAB_67faac34:
      iVar6 = iVar10 + iVar4 * 0x10;
      if ((*(char *)(iVar6 + 0x1c2) != '\0') &&
         ((uVar7 = *(uint *)(iVar6 + 0x1c6), uVar7 == 0 || (*(uint *)(param_1 + 0x330) < uVar7)))) {
        bVar2 = false;
      }
      iVar4 = iVar4 + 1;
      if (iVar4 < 4) goto code_r0x67faac54;
      if (!bVar2) goto LAB_67faac5e;
      iVar6 = 0;
      iVar4 = 0;
      do {
        iVar8 = iVar10 + iVar6 * 0x10;
        cVar1 = *(char *)(iVar8 + 0x1c2);
        iVar5 = *(int *)(iVar8 + 0x1c6);
        iVar14 = *(int *)(iVar8 + 0x1ca);
        iVar12 = iVar5;
        if (((cVar1 != '\x05') && (cVar1 != '\x0f')) && (iVar12 = iVar4, cVar1 != '\0')) {
          iVar4 = param_1 + uVar9 * 0x20;
          *(char *)(iVar4 + 0x328) = cVar1;
          uVar9 = uVar9 + 1 & 0xff;
          *(int *)(iVar4 + 0x32c) = iVar5;
          *(int *)(iVar4 + 0x330) = iVar14 + iVar5 + -1;
          *(int *)(iVar4 + 0x334) = iVar14;
          *(uint *)(iVar4 + 0x338) =
               (uint)*(byte *)(iVar8 + 0x1c5) | (*(byte *)(iVar8 + 0x1c4) & 0xc0) << 2;
          *(uint *)(iVar4 + 0x33c) = (uint)*(byte *)(iVar8 + 0x1c3);
          *(uint *)(iVar4 + 0x340) = *(byte *)(iVar8 + 0x1c4) & 0x3f;
          *(uint *)(iVar4 + 0x344) = *(uint *)(iVar4 + 0x344) & 0xfffffffc;
        }
        iVar6 = iVar6 + 1;
        iVar4 = iVar12;
      } while (iVar6 < 4);
      uVar7 = uVar9;
      if ((iVar12 != 0) && (-1 < iVar3)) {
        while (((uVar7 = uVar9, -1 < iVar13 && (uVar9 < 0x20)) &&
               (iVar3 = FUN_67faa490(param_1,iVar4,1,iVar10), -1 < iVar3))) {
          if (*(short *)(iVar10 + 0x1fe) != -0x55ab) {
            iVar13 = -0x39;
          }
          if (*(char *)(iVar10 + 0x1c2) != '\0') {
            iVar8 = *(int *)(iVar10 + 0x1c6);
            iVar6 = param_1 + uVar9 * 0x20;
            iVar5 = *(int *)(iVar10 + 0x1ca);
            *(char *)(iVar6 + 0x328) = *(char *)(iVar10 + 0x1c2);
            *(int *)(iVar6 + 0x32c) = iVar8 + iVar4;
            *(int *)(iVar6 + 0x330) = iVar8 + iVar5 + iVar4 + -1;
            *(int *)(iVar6 + 0x334) = iVar5;
            uVar9 = uVar9 + 1 & 0xff;
            *(uint *)(iVar6 + 0x338) =
                 (uint)*(byte *)(iVar10 + 0x1c5) | (*(byte *)(iVar10 + 0x1c4) & 0xc0) << 2;
            *(uint *)(iVar6 + 0x33c) = (uint)*(byte *)(iVar10 + 0x1c3);
            *(uint *)(iVar6 + 0x340) = *(byte *)(iVar10 + 0x1c4) & 0x3f;
            *(uint *)(iVar6 + 0x344) = *(uint *)(iVar6 + 0x344) & 0xfffffffc;
          }
          if ((*(char *)(iVar10 + 0x1d2) != '\x05') &&
             (uVar7 = uVar9, *(char *)(iVar10 + 0x1d2) != '\x0f')) break;
          iVar4 = *(int *)(iVar10 + 0x1d6) + iVar12;
        }
      }
    }
    else {
LAB_67faac5e:
      *(undefined1 *)(param_1 + 0x348) = *(undefined1 *)(param_1 + 0x328);
      *(undefined4 *)(param_1 + 0x360) = *(undefined4 *)(param_1 + 0x340);
      *(uint *)(param_1 + 0x364) =
           *(uint *)(param_1 + 0x364) & 0xfffffffc | *(byte *)(param_1 + 0x344) & 1 |
           (*(byte *)(param_1 + 0x344) >> 1 & 1) << 1;
      *(undefined4 *)(param_1 + 0x34c) = *(undefined4 *)(param_1 + 0x32c);
      *(undefined4 *)(param_1 + 0x350) = *(undefined4 *)(param_1 + 0x330);
      *(undefined4 *)(param_1 + 0x358) = *(undefined4 *)(param_1 + 0x338);
      *(undefined4 *)(param_1 + 0x35c) = *(undefined4 *)(param_1 + 0x33c);
      uVar9 = 2;
      uVar7 = uVar9;
    }
    for (; (int)uVar9 < 0x20; uVar9 = uVar9 + 1) {
      iVar13 = param_1 + uVar9 * 0x20;
      *(undefined1 *)(iVar13 + 0x328) = 0;
      *(undefined4 *)(iVar13 + 0x32c) = 0;
      *(undefined4 *)(iVar13 + 0x330) = 0;
      *(undefined4 *)(iVar13 + 0x334) = 0;
      *(undefined4 *)(iVar13 + 0x338) = 0;
      *(undefined4 *)(iVar13 + 0x33c) = 0;
      *(undefined4 *)(iVar13 + 0x340) = 0;
      *(uint *)(iVar13 + 0x344) = *(uint *)(iVar13 + 0x344) & 0xfffffffc;
    }
    *(char *)(param_1 + 0x9b) = (char)uVar7 + -1;
  }
  return iVar3;
code_r0x67faac54:
  if (!bVar2) goto LAB_67faac5e;
  goto LAB_67faac34;
}

