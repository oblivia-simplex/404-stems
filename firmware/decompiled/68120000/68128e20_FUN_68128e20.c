// FUN_68128e20 @ 0x68128e20 (560 bytes)

/* WARNING: Removing unreachable block (ram,0x68128f64) */
/* WARNING: Removing unreachable block (ram,0x68128ffc) */

void FUN_68128e20(int param_1)

{
  short sVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined1 auStack_60 [16];
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uStack_50 = *(undefined4 *)(param_1 + 4);
  uStack_48 = *(undefined4 *)(param_1 + 0xc);
  uVar9 = *(undefined4 *)(param_1 + 0x10);
  uVar7 = *(undefined4 *)(param_1 + 8);
  uStack_4c = uVar7;
  uStack_44 = uVar9;
  FUN_68087738(*(undefined4 *)(param_1 + 0x84),auStack_60);
  FUN_68080b50(*(undefined4 *)(param_1 + 0x84),&uStack_50);
  uStack_40 = *(undefined4 *)(param_1 + 4);
  iStack_3c = *(int *)(param_1 + 8);
  if (*(char *)(param_1 + 0x536) != '\0') {
    iStack_3c = iStack_3c + 6;
  }
  uStack_34 = *(undefined4 *)(param_1 + 0x10);
  uStack_38 = *(undefined4 *)(param_1 + 0xc);
  iVar4 = FUN_6809b1f0(&uStack_40);
  iVar6 = *(int *)(param_1 + 0x3dc);
  if (iVar6 < 1) {
    iVar8 = 0;
  }
  else {
    uStack_30 = *(undefined4 *)(param_1 + 4);
    iStack_2c = *(int *)(param_1 + 8);
    if (*(char *)(param_1 + 0x536) != '\0') {
      iStack_2c = iStack_2c + 6;
    }
    uStack_24 = *(undefined4 *)(param_1 + 0x10);
    uStack_28 = *(undefined4 *)(param_1 + 0xc);
    iVar8 = *(int *)(param_1 + 0x3f0);
    iVar5 = FUN_6809b1f0(&uStack_30);
    if (iVar8 < 0x1fffff) {
      iVar6 = *(int *)(param_1 + 0x3dc);
      iVar8 = (iVar8 * (iVar5 + -2)) / iVar6;
    }
    else {
      iVar6 = *(int *)(param_1 + 0x3dc);
      iVar8 = iVar8 / (iVar6 / (iVar5 + -2));
    }
  }
  iVar4 = iVar4 + 0x10;
  sVar1 = (short)uVar7 + -1;
  uVar7 = 0xffa500;
  sVar2 = (short)uVar9;
  if ((-0x11 < iVar8) && (iVar8 <= iVar4)) {
    sVar3 = (short)uStack_40;
    uVar9 = uVar7;
    if (*(int *)(param_1 + 0x450) != 2) {
      uVar9 = 0xdd00;
    }
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),uVar9,0xffffffff);
    FUN_68087a58(*(undefined4 *)(param_1 + 0x84),(int)(short)(sVar3 + (short)iVar8),(int)sVar1,
                 (int)sVar2);
    iVar6 = *(int *)(param_1 + 0x3dc);
  }
  if (iVar6 < 1) {
    iVar8 = 0;
LAB_68128f78:
    if (iVar8 <= iVar4) {
      sVar3 = (short)uStack_40;
      uVar9 = uVar7;
      if (*(int *)(param_1 + 0x450) != 3) {
        uVar9 = 0xdd00;
      }
      FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),uVar9,0xffffffff);
      FUN_68087a58(*(undefined4 *)(param_1 + 0x84),(int)(short)(sVar3 + (short)iVar8),(int)sVar1,
                   (int)sVar2);
      iVar6 = *(int *)(param_1 + 0x3dc);
    }
  }
  else {
    uStack_30 = *(undefined4 *)(param_1 + 4);
    iStack_2c = *(int *)(param_1 + 8);
    if (*(char *)(param_1 + 0x536) != '\0') {
      iStack_2c = iStack_2c + 6;
    }
    uStack_24 = *(undefined4 *)(param_1 + 0x10);
    uStack_28 = *(undefined4 *)(param_1 + 0xc);
    iVar8 = *(int *)(param_1 + 0x3f8);
    iVar5 = FUN_6809b1f0(&uStack_30);
    if (iVar8 < 0x1fffff) {
      iVar6 = *(int *)(param_1 + 0x3dc);
      iVar8 = (iVar8 * (iVar5 + -2)) / iVar6;
    }
    else {
      iVar6 = *(int *)(param_1 + 0x3dc);
      iVar8 = iVar8 / (iVar6 / (iVar5 + -2));
    }
    if (-0x11 < iVar8) goto LAB_68128f78;
  }
  if (iVar6 < 1) {
    iVar6 = 0;
  }
  else {
    uStack_30 = *(undefined4 *)(param_1 + 4);
    iStack_2c = *(int *)(param_1 + 8);
    if (*(char *)(param_1 + 0x536) != '\0') {
      iStack_2c = iStack_2c + 6;
    }
    uStack_24 = *(undefined4 *)(param_1 + 0x10);
    uStack_28 = *(undefined4 *)(param_1 + 0xc);
    iVar6 = *(int *)(param_1 + 0x3ec);
    iVar8 = FUN_6809b1f0(&uStack_30);
    if (iVar6 < 0x1fffff) {
      iVar6 = (iVar6 * (iVar8 + -2)) / *(int *)(param_1 + 0x3dc);
    }
    else {
      iVar6 = iVar6 / (*(int *)(param_1 + 0x3dc) / (iVar8 + -2));
    }
    if (iVar6 < -0x10) goto LAB_68129046;
  }
  if (iVar6 <= iVar4) {
    sVar3 = (short)uStack_40;
    if (*(int *)(param_1 + 0x450) != 1) {
      uVar7 = 0xdd00;
    }
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),uVar7,0xffffffff);
    FUN_68087a58(*(undefined4 *)(param_1 + 0x84),(int)(short)(sVar3 + (short)iVar6),(int)sVar1,
                 (int)sVar2);
  }
LAB_68129046:
  FUN_68080b50(*(undefined4 *)(param_1 + 0x84),auStack_60);
  return;
}

