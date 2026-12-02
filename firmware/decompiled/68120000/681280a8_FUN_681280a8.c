// FUN_681280a8 @ 0x681280a8 (912 bytes)

/* WARNING: Type propagation algorithm not settling */

void FUN_681280a8(int param_1)

{
  short sVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  undefined1 auStack_1ac [180];
  undefined4 uStack_f8;
  int iStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined1 auStack_e8 [16];
  uint uStack_d8;
  int iStack_d4;
  int iStack_d0;
  int iStack_cc;
  int iStack_c8;
  int iStack_c4;
  
  iVar6 = *(int *)(param_1 + 8);
  iVar4 = *(int *)(param_1 + 0x10);
  if (*(char *)(param_1 + 0x536) != '\0') {
    iVar6 = iVar6 + 6;
  }
  iVar9 = iVar4 + -2;
  uStack_f8 = 0;
  uStack_f0 = 0x14;
  uStack_ec = 0x40;
  iStack_f4 = iVar9;
  uVar5 = FUN_6809e3a0(auStack_1ac,0);
  FUN_6809dad8(uVar5,0x100000f,0x1000000);
  FUN_68094040(auStack_1ac,&uStack_f8);
  uStack_f8 = 0x6c;
  uStack_f0 = 0x7f;
  uStack_ec = 0x40;
  iStack_f4 = iVar9;
  FUN_68094040(auStack_1ac,&uStack_f8);
  iVar7 = *(int *)(param_1 + 0x4c0);
  iVar12 = *(int *)(param_1 + 0x4b8);
  iVar10 = *(int *)(param_1 + 0x3f0);
  uVar11 = (*(int *)(param_1 + 0x3ec) - iVar7) / iVar12;
  iVar8 = *(int *)(param_1 + 0x3f8) - iVar7;
  FUN_68094240(*(undefined4 *)(param_1 + 0x84),0xffffff);
  sVar1 = (short)iVar9;
  sVar2 = (short)iVar6;
  if (*(int *)(param_1 + 0x3d8) - 1U < 0x7f) {
    FUN_6807ff18(*(undefined4 *)(param_1 + 0x84),(int)(short)*(int *)(param_1 + 0x3d8),
                 (int)(short)(sVar2 + -6),(int)sVar1,1);
  }
  if (uVar11 < 0x80) {
    FUN_6807ff18(*(undefined4 *)(param_1 + 0x84),(int)(short)uVar11,(int)(short)(sVar2 + -6),
                 (int)(short)((short)iVar4 + 1),1);
    FUN_6809e3a0(&uStack_d8,0);
    FUN_6809e710(auStack_e8,uVar11 + 4,iVar9);
    FUN_6809e730(auStack_e8,7,9);
    FUN_6809db98(&uStack_d8,0x1d);
    FUN_6809dad8(&uStack_d8,0xffffff,0);
    FUN_68094040(&uStack_d8,auStack_e8);
    FUN_68093fd0(&uStack_d8,auStack_e8);
    FUN_6809aa60(&uStack_d8,(int)(short)((short)uVar11 + 7),(int)(short)(sVar1 + 2),0x8023f5cf);
    FUN_6809e3e0(&uStack_d8);
  }
  uVar11 = (iVar10 - iVar7) / iVar12;
  if ((uint)(iVar8 / iVar12) < 0x80) {
    iVar8 = iVar8 / iVar12;
    sVar3 = (short)iVar8;
    FUN_6807ff18(*(undefined4 *)(param_1 + 0x84),(int)sVar3,(int)(short)(sVar2 + -6),
                 (int)(short)((short)iVar4 + 1),1);
    FUN_6809e3a0(&uStack_d8,0);
    FUN_6809e710(auStack_e8,iVar8 + -10,iVar9);
    FUN_6809e730(auStack_e8,7,9);
    FUN_6809db98(&uStack_d8,0x1d);
    FUN_6809dad8(&uStack_d8,0xffffff,0);
    FUN_68094040(&uStack_d8,auStack_e8);
    FUN_68093fd0(&uStack_d8,auStack_e8);
    FUN_6809aa60(&uStack_d8,(int)(short)(sVar3 + -7),(int)(short)(sVar1 + 2),s_QTIZE_8023f153 + 4);
    FUN_6809e3e0(&uStack_d8);
  }
  if ((0x7f < uVar11) || (*(int *)(param_1 + 0x3f4) == 0)) goto LAB_681283f4;
  sVar3 = (short)uVar11;
  FUN_6807ff18(*(undefined4 *)(param_1 + 0x84),(int)sVar3,(int)(short)(sVar2 + -3),(int)sVar1,1);
  if ((int)uVar11 < 5) {
    FUN_6809e3a0(&uStack_d8,0);
    FUN_6809e710(auStack_e8,uVar11,iVar6);
    FUN_6809e730(auStack_e8,7,9);
    FUN_6809db98(&uStack_d8,0x1d);
    FUN_6809dad8(&uStack_d8,0xffffff,0);
    FUN_68094040(&uStack_d8,auStack_e8);
    FUN_68093fd0(&uStack_d8,auStack_e8);
    sVar3 = sVar3 + 3;
LAB_68128376:
    FUN_6809aa60(&uStack_d8,(int)sVar3,(int)(short)(sVar2 + 2),0x80241768);
  }
  else {
    if (0x7b < (int)uVar11) {
      FUN_6809e3a0(&uStack_d8,0);
      FUN_6809e710(auStack_e8,uVar11 - 6,iVar6);
      FUN_6809e730(auStack_e8,7,9);
      FUN_6809db98(&uStack_d8,0x1d);
      FUN_6809dad8(&uStack_d8,0xffffff,0);
      FUN_68094040(&uStack_d8,auStack_e8);
      FUN_68093fd0(&uStack_d8,auStack_e8);
      sVar3 = sVar3 + -3;
      goto LAB_68128376;
    }
    FUN_6809e3a0(&uStack_d8,0);
    FUN_6809e710(auStack_e8,uVar11 - 3,iVar6);
    FUN_6809e730(auStack_e8,7,9);
    FUN_6809db98(&uStack_d8,0x1d);
    FUN_6809dad8(&uStack_d8,0xffffff,0);
    FUN_68094040(&uStack_d8,auStack_e8);
    FUN_68093fd0(&uStack_d8,auStack_e8);
    FUN_6809aa60(&uStack_d8,(int)sVar3,(int)(short)(sVar2 + 2),0x80241768);
  }
  FUN_6809e3e0(&uStack_d8);
LAB_681283f4:
  iVar6 = *(int *)(param_1 + 0x3d8);
  if (iVar6 - 1U < 0x7f) {
    iStack_d4 = iVar4 + -1;
    iStack_c8 = iVar6 + 1;
    uStack_d8 = iVar6 - 1U;
    iStack_d0 = iVar6;
    iStack_cc = iVar9;
    iStack_c4 = iStack_d4;
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0x1000000,0x100000f);
    FUN_68081028(*(undefined4 *)(param_1 + 0x84),&uStack_d8);
  }
  FUN_6809e3e0(auStack_1ac);
  return;
}

