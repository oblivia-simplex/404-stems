// FUN_68127eb8 @ 0x68127eb8 (402 bytes)

void FUN_68127eb8(int param_1)

{
  short sVar1;
  int iVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [180];
  
  if (*(int *)(param_1 + 0x458) == 1) {
    sVar3 = (short)*(undefined4 *)(param_1 + 8);
    iVar5 = *(int *)(param_1 + 0x10);
    if (*(char *)(param_1 + 0x536) != '\0') {
      sVar3 = sVar3 + 6;
    }
    iVar2 = prm_get(&DAT_82e009d0,0xa5,0xffffffff);
    sVar1 = (short)iVar5 + -3;
    iVar5 = iVar5 + -0xc;
    iVar4 = 0;
    *(int *)(param_1 + 0x448) = iVar2;
    if (iVar2 == 0) goto LAB_68127f64;
    while (iVar2 = *(int *)(param_1 + 0x408 + iVar4 * 4), -1 < iVar2) {
      uVar6 = (iVar2 - *(int *)(param_1 + 0x4c0)) / *(int *)(param_1 + 0x4b8);
      FUN_68094240(*(undefined4 *)(param_1 + 0x84),0xffffff);
      if (uVar6 < 0x80) {
        FUN_6807ff18(*(undefined4 *)(param_1 + 0x84),(int)(short)uVar6,(int)(short)(sVar3 + -2),
                     (int)sVar1,1);
        if (iVar4 != 0) {
          uVar6 = uVar6 - 3;
        }
        FUN_68127e08(0x8024142a,7,9,uVar6,iVar5,0x8024142a,1);
      }
LAB_68127f64:
      do {
        if (iVar4 == 0xf) goto LAB_68127f74;
        iVar4 = iVar4 + 1;
      } while (iVar4 == *(int *)(param_1 + 0x448));
    }
LAB_68127f74:
    iVar2 = 0;
    do {
      if (iVar2 == *(int *)(param_1 + 0x448)) {
        iVar4 = *(int *)(param_1 + 0x408 + iVar2 * 4);
        if (iVar4 < 0) {
          return;
        }
        uVar6 = (iVar4 - *(int *)(param_1 + 0x4c0)) / *(int *)(param_1 + 0x4b8);
        FUN_68094240(*(undefined4 *)(param_1 + 0x84),0xffffff);
        if (uVar6 < 0x80) {
          FUN_6807ff18(*(undefined4 *)(param_1 + 0x84),(int)(short)uVar6,(int)(short)(sVar3 + -2),
                       (int)sVar1,1);
          if (iVar2 != 0) {
            uVar6 = uVar6 - 3;
          }
          FUN_6809e3a0(auStack_d8,0);
          FUN_6809e710(auStack_e8,uVar6,iVar5);
          FUN_6809e730(auStack_e8,7,9);
          FUN_6809db98(auStack_d8,0x1d);
          FUN_6809dad8(auStack_d8,0xffffff,0);
          FUN_68094040(auStack_d8,auStack_e8);
          FUN_68093fd0(auStack_d8,auStack_e8);
          FUN_6809aa60(auStack_d8,(int)(short)((short)uVar6 + 3),(int)(short)((short)iVar5 + 2),
                       0x8024142a);
          FUN_6809e3e0(auStack_d8);
        }
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 != 0x10);
  }
  return;
}

