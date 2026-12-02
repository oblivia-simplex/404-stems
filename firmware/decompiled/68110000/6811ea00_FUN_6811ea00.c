// FUN_6811ea00 @ 0x6811ea00 (120 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_6811ea00(int param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  uint uVar9;
  uint uVar10;
  
  thunk_EXT_FUN_000047f0();
  iVar3 = *(int *)(_DAT_80592214[3] + 0xc);
  iVar6 = *(int *)(_DAT_80592214[4] + 0xc);
  if (iVar6 < iVar3) {
    iVar6 = (iVar6 - iVar3) + *_DAT_80592214;
  }
  else {
    iVar6 = iVar6 - iVar3;
  }
  thunk_EXT_FUN_00004814();
  if ((*_DAT_80592214 / 100) * 0x32 <= iVar6) {
    if ((*_DAT_80592214 / 100) * 0x4b <= iVar6) {
      thunk_EXT_FUN_0000408c(0x14);
      return 1;
    }
    uVar4 = FUN_6811ec18(param_1);
    thunk_EXT_FUN_0000408c(0x14);
    return uVar4;
  }
  FUN_6809a420(0x80591b24);
  piVar5 = *(int **)(param_1 + 0x44);
  if (piVar5 != (int *)0x0) {
    uVar9 = 0xc00;
    if (piVar5[0x20a] == 8) {
      uVar9 = 0x600;
    }
    iVar3 = (**(code **)(*piVar5 + 0x14))
                      (piVar5,param_1 + 0x54,uVar9,*(code **)(*piVar5 + 0x14),unaff_r4,unaff_r5,
                       unaff_r6);
    if (-1 < iVar3) {
      if (iVar3 == 0) {
        *(undefined1 *)(_DAT_80592214 + 7) = 1;
        *(undefined1 *)(_DAT_80592218 + 0x1c) = 1;
        return 0;
      }
      iVar6 = *(int *)(param_1 + 0x44);
      if (iVar6 != 0) {
        switch(*(int *)(iVar6 + 0x828) - 8U >> 3 | *(int *)(iVar6 + 0x828) << 0x1d) {
        case 0:
          if (*(int *)(iVar6 + 0x81c) == 0) {
            iVar6 = param_1 + -4;
            do {
              uVar9 = uVar9 - 4;
              *(byte *)(iVar6 + 0x58) = *(byte *)(iVar6 + 0x58) ^ 0x80;
              *(byte *)(iVar6 + 0x59) = *(byte *)(iVar6 + 0x59) ^ 0x80;
              *(byte *)(iVar6 + 0x5a) = *(byte *)(iVar6 + 0x5a) ^ 0x80;
              *(byte *)(iVar6 + 0x5b) = *(byte *)(iVar6 + 0x5b) ^ 0x80;
              iVar6 = iVar6 + 4;
            } while (uVar9 != 0);
          }
          break;
        case 1:
          if ((*(int *)(iVar6 + 0x81c) != 0) && (*(int *)(iVar6 + 0x820) == 0)) {
            uVar7 = 0;
            do {
              iVar6 = param_1 + uVar7 * 2;
              uVar7 = uVar7 + 4;
              uVar1 = *(undefined1 *)(iVar6 + 0x54);
              *(undefined1 *)(iVar6 + 0x54) = *(undefined1 *)(iVar6 + 0x55);
              *(undefined1 *)(iVar6 + 0x55) = uVar1;
              uVar1 = *(undefined1 *)(iVar6 + 0x56);
              *(undefined1 *)(iVar6 + 0x56) = *(undefined1 *)(iVar6 + 0x57);
              uVar2 = *(undefined1 *)(iVar6 + 0x58);
              *(undefined1 *)(iVar6 + 0x57) = uVar1;
              *(undefined1 *)(iVar6 + 0x58) = *(undefined1 *)(iVar6 + 0x59);
              *(undefined1 *)(iVar6 + 0x59) = uVar2;
              uVar1 = *(undefined1 *)(iVar6 + 0x5a);
              *(undefined1 *)(iVar6 + 0x5a) = *(undefined1 *)(iVar6 + 0x5b);
              *(undefined1 *)(iVar6 + 0x5b) = uVar1;
            } while (uVar9 >> 1 != uVar7);
          }
          break;
        case 2:
          if (*(int *)(iVar6 + 0x81c) != 0) {
            uVar9 = (uVar9 - 1) / 3 + 1;
            uVar10 = uVar9 & 3;
            uVar7 = 0;
            do {
              iVar6 = uVar7 * 3;
              uVar7 = uVar7 + 4;
              iVar6 = iVar6 + param_1;
              uVar1 = *(undefined1 *)(iVar6 + 0x56);
              *(undefined1 *)(iVar6 + 0x56) = *(undefined1 *)(iVar6 + 0x54);
              *(undefined1 *)(iVar6 + 0x54) = uVar1;
              uVar1 = *(undefined1 *)(iVar6 + 0x59);
              *(undefined1 *)(iVar6 + 0x59) = *(undefined1 *)(iVar6 + 0x57);
              *(undefined1 *)(iVar6 + 0x57) = uVar1;
              uVar1 = *(undefined1 *)(iVar6 + 0x5c);
              *(undefined1 *)(iVar6 + 0x5c) = *(undefined1 *)(iVar6 + 0x5a);
              uVar2 = *(undefined1 *)(iVar6 + 0x5f);
              *(undefined1 *)(iVar6 + 0x5a) = uVar1;
              *(undefined1 *)(iVar6 + 0x5f) = *(undefined1 *)(iVar6 + 0x5d);
              *(undefined1 *)(iVar6 + 0x5d) = uVar2;
            } while ((uVar9 & 0xffc) != uVar7);
            if (uVar10 != 0) {
              iVar6 = param_1 + uVar7 * 3;
              uVar1 = *(undefined1 *)(iVar6 + 0x56);
              *(undefined1 *)(iVar6 + 0x56) = *(undefined1 *)(iVar6 + 0x54);
              *(undefined1 *)(iVar6 + 0x54) = uVar1;
              if (uVar10 != 1) {
                uVar1 = *(undefined1 *)(iVar6 + 0x59);
                *(undefined1 *)(iVar6 + 0x59) = *(undefined1 *)(iVar6 + 0x57);
                *(undefined1 *)(iVar6 + 0x57) = uVar1;
                if (uVar10 != 2) {
                  uVar1 = *(undefined1 *)(iVar6 + 0x5c);
                  *(undefined1 *)(iVar6 + 0x5c) = *(undefined1 *)(iVar6 + 0x5a);
                  *(undefined1 *)(iVar6 + 0x5a) = uVar1;
                }
              }
            }
          }
          break;
        case 3:
          if (*(int *)(iVar6 + 0x81c) != 0) {
            iVar6 = 0;
            do {
              iVar8 = param_1 + iVar6 * 4;
              iVar6 = iVar6 + 4;
              uVar1 = *(undefined1 *)(iVar8 + 0x57);
              *(undefined1 *)(iVar8 + 0x57) = *(undefined1 *)(iVar8 + 0x54);
              *(undefined1 *)(iVar8 + 0x54) = uVar1;
              uVar1 = *(undefined1 *)(iVar8 + 0x55);
              *(undefined1 *)(iVar8 + 0x55) = *(undefined1 *)(iVar8 + 0x56);
              uVar2 = *(undefined1 *)(iVar8 + 0x58);
              *(undefined1 *)(iVar8 + 0x58) = *(undefined1 *)(iVar8 + 0x5b);
              *(undefined1 *)(iVar8 + 0x56) = uVar1;
              uVar1 = *(undefined1 *)(iVar8 + 0x5a);
              *(undefined1 *)(iVar8 + 0x5a) = *(undefined1 *)(iVar8 + 0x59);
              *(undefined1 *)(iVar8 + 0x59) = uVar1;
              *(undefined1 *)(iVar8 + 0x5b) = uVar2;
              uVar1 = *(undefined1 *)(iVar8 + 0x5c);
              *(undefined1 *)(iVar8 + 0x5c) = *(undefined1 *)(iVar8 + 0x5f);
              uVar2 = *(undefined1 *)(iVar8 + 0x5d);
              *(undefined1 *)(iVar8 + 0x5d) = *(undefined1 *)(iVar8 + 0x5e);
              *(undefined1 *)(iVar8 + 0x5e) = uVar2;
              uVar2 = *(undefined1 *)(iVar8 + 0x61);
              *(undefined1 *)(iVar8 + 0x5f) = uVar1;
              uVar1 = *(undefined1 *)(iVar8 + 0x60);
              *(undefined1 *)(iVar8 + 0x60) = *(undefined1 *)(iVar8 + 99);
              *(undefined1 *)(iVar8 + 0x61) = *(undefined1 *)(iVar8 + 0x62);
              *(undefined1 *)(iVar8 + 0x62) = uVar2;
              *(undefined1 *)(iVar8 + 99) = uVar1;
            } while ((uVar9 - 1 >> 2) + 1 != iVar6);
          }
        }
      }
      FUN_68080608(param_1,iVar3,param_1 + 0x54,1);
      return 1;
    }
  }
  return 0;
}

