// FUN_68110dd8 @ 0x68110dd8 (468 bytes)

void FUN_68110dd8(int param_1)

{
  short sVar1;
  int iVar2;
  short sVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [180];
  
  if ((*(int *)(param_1 + 0x474) == 1) ||
     ((*(int *)(param_1 + 0x474) == 2 && (*(int *)(param_1 + 0x478) != 0)))) {
    sVar3 = (short)*(undefined4 *)(param_1 + 8);
    iVar4 = *(int *)(param_1 + 0x10);
    if (*(char *)(param_1 + 0x564) != '\0') {
      sVar3 = sVar3 + 6;
    }
    iVar2 = prm_get(&DAT_82e009d0,0xa5,(int)*(short *)(param_1 + 0x484));
    sVar1 = (short)iVar4 + -3;
    iVar6 = 0;
    *(int *)(param_1 + 0x464) = iVar2;
    iVar4 = iVar4 + -0xb;
    if (iVar2 == 0) goto LAB_68110eb4;
    while (iVar2 = *(int *)(param_1 + iVar6 * 4 + 0x424), -1 < iVar2) {
      uVar5 = (iVar2 - *(int *)(param_1 + 0x4e4)) / *(int *)(param_1 + 0x4d8);
      FUN_68094240(*(undefined4 *)(param_1 + 0x84),0xffffff);
      if (0x7f < uVar5) goto LAB_68110eb4;
      FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0x100000f,0x1000000);
      FUN_68059c00(*(undefined4 *)(param_1 + 0x84),(int)(short)uVar5,(int)sVar3,(int)sVar1,0);
      if (iVar6 != 0) {
        FUN_68110c70(iVar4,7,9,uVar5 - 3,iVar4,0x8024142a,1);
        goto LAB_68110eb4;
      }
      iVar6 = 1;
      if (*(int *)(param_1 + 0x464) == 1) {
LAB_68110eb4:
        do {
          iVar6 = iVar6 + 1;
          if (iVar6 == 0x10) goto LAB_68110ec4;
        } while (iVar6 == *(int *)(param_1 + 0x464));
      }
    }
LAB_68110ec4:
    iVar2 = 0;
    do {
      if (iVar2 == *(int *)(param_1 + 0x464)) {
        iVar6 = *(int *)(param_1 + 0x424 + iVar2 * 4);
        if (iVar6 < 0) {
          return;
        }
        uVar5 = (iVar6 - *(int *)(param_1 + 0x4e4)) / *(int *)(param_1 + 0x4d8);
        FUN_68094240(*(undefined4 *)(param_1 + 0x84),0xffffff);
        if (uVar5 < 0x80) {
          FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0x100000f,0x1000000);
          FUN_68059c00(*(undefined4 *)(param_1 + 0x84),(int)(short)uVar5,(int)sVar3,(int)sVar1,0);
          if (iVar2 != 0) {
            FUN_6809e3a0(auStack_d8,0);
            FUN_6809e710(auStack_e8,uVar5 - 3,iVar4);
            FUN_6809e730(auStack_e8,7,9);
            FUN_6809db98(auStack_d8,0x1d);
            FUN_6809dad8(auStack_d8,0xffffff,0);
            FUN_68094040(auStack_d8,auStack_e8);
            FUN_68093fd0(auStack_d8,auStack_e8);
            FUN_6809aa60(auStack_d8,(int)(short)uVar5,(int)(short)((short)iVar4 + 2),0x8024142a);
            FUN_6809e3e0(auStack_d8);
          }
        }
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 != 0x10);
  }
  return;
}

