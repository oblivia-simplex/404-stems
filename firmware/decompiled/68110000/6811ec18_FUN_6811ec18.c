// FUN_6811ec18 @ 0x6811ec18 (676 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_6811ec18(int param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  
  FUN_6809a420(0x80591b24);
  piVar3 = *(int **)(param_1 + 0x44);
  if (piVar3 != (int *)0x0) {
    uVar8 = 0xc00;
    if (piVar3[0x20a] == 8) {
      uVar8 = 0x600;
    }
    iVar4 = (**(code **)(*piVar3 + 0x14))(piVar3,param_1 + 0x54,uVar8);
    if (-1 < iVar4) {
      if (iVar4 == 0) {
        *(undefined1 *)(_DAT_80592214 + 0x1c) = 1;
        *(undefined1 *)(_DAT_80592218 + 0x1c) = 1;
        return 0;
      }
      iVar5 = *(int *)(param_1 + 0x44);
      if (iVar5 != 0) {
        switch(*(int *)(iVar5 + 0x828) - 8U >> 3 | *(int *)(iVar5 + 0x828) << 0x1d) {
        case 0:
          if (*(int *)(iVar5 + 0x81c) == 0) {
            iVar5 = param_1 + -4;
            do {
              uVar8 = uVar8 - 4;
              *(byte *)(iVar5 + 0x58) = *(byte *)(iVar5 + 0x58) ^ 0x80;
              *(byte *)(iVar5 + 0x59) = *(byte *)(iVar5 + 0x59) ^ 0x80;
              *(byte *)(iVar5 + 0x5a) = *(byte *)(iVar5 + 0x5a) ^ 0x80;
              *(byte *)(iVar5 + 0x5b) = *(byte *)(iVar5 + 0x5b) ^ 0x80;
              iVar5 = iVar5 + 4;
            } while (uVar8 != 0);
          }
          break;
        case 1:
          if ((*(int *)(iVar5 + 0x81c) != 0) && (*(int *)(iVar5 + 0x820) == 0)) {
            uVar6 = 0;
            do {
              iVar5 = param_1 + uVar6 * 2;
              uVar6 = uVar6 + 4;
              uVar1 = *(undefined1 *)(iVar5 + 0x54);
              *(undefined1 *)(iVar5 + 0x54) = *(undefined1 *)(iVar5 + 0x55);
              *(undefined1 *)(iVar5 + 0x55) = uVar1;
              uVar1 = *(undefined1 *)(iVar5 + 0x56);
              *(undefined1 *)(iVar5 + 0x56) = *(undefined1 *)(iVar5 + 0x57);
              uVar2 = *(undefined1 *)(iVar5 + 0x58);
              *(undefined1 *)(iVar5 + 0x57) = uVar1;
              *(undefined1 *)(iVar5 + 0x58) = *(undefined1 *)(iVar5 + 0x59);
              *(undefined1 *)(iVar5 + 0x59) = uVar2;
              uVar1 = *(undefined1 *)(iVar5 + 0x5a);
              *(undefined1 *)(iVar5 + 0x5a) = *(undefined1 *)(iVar5 + 0x5b);
              *(undefined1 *)(iVar5 + 0x5b) = uVar1;
            } while (uVar8 >> 1 != uVar6);
          }
          break;
        case 2:
          if (*(int *)(iVar5 + 0x81c) != 0) {
            uVar8 = (uVar8 - 1) / 3 + 1;
            uVar9 = uVar8 & 3;
            uVar6 = 0;
            do {
              iVar5 = uVar6 * 3;
              uVar6 = uVar6 + 4;
              iVar5 = iVar5 + param_1;
              uVar1 = *(undefined1 *)(iVar5 + 0x56);
              *(undefined1 *)(iVar5 + 0x56) = *(undefined1 *)(iVar5 + 0x54);
              *(undefined1 *)(iVar5 + 0x54) = uVar1;
              uVar1 = *(undefined1 *)(iVar5 + 0x59);
              *(undefined1 *)(iVar5 + 0x59) = *(undefined1 *)(iVar5 + 0x57);
              *(undefined1 *)(iVar5 + 0x57) = uVar1;
              uVar1 = *(undefined1 *)(iVar5 + 0x5c);
              *(undefined1 *)(iVar5 + 0x5c) = *(undefined1 *)(iVar5 + 0x5a);
              uVar2 = *(undefined1 *)(iVar5 + 0x5f);
              *(undefined1 *)(iVar5 + 0x5a) = uVar1;
              *(undefined1 *)(iVar5 + 0x5f) = *(undefined1 *)(iVar5 + 0x5d);
              *(undefined1 *)(iVar5 + 0x5d) = uVar2;
            } while ((uVar8 & 0xffc) != uVar6);
            if (uVar9 != 0) {
              iVar5 = param_1 + uVar6 * 3;
              uVar1 = *(undefined1 *)(iVar5 + 0x56);
              *(undefined1 *)(iVar5 + 0x56) = *(undefined1 *)(iVar5 + 0x54);
              *(undefined1 *)(iVar5 + 0x54) = uVar1;
              if (uVar9 != 1) {
                uVar1 = *(undefined1 *)(iVar5 + 0x59);
                *(undefined1 *)(iVar5 + 0x59) = *(undefined1 *)(iVar5 + 0x57);
                *(undefined1 *)(iVar5 + 0x57) = uVar1;
                if (uVar9 != 2) {
                  uVar1 = *(undefined1 *)(iVar5 + 0x5c);
                  *(undefined1 *)(iVar5 + 0x5c) = *(undefined1 *)(iVar5 + 0x5a);
                  *(undefined1 *)(iVar5 + 0x5a) = uVar1;
                }
              }
            }
          }
          break;
        case 3:
          if (*(int *)(iVar5 + 0x81c) != 0) {
            iVar5 = 0;
            do {
              iVar7 = param_1 + iVar5 * 4;
              iVar5 = iVar5 + 4;
              uVar1 = *(undefined1 *)(iVar7 + 0x57);
              *(undefined1 *)(iVar7 + 0x57) = *(undefined1 *)(iVar7 + 0x54);
              *(undefined1 *)(iVar7 + 0x54) = uVar1;
              uVar1 = *(undefined1 *)(iVar7 + 0x55);
              *(undefined1 *)(iVar7 + 0x55) = *(undefined1 *)(iVar7 + 0x56);
              uVar2 = *(undefined1 *)(iVar7 + 0x58);
              *(undefined1 *)(iVar7 + 0x58) = *(undefined1 *)(iVar7 + 0x5b);
              *(undefined1 *)(iVar7 + 0x56) = uVar1;
              uVar1 = *(undefined1 *)(iVar7 + 0x5a);
              *(undefined1 *)(iVar7 + 0x5a) = *(undefined1 *)(iVar7 + 0x59);
              *(undefined1 *)(iVar7 + 0x59) = uVar1;
              *(undefined1 *)(iVar7 + 0x5b) = uVar2;
              uVar1 = *(undefined1 *)(iVar7 + 0x5c);
              *(undefined1 *)(iVar7 + 0x5c) = *(undefined1 *)(iVar7 + 0x5f);
              uVar2 = *(undefined1 *)(iVar7 + 0x5d);
              *(undefined1 *)(iVar7 + 0x5d) = *(undefined1 *)(iVar7 + 0x5e);
              *(undefined1 *)(iVar7 + 0x5e) = uVar2;
              uVar2 = *(undefined1 *)(iVar7 + 0x61);
              *(undefined1 *)(iVar7 + 0x5f) = uVar1;
              uVar1 = *(undefined1 *)(iVar7 + 0x60);
              *(undefined1 *)(iVar7 + 0x60) = *(undefined1 *)(iVar7 + 99);
              *(undefined1 *)(iVar7 + 0x61) = *(undefined1 *)(iVar7 + 0x62);
              *(undefined1 *)(iVar7 + 0x62) = uVar2;
              *(undefined1 *)(iVar7 + 99) = uVar1;
            } while ((uVar8 - 1 >> 2) + 1 != iVar5);
          }
        }
      }
      FUN_68080608(param_1,iVar4,param_1 + 0x54,1);
      return 1;
    }
  }
  return 0;
}

