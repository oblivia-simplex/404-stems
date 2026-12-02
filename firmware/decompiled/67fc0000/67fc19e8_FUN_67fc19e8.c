// FUN_67fc19e8 @ 0x67fc19e8 (816 bytes)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_67fc19e8(int param_1,int *param_2,uint param_3)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  
  iVar2 = func_0x67fb46f2();
  if ((iVar2 == 0) || (_DAT_80592214 == 0)) {
    cRam80592210 = 1;
    return 1;
  }
  func_0x67fb46f2();
  iVar2 = func_0x67fb46e8();
  if (iVar2 == 0) {
    cRam80592210 = 1;
    return 1;
  }
  if (cRam80592210 != '\0') {
    cRam80592210 = '\0';
  }
  if (*(int *)(_DAT_80592214 + 0x10) == *(int *)(_DAT_80592214 + 0xc)) {
    if ((*(char *)(_DAT_80592214 + 0x1c) == '\0') ||
       (*(int *)(_DAT_80592214 + 0x18) <= *(int *)(_DAT_80592214 + 0x14))) goto LAB_67fc1a54;
LAB_67fc1a48:
    iVar2 = *(int *)(*(int *)(_DAT_80592214 + 0xc) + 4) + *(int *)(_DAT_80592214 + 0x14) * 2;
  }
  else {
    if (*(int *)(_DAT_80592214 + 0x14) < *(int *)(_DAT_80592214 + 4)) goto LAB_67fc1a48;
LAB_67fc1a54:
    iVar2 = 0;
  }
  if (*(int *)(_DAT_80592218 + 0x10) == *(int *)(_DAT_80592218 + 0xc)) {
    if ((*(char *)(_DAT_80592218 + 0x1c) != '\0') &&
       (*(int *)(_DAT_80592218 + 0x14) < *(int *)(_DAT_80592218 + 0x18))) goto LAB_67fc1a78;
LAB_67fc1a8c:
    func_0x67fb46f2();
    iVar2 = func_0x67fb46de();
    if (iVar2 != 0) {
      func_0x67fc0180(0x202b9100,0x1000);
    }
  }
  else {
    if (*(int *)(_DAT_80592218 + 4) <= *(int *)(_DAT_80592218 + 0x14)) goto LAB_67fc1a8c;
LAB_67fc1a78:
    iVar11 = *(int *)(*(int *)(_DAT_80592218 + 0xc) + 4);
    iVar9 = *(int *)(_DAT_80592218 + 0x14);
    if (iVar2 == 0 || iVar11 == 0) goto LAB_67fc1a8c;
    if (*(int *)(_DAT_80592214 + 0x10) == *(int *)(_DAT_80592214 + 0xc)) {
      if (*(char *)(_DAT_80592214 + 0x1c) != '\0') {
        iVar6 = *(int *)(_DAT_80592214 + 0x18);
        goto LAB_67fc1b16;
      }
      iVar6 = 0;
    }
    else {
      iVar6 = *(int *)(_DAT_80592214 + 4);
LAB_67fc1b16:
      iVar6 = iVar6 - *(int *)(_DAT_80592214 + 0x14);
    }
    uRam80592228 = *(undefined4 *)(*(int *)(_DAT_80592214 + 0xc) + 8);
    iVar3 = func_0x67fb46f2();
    *(undefined4 *)(iVar3 + 0x1ea0) = uRam80592228;
    if (0 < (int)param_3) {
      iVar11 = iVar11 + iVar9 * 2;
      uVar8 = param_3 & 3;
      if (param_3 - 1 < 3) {
        uVar7 = 0;
      }
      else {
        iVar9 = 0;
        iVar3 = 0x1c;
        iVar10 = 6;
        do {
          if (iVar9 < iVar6) {
            iVar4 = param_1 + (*param_2 + iVar3) * 4;
            *(int *)(iVar4 + -0x70) = (int)*(short *)(iVar2 + iVar10 + -6) + *(int *)(iVar4 + -0x70)
            ;
            iVar4 = param_1 + (*param_2 + iVar3) * 4;
            *(int *)(iVar4 + -0x6c) =
                 (int)*(short *)(iVar11 + iVar10 + -6) + *(int *)(iVar4 + -0x6c);
          }
          if (iVar9 + 1 < iVar6) {
            iVar4 = param_1 + (*param_2 + iVar3) * 4;
            *(int *)(iVar4 + -0x38) =
                 (int)*(short *)(iVar2 + iVar9 * 2 + 2) + *(int *)(iVar4 + -0x38);
            iVar4 = param_1 + (*param_2 + iVar3) * 4;
            *(int *)(iVar4 + -0x34) =
                 (int)*(short *)(iVar11 + iVar9 * 2 + 2) + *(int *)(iVar4 + -0x34);
          }
          if (iVar9 + 2 < iVar6) {
            *(int *)(param_1 + (*param_2 + iVar3) * 4) =
                 (int)*(short *)(iVar2 + iVar9 * 2 + 4) + *(int *)(param_1 + (*param_2 + iVar3) * 4)
            ;
            iVar4 = param_1 + (*param_2 + iVar3) * 4;
            *(int *)(iVar4 + 4) = (int)*(short *)(iVar11 + iVar9 * 2 + 4) + *(int *)(iVar4 + 4);
          }
          if (iVar9 + 3 < iVar6) {
            iVar4 = param_1 + (*param_2 + iVar3) * 4;
            *(int *)(iVar4 + 0x38) = (int)*(short *)(iVar2 + iVar10) + *(int *)(iVar4 + 0x38);
            iVar4 = param_1 + (*param_2 + iVar3) * 4;
            *(int *)(iVar4 + 0x3c) = (int)*(short *)(iVar11 + iVar10) + *(int *)(iVar4 + 0x3c);
          }
          uVar7 = iVar9 + 4;
          iVar3 = iVar3 + 0x38;
          iVar10 = iVar10 + 8;
          iVar9 = iVar9 + 4;
        } while ((param_3 & 0xfffffffc) != uVar7);
      }
      if (uVar8 != 0) {
        if ((int)uVar7 < iVar6) {
          iVar9 = *param_2 + uVar7 * 0xe;
          *(int *)(param_1 + iVar9 * 4) =
               (int)*(short *)(iVar2 + uVar7 * 2) + *(int *)(param_1 + iVar9 * 4);
          iVar9 = uVar7 * 0xe + 1 + *param_2;
          *(int *)(param_1 + iVar9 * 4) =
               (int)*(short *)(iVar11 + uVar7 * 2) + *(int *)(param_1 + iVar9 * 4);
        }
        if (uVar8 != 1) {
          iVar9 = uVar7 + 1;
          if (iVar9 < iVar6) {
            sVar1 = *(short *)(iVar11 + iVar9 * 2);
            iVar3 = *param_2 + iVar9 * 0xe;
            *(int *)(param_1 + iVar3 * 4) =
                 (int)*(short *)(iVar2 + iVar9 * 2) + *(int *)(param_1 + iVar3 * 4);
            iVar9 = iVar9 * 0xe + 1 + *param_2;
            *(int *)(param_1 + iVar9 * 4) = (int)sVar1 + *(int *)(param_1 + iVar9 * 4);
          }
          if ((uVar8 != 2) && (iVar9 = uVar7 + 2, iVar9 < iVar6)) {
            sVar1 = *(short *)(iVar11 + iVar9 * 2);
            iVar11 = *param_2 + iVar9 * 0xe;
            *(int *)(param_1 + iVar11 * 4) =
                 (int)*(short *)(iVar2 + iVar9 * 2) + *(int *)(param_1 + iVar11 * 4);
            iVar2 = iVar9 * 0xe + 1 + *param_2;
            *(int *)(param_1 + iVar2 * 4) = (int)sVar1 + *(int *)(param_1 + iVar2 * 4);
          }
        }
      }
    }
  }
  iVar2 = _DAT_80592214;
  if (*(int *)(_DAT_80592214 + 0x10) == *(int *)(_DAT_80592214 + 0xc)) {
    if (*(char *)(_DAT_80592214 + 0x1c) != '\0') {
      uVar5 = *(undefined4 *)(_DAT_80592214 + 0x18);
      goto LAB_67fc1aca;
    }
  }
  else {
    *(undefined4 *)(_DAT_80592214 + 0xc) = **(undefined4 **)(_DAT_80592214 + 0xc);
    uVar5 = 0;
LAB_67fc1aca:
    *(undefined4 *)(iVar2 + 0x14) = uVar5;
  }
  iVar2 = _DAT_80592218;
  if (*(int *)(_DAT_80592218 + 0x10) == *(int *)(_DAT_80592218 + 0xc)) {
    if (*(char *)(_DAT_80592218 + 0x1c) == '\0') goto LAB_67fc1ae8;
    uVar5 = *(undefined4 *)(_DAT_80592218 + 0x18);
  }
  else {
    *(undefined4 *)(_DAT_80592218 + 0xc) = **(undefined4 **)(_DAT_80592218 + 0xc);
    uVar5 = 0;
  }
  *(undefined4 *)(iVar2 + 0x14) = uVar5;
LAB_67fc1ae8:
  func_0x67fc0180(0x202b9100,0x10);
  return 1;
}

