// FUN_68133288 @ 0x68133288 (228 bytes)

void FUN_68133288(int param_1,int param_2)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  
  if (0x5e < param_2 - 0x20U) {
    switch(param_2) {
    case 0x80:
    case 0x8c:
      iVar10 = param_1 + 0x9c;
      iVar2 = thunk_EXT_FUN_0000f562(iVar10);
      iVar11 = *(int *)(param_1 + 0x4a0);
      if (iVar2 + -1 < iVar11) {
        return;
      }
      iVar2 = *(int *)(param_1 + 0x4a4);
      if (iVar2 < iVar11) {
        return;
      }
      iVar3 = thunk_EXT_FUN_0000f562(iVar10);
      if (iVar11 <= iVar3) {
        iVar4 = iVar3 + 1;
        uVar8 = iVar4 - iVar11 & 3;
        if ((uVar8 != 0) &&
           (*(undefined1 *)(iVar10 + iVar4) = *(undefined1 *)(iVar10 + iVar3), iVar4 = iVar3,
           uVar8 != 1)) {
          iVar5 = iVar3 + -1;
          *(undefined1 *)(iVar10 + iVar3) = *(undefined1 *)(iVar10 + iVar5);
          iVar4 = iVar5;
          if (uVar8 != 2) {
            iVar4 = iVar3 + -2;
            *(undefined1 *)(iVar10 + iVar5) = *(undefined1 *)(iVar10 + iVar4);
          }
        }
        if (2 < (uint)(iVar3 - iVar11)) {
          do {
            iVar3 = param_1 + iVar4;
            iVar4 = iVar4 + -4;
            *(undefined4 *)(iVar3 + 0x99) = *(undefined4 *)(iVar3 + 0x98);
          } while (iVar11 < iVar4);
        }
      }
      *(undefined1 *)(iVar10 + iVar11) = 0x20;
      *(undefined1 *)(iVar10 + iVar2) = 0;
      break;
    case 0x81:
      iVar10 = param_1 + 0x9c;
      iVar2 = thunk_EXT_FUN_0000f562(iVar10);
      uVar8 = *(uint *)(param_1 + 0x4a0);
      if (iVar2 + -1 < (int)uVar8) {
        return;
      }
      iVar2 = thunk_EXT_FUN_0000f562(iVar10);
      if (iVar2 < (int)uVar8) {
        return;
      }
      uVar6 = iVar2 - 1;
      uVar7 = uVar8;
      if ((int)uVar8 < (int)uVar6) {
        uVar7 = ~uVar8 + iVar2 & 3;
        uVar9 = uVar8;
        if (uVar7 != 0) {
          uVar9 = uVar8 + 1;
          *(undefined1 *)(iVar10 + uVar8) = *(undefined1 *)(iVar10 + uVar9);
          if (uVar7 != 1) {
            uVar12 = uVar8 + 2;
            *(undefined1 *)(iVar10 + uVar9) = *(undefined1 *)(iVar10 + uVar12);
            uVar9 = uVar12;
            if (uVar7 != 2) {
              *(undefined1 *)(iVar10 + uVar12) = *(undefined1 *)(iVar10 + uVar8 + 3);
              uVar9 = uVar8 + 3;
            }
          }
        }
        uVar7 = uVar6;
        if (2 < (iVar2 - uVar8) - 2) {
          iVar2 = param_1 + -4;
          do {
            iVar10 = iVar2 + uVar9;
            uVar6 = uVar6 - 4;
            iVar2 = iVar2 + 4;
            *(undefined4 *)(iVar10 + 0xa0) = *(undefined4 *)(iVar10 + 0xa1);
          } while (uVar9 != uVar6);
        }
      }
      *(undefined1 *)(param_1 + uVar7 + 0x9c) = 0x20;
      break;
    default:
      goto LAB_681333e6;
    case 0x8a:
      iVar10 = *(int *)(param_1 + 0x4a0);
      iVar2 = thunk_EXT_FUN_0000f562(param_1 + 0x9c);
      if (*(int *)(param_1 + 0x4b4) < iVar10) {
        uVar8 = iVar2 - 1U & ~((int)(iVar2 - 1U) >> 0x1f);
        iVar11 = iVar10 + -1;
        iVar3 = uVar8 + 1;
        iVar2 = *(int *)(param_1 + 0x4b4);
        if (iVar3 < iVar11) goto code_r0x681334c0;
        if ((int)uVar8 < iVar11) {
          iVar2 = iVar3;
          if (*(char *)(param_1 + 0x4bd) == '\0') {
            *(undefined1 *)(param_1 + 0x4bd) = 1;
            FUN_68095ad8(param_1);
            iVar10 = *(int *)(param_1 + 0x4a0);
          }
          goto code_r0x681334c0;
        }
      }
      else {
        iVar2 = *(int *)(param_1 + 0x4a4);
code_r0x681334c0:
        iVar11 = iVar2;
        if (iVar10 == iVar11) {
          return;
        }
      }
      *(int *)(param_1 + 0x4a0) = iVar11;
      break;
    case 0x8b:
      iVar11 = *(int *)(param_1 + 0x4a0);
      iVar2 = iVar11 + 1;
      iVar10 = thunk_EXT_FUN_0000f562(param_1 + 0x9c);
      iVar3 = *(int *)(param_1 + 0x4b4);
      if (iVar2 < iVar3) {
        iVar3 = *(int *)(param_1 + 0x4a4);
code_r0x681334ee:
        iVar2 = iVar3;
        if (iVar11 == iVar3) {
          return;
        }
      }
      else {
        uVar8 = iVar10 - 1U & ~((int)(iVar10 - 1U) >> 0x1f);
        if ((int)uVar8 < iVar11) goto code_r0x681334ee;
        if ((int)uVar8 <= iVar11) {
          iVar3 = uVar8 + 1;
          if (*(char *)(param_1 + 0x4bd) == '\0') {
            *(undefined1 *)(param_1 + 0x4bd) = 1;
            FUN_68095ad8(param_1);
            iVar11 = *(int *)(param_1 + 0x4a0);
          }
          goto code_r0x681334ee;
        }
      }
      *(int *)(param_1 + 0x4a0) = iVar2;
      break;
    case 0x90:
      iVar10 = param_1 + 0x9c;
      iVar11 = *(int *)(param_1 + 0x4a0);
      iVar2 = thunk_EXT_FUN_0000f562(iVar10);
      if (*(int *)(param_1 + 0x4b4) < iVar11) {
        uVar8 = iVar2 - 1U & ~((int)(iVar2 - 1U) >> 0x1f);
        iVar3 = iVar11 + -1;
        iVar4 = uVar8 + 1;
        iVar2 = *(int *)(param_1 + 0x4b4);
        if (iVar4 < iVar3) goto LAB_68133844;
        if ((int)uVar8 < iVar3) {
          iVar2 = iVar4;
          if (*(char *)(param_1 + 0x4bd) == '\0') {
            *(undefined1 *)(param_1 + 0x4bd) = 1;
            FUN_68095ad8(param_1);
            iVar11 = *(int *)(param_1 + 0x4a0);
          }
          goto LAB_68133844;
        }
      }
      else {
        iVar2 = *(int *)(param_1 + 0x4a4);
LAB_68133844:
        iVar3 = iVar2;
        if (iVar11 == iVar3) {
          return;
        }
      }
      *(int *)(param_1 + 0x4a0) = iVar3;
      FUN_68095ad8(param_1);
      iVar2 = thunk_EXT_FUN_0000f562(iVar10);
      uVar8 = *(uint *)(param_1 + 0x4a0);
      if ((iVar2 + -1 < (int)uVar8) || (iVar2 = thunk_EXT_FUN_0000f562(iVar10), iVar2 < (int)uVar8))
      {
        return;
      }
      uVar6 = iVar2 - 1;
      uVar7 = uVar8;
      if ((int)uVar8 < (int)uVar6) {
        uVar7 = ~uVar8 + iVar2 & 3;
        uVar9 = uVar8;
        if (uVar7 != 0) {
          uVar9 = uVar8 + 1;
          *(undefined1 *)(iVar10 + uVar8) = *(undefined1 *)(iVar10 + uVar9);
          if (uVar7 != 1) {
            uVar12 = uVar8 + 2;
            *(undefined1 *)(iVar10 + uVar9) = *(undefined1 *)(iVar10 + uVar12);
            uVar9 = uVar12;
            if (uVar7 != 2) {
              *(undefined1 *)(iVar10 + uVar12) = *(undefined1 *)(iVar10 + uVar8 + 3);
              uVar9 = uVar8 + 3;
            }
          }
        }
        uVar7 = uVar6;
        if (2 < (iVar2 - uVar8) - 2) {
          iVar2 = param_1 + -4;
          do {
            iVar10 = iVar2 + uVar9;
            uVar6 = uVar6 - 4;
            iVar2 = iVar2 + 4;
            *(undefined4 *)(iVar10 + 0xa0) = *(undefined4 *)(iVar10 + 0xa1);
          } while (uVar9 != uVar6);
        }
      }
      *(undefined1 *)(param_1 + uVar7 + 0x9c) = 0x20;
      break;
    case 0x92:
      pcVar1 = (char *)(*(int *)(param_1 + 0x4b4) + param_1 + 0x9c);
      if (*pcVar1 == '\0') {
        return;
      }
      *pcVar1 = '\0';
      *(undefined4 *)(param_1 + 0x4a0) = *(undefined4 *)(param_1 + 0x4b4);
    }
    goto code_r0x68095ad8;
  }
  iVar10 = param_1 + 0x9c;
  iVar2 = thunk_EXT_FUN_0000f562(iVar10);
  iVar11 = *(int *)(param_1 + 0x4a0);
  if ((iVar11 <= iVar2 + -1) && (iVar2 = *(int *)(param_1 + 0x4a4), iVar11 <= iVar2)) {
    iVar3 = thunk_EXT_FUN_0000f562(iVar10);
    if (iVar11 <= iVar3) {
      iVar4 = iVar3 + 1;
      uVar8 = iVar4 - iVar11 & 3;
      if ((uVar8 != 0) &&
         (*(undefined1 *)(iVar10 + iVar4) = *(undefined1 *)(iVar10 + iVar3), iVar4 = iVar3,
         uVar8 != 1)) {
        iVar5 = iVar3 + -1;
        *(undefined1 *)(iVar10 + iVar3) = *(undefined1 *)(iVar10 + iVar5);
        iVar4 = iVar5;
        if (uVar8 != 2) {
          iVar4 = iVar3 + -2;
          *(undefined1 *)(iVar10 + iVar5) = *(undefined1 *)(iVar10 + iVar4);
        }
      }
      if (2 < (uint)(iVar3 - iVar11)) {
        do {
          iVar3 = param_1 + iVar4;
          iVar4 = iVar4 + -4;
          *(undefined4 *)(iVar3 + 0x99) = *(undefined4 *)(iVar3 + 0x98);
        } while (iVar11 < iVar4);
      }
    }
    *(char *)(iVar10 + iVar11) = (char)param_2;
    *(undefined1 *)(iVar10 + iVar2) = 0;
    FUN_68095ad8(param_1);
    iVar11 = *(int *)(param_1 + 0x4a0);
  }
  iVar2 = iVar11 + 1;
  iVar10 = thunk_EXT_FUN_0000f562(iVar10);
  iVar3 = *(int *)(param_1 + 0x4b4);
  if (iVar2 < iVar3) {
    iVar3 = *(int *)(param_1 + 0x4a4);
LAB_681333e2:
    iVar2 = iVar3;
    if (iVar11 == iVar3) {
LAB_681333e6:
      return;
    }
  }
  else {
    uVar8 = iVar10 - 1U & ~((int)(iVar10 - 1U) >> 0x1f);
    if ((int)uVar8 < iVar11) goto LAB_681333e2;
    if ((int)uVar8 <= iVar11) {
      iVar3 = uVar8 + 1;
      if (*(char *)(param_1 + 0x4bd) == '\0') {
        *(undefined1 *)(param_1 + 0x4bd) = 1;
        FUN_68095ad8(param_1);
        iVar11 = *(int *)(param_1 + 0x4a0);
      }
      goto LAB_681333e2;
    }
  }
  *(int *)(param_1 + 0x4a0) = iVar2;
code_r0x68095ad8:
  if (*(char *)(param_1 + 0x94) != '\0') {
    *(undefined1 *)(param_1 + 0x55) = 1;
  }
  *(undefined1 *)(param_1 + 0x78) = 1;
  return;
}

