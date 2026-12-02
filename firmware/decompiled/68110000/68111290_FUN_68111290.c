// FUN_68111290 @ 0x68111290 (1304 bytes)

void FUN_68111290(int param_1)

{
  short sVar1;
  short sVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  undefined1 auStack_e8 [16];
  uint uStack_d8;
  int iStack_d4;
  int iStack_d0;
  int iStack_cc;
  int iStack_c8;
  int iStack_c4;
  
  iVar5 = *(int *)(param_1 + 8);
  iVar4 = *(int *)(param_1 + 0x10);
  if (*(char *)(param_1 + 0x564) != '\0') {
    iVar5 = iVar5 + 6;
  }
  iVar10 = iVar4 + -1;
  sVar2 = (short)iVar4;
  sVar1 = (short)iVar5;
  if (*(int *)(param_1 + 0x474) == 2) {
    if (*(int *)(param_1 + 0x478) == 1) {
      iVar6 = (*(int *)(param_1 + 0x3fc) - *(int *)(param_1 + 0x4e4)) / *(int *)(param_1 + 0x4d8);
      *(int *)(param_1 + 0x3f0) = iVar6;
      if (iVar6 - 1U < 0x7f) {
        FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0x100000f,0x1000000);
        FUN_68059c00(*(undefined4 *)(param_1 + 0x84),(int)(short)iVar6,(int)sVar1,
                     (int)(short)(sVar2 + -3),0);
        uVar8 = *(undefined4 *)(param_1 + 0x3f0);
        FUN_6809e3a0(&uStack_d8,0);
        FUN_6809e710(auStack_e8,uVar8,iVar5);
        FUN_6809e730(auStack_e8,7,9);
        FUN_6809db98(&uStack_d8,0x1d);
        FUN_6809dad8(&uStack_d8,0xffffff,0);
        FUN_68094040(&uStack_d8,auStack_e8);
        FUN_68093fd0(&uStack_d8,auStack_e8);
        FUN_6809aa60(&uStack_d8,(int)(short)((short)uVar8 + 3),(int)(short)(sVar1 + 2),0x8023d30c);
        FUN_6809e3e0(&uStack_d8);
      }
      iVar6 = *(int *)(param_1 + 0x3f4);
      if (iVar6 - 1U < 0x7f) {
        FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0x100000f,0x1000000);
        FUN_68059c00(*(undefined4 *)(param_1 + 0x84),(int)(short)iVar6,(int)sVar1,
                     (int)(short)(iVar4 + -2),0);
        iStack_d0 = *(int *)(param_1 + 0x3f4);
        uStack_d8 = iStack_d0 - 1;
        iStack_c8 = iStack_d0 + 1;
        iStack_d4 = iVar10;
        iStack_cc = iVar4 + -2;
        iStack_c4 = iVar10;
        FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0x1000000,0x100000f);
        FUN_68081028(*(undefined4 *)(param_1 + 0x84),&uStack_d8);
      }
    }
  }
  else if (*(int *)(param_1 + 0x474) == 1) {
    iVar6 = (*(int *)(param_1 + 0x3fc) - *(int *)(param_1 + 0x4e4)) / *(int *)(param_1 + 0x4d8);
    *(int *)(param_1 + 0x3f0) = iVar6;
    if (iVar6 - 1U < 0x7f) {
      FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0x100000f,0x1000000);
      FUN_68059c00(*(undefined4 *)(param_1 + 0x84),(int)(short)iVar6,(int)sVar1,
                   (int)(short)(sVar2 + -3),0);
      uVar8 = *(undefined4 *)(param_1 + 0x3f0);
      FUN_6809e3a0(&uStack_d8,0);
      FUN_6809e710(auStack_e8,uVar8,iVar5);
      FUN_6809e730(auStack_e8,7,9);
      FUN_6809db98(&uStack_d8,0x1d);
      FUN_6809dad8(&uStack_d8,0xffffff,0);
      FUN_68094040(&uStack_d8,auStack_e8);
      FUN_68093fd0(&uStack_d8,auStack_e8);
      FUN_6809aa60(&uStack_d8,(int)(short)((short)uVar8 + 3),(int)(short)(sVar1 + 2),0x8023d30c);
      FUN_6809e3e0(&uStack_d8);
    }
    iVar5 = *(int *)(param_1 + 0x3f4);
    if (0x7e < iVar5 - 1U) {
      return;
    }
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0x100000f,0x1000000);
    FUN_68059c00(*(undefined4 *)(param_1 + 0x84),(int)(short)iVar5,(int)sVar1,
                 (int)(short)(iVar4 + -2),0);
    iStack_d0 = *(int *)(param_1 + 0x3f4);
    uStack_d8 = iStack_d0 - 1;
    iStack_c8 = iStack_d0 + 1;
    iStack_d4 = iVar10;
    iStack_cc = iVar4 + -2;
    iStack_c4 = iVar10;
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0x1000000,0x100000f);
    FUN_68081028(*(undefined4 *)(param_1 + 0x84),&uStack_d8);
    return;
  }
  iVar7 = *(int *)(param_1 + 0x4e4);
  iVar6 = *(int *)(param_1 + 0x4d8);
  uVar14 = (*(int *)(param_1 + 0x408) - iVar7) / iVar6;
  iVar11 = *(int *)(param_1 + 0x40c) - iVar7;
  iVar13 = *(int *)(param_1 + 0x414);
  FUN_68094240(*(undefined4 *)(param_1 + 0x84),0xffffff);
  iVar9 = *(int *)(param_1 + 0x3f4);
  if (iVar9 - 1U < 0x7f) {
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0x100000f,0x1000000);
    FUN_68059c00(*(undefined4 *)(param_1 + 0x84),(int)(short)iVar9,(int)sVar1,
                 (int)(short)(sVar2 + -3),0);
  }
  if (uVar14 < 0x80) {
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0x100000f,0x1000000);
    FUN_68059c00(*(undefined4 *)(param_1 + 0x84),(int)(short)uVar14,(int)sVar1,
                 (int)(short)(sVar2 + -2),0);
  }
  uVar3 = (iVar13 - iVar7) / iVar6;
  if (((uint)(iVar11 / iVar6) < 0x80) && (*(int *)(param_1 + 0x410) != 0)) {
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0x100000f,0x1000000);
    FUN_68059c00(*(undefined4 *)(param_1 + 0x84),(int)(short)(iVar11 / iVar6),(int)sVar1,
                 (int)(short)(sVar2 + -3),0);
  }
  uVar12 = iVar11 / iVar6;
  if (uVar3 < 0x80) {
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0x100000f,0x1000000);
    FUN_68059c00(*(undefined4 *)(param_1 + 0x84),(int)(short)uVar3,(int)sVar1,
                 (int)(short)(sVar2 + -3),0);
  }
  if (uVar14 < 0x80) {
    FUN_6809e3a0(&uStack_d8,0);
    FUN_6809e710(auStack_e8,uVar14,iVar4 + -0xb);
    FUN_6809e730(auStack_e8,7,9);
    FUN_6809db98(&uStack_d8,0x1d);
    FUN_6809dad8(&uStack_d8,0xffffff,0);
    FUN_68094040(&uStack_d8,auStack_e8);
    FUN_68093fd0(&uStack_d8,auStack_e8);
    FUN_6809aa60(&uStack_d8,(int)(short)((short)uVar14 + 3),(int)(short)(sVar2 + -9),0x681117ac);
    FUN_6809e3e0(&uStack_d8);
  }
  if ((uVar12 < 0x80) && (*(int *)(param_1 + 0x410) != 0)) {
    if (0x7b < (int)uVar12) {
      uVar12 = 0x7c;
    }
    if ((int)uVar12 < 4) {
      uVar12 = 3;
    }
    FUN_6809e3a0(&uStack_d8,0);
    FUN_6809e710(auStack_e8,uVar12 - 3,iVar5);
    FUN_6809e730(auStack_e8,7,9);
    FUN_6809db98(&uStack_d8,0x1d);
    FUN_6809dad8(&uStack_d8,0xffffff,0);
    FUN_68094040(&uStack_d8,auStack_e8);
    FUN_68093fd0(&uStack_d8,auStack_e8);
    FUN_6809aa60(&uStack_d8,(int)(short)uVar12,(int)(short)(sVar1 + 2),0x681117b0);
    FUN_6809e3e0(&uStack_d8);
  }
  if (uVar3 < 0x80) {
    FUN_6809e3a0(&uStack_d8,0);
    FUN_6809e710(auStack_e8,uVar3 - 6,iVar4 + -0xb);
    FUN_6809e730(auStack_e8,7,9);
    FUN_6809db98(&uStack_d8,0x1d);
    FUN_6809dad8(&uStack_d8,0xffffff,0);
    FUN_68094040(&uStack_d8,auStack_e8);
    FUN_68093fd0(&uStack_d8,auStack_e8);
    FUN_6809aa60(&uStack_d8,(int)(short)((short)uVar3 + -3),(int)(short)(sVar2 + -9),0x681117b4);
    FUN_6809e3e0(&uStack_d8);
  }
  iStack_d0 = *(int *)(param_1 + 0x3f4);
  uStack_d8 = iStack_d0 - 1;
  if (uStack_d8 < 0x7f) {
    iStack_cc = iVar4 + -2;
    iStack_c8 = iStack_d0 + 1;
    iStack_d4 = iVar10;
    iStack_c4 = iVar10;
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0x1000000,0x100000f);
    FUN_68081028(*(undefined4 *)(param_1 + 0x84),&uStack_d8);
  }
  return;
}

