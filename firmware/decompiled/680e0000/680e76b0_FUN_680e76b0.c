// FUN_680e76b0 @ 0x680e76b0 (42 bytes)

void FUN_680e76b0(int param_1)

{
  short sVar1;
  short sVar3;
  int iVar4;
  undefined4 uVar5;
  short sVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  short sVar2;
  
  if (*(uint *)(param_1 + 0x9c) < 4) {
    iVar7 = *(int *)(param_1 + 0xa8);
    iVar8 = *(int *)(param_1 + 8);
    sVar3 = (short)*(undefined4 *)(param_1 + 4);
    sVar1 = (short)*(undefined4 *)(param_1 + 0xc);
    sVar2 = (short)iVar8;
    sVar6 = (short)*(undefined4 *)(param_1 + 0x10);
    switch(*(uint *)(param_1 + 0x9c)) {
    case 0:
      FUN_68094240(*(undefined4 *)(param_1 + 0x84),*(undefined4 *)(param_1 + 0xa4));
      iVar11 = (int)sVar3;
      iVar4 = (int)sVar1;
      FUN_6809daa8(*(undefined4 *)(param_1 + 0x84),iVar11,
                   (int)(short)((short)*(undefined4 *)(param_1 + 0xa0) + sVar2),iVar4);
      iVar9 = *(int *)(param_1 + 0xa0);
      if (1 < iVar9) {
        iVar10 = 1;
        do {
          iVar8 = iVar8 + -1;
          sVar6 = (short)iVar9;
          if (*(int *)(param_1 + 0xa8) != 100) {
            iVar9 = iVar7 * *(int *)(param_1 + 0xa8);
            iVar7 = iVar9 / 100;
            if (0x4e83 < iVar9) {
              iVar7 = 200;
            }
            if (iVar9 < -99) {
              iVar7 = 0;
            }
            uVar5 = FUN_68148840(*(undefined4 *)(param_1 + 0xa4),iVar7);
            FUN_68094240(*(undefined4 *)(param_1 + 0x84),uVar5);
            sVar6 = (short)*(undefined4 *)(param_1 + 0xa0);
          }
          FUN_6809daa8(*(undefined4 *)(param_1 + 0x84),iVar11,(int)(short)(sVar6 + (short)iVar8),
                       iVar4);
          FUN_6809daa8(*(undefined4 *)(param_1 + 0x84),iVar11,
                       (int)(short)((short)*(undefined4 *)(param_1 + 0xa0) + sVar2 + (short)iVar10),
                       iVar4);
          iVar10 = iVar10 + 1;
          iVar9 = *(int *)(param_1 + 0xa0);
        } while (iVar10 < iVar9);
      }
      break;
    case 1:
      sVar3 = (short)*(undefined4 *)(param_1 + 0xa0) + sVar3;
      FUN_68094240(*(undefined4 *)(param_1 + 0x84),*(undefined4 *)(param_1 + 0xa4));
      iVar8 = (int)sVar2;
      iVar9 = (int)sVar6;
      FUN_68087a58(*(undefined4 *)(param_1 + 0x84),(int)sVar3,iVar8,iVar9);
      if (1 < *(int *)(param_1 + 0xa0)) {
        iVar11 = 1;
        sVar6 = -1;
        do {
          if (*(int *)(param_1 + 0xa8) != 100) {
            iVar4 = iVar7 * *(int *)(param_1 + 0xa8);
            iVar7 = iVar4 / 100;
            if (0x4e83 < iVar4) {
              iVar7 = 200;
            }
            if (iVar4 < -99) {
              iVar7 = 0;
            }
            uVar5 = FUN_68148840(*(undefined4 *)(param_1 + 0xa4),iVar7);
            FUN_68094240(*(undefined4 *)(param_1 + 0x84),uVar5);
          }
          FUN_68087a58(*(undefined4 *)(param_1 + 0x84),(int)(short)(sVar3 + sVar6),iVar8,iVar9);
          FUN_68087a58(*(undefined4 *)(param_1 + 0x84),(int)(short)(sVar3 + (short)iVar11),iVar8,
                       iVar9);
          iVar11 = iVar11 + 1;
          sVar6 = sVar6 + -1;
        } while (iVar11 < *(int *)(param_1 + 0xa0));
      }
      break;
    case 2:
      FUN_68094240(*(undefined4 *)(param_1 + 0x84),*(undefined4 *)(param_1 + 0xa4));
      iVar4 = (int)sVar3;
      iVar11 = (int)sVar1;
      FUN_68083be8(*(undefined4 *)(param_1 + 0x84),iVar4,
                   (int)(short)((short)*(undefined4 *)(param_1 + 0xa0) + sVar2),iVar11,1);
      iVar9 = *(int *)(param_1 + 0xa0);
      if (1 < iVar9) {
        iVar10 = 1;
        do {
          iVar8 = iVar8 + -1;
          sVar6 = (short)iVar9;
          if (*(int *)(param_1 + 0xa8) != 100) {
            iVar9 = iVar7 * *(int *)(param_1 + 0xa8);
            iVar7 = iVar9 / 100;
            if (0x4e83 < iVar9) {
              iVar7 = 200;
            }
            if (iVar9 < -99) {
              iVar7 = 0;
            }
            uVar5 = FUN_68148840(*(undefined4 *)(param_1 + 0xa4),iVar7);
            FUN_68094240(*(undefined4 *)(param_1 + 0x84),uVar5);
            sVar6 = (short)*(undefined4 *)(param_1 + 0xa0);
          }
          FUN_68083be8(*(undefined4 *)(param_1 + 0x84),iVar4,(int)(short)(sVar6 + (short)iVar8),
                       iVar11,1);
          FUN_68083be8(*(undefined4 *)(param_1 + 0x84),iVar4,
                       (int)(short)((short)*(undefined4 *)(param_1 + 0xa0) + sVar2 + (short)iVar10),
                       iVar11,1);
          iVar10 = iVar10 + 1;
          iVar9 = *(int *)(param_1 + 0xa0);
        } while (iVar10 < iVar9);
      }
      break;
    case 3:
      sVar3 = (short)*(undefined4 *)(param_1 + 0xa0) + sVar3;
      FUN_68094240(*(undefined4 *)(param_1 + 0x84),*(undefined4 *)(param_1 + 0xa4));
      iVar9 = (int)sVar2;
      iVar8 = (int)sVar6;
      FUN_6807ff18(*(undefined4 *)(param_1 + 0x84),(int)sVar3,iVar9,iVar8,1);
      if (1 < *(int *)(param_1 + 0xa0)) {
        sVar6 = -1;
        iVar11 = 1;
        do {
          if (*(int *)(param_1 + 0xa8) != 100) {
            iVar4 = iVar7 * *(int *)(param_1 + 0xa8);
            iVar7 = iVar4 / 100;
            if (0x4e83 < iVar4) {
              iVar7 = 200;
            }
            if (iVar4 < -99) {
              iVar7 = 0;
            }
            uVar5 = FUN_68148840(*(undefined4 *)(param_1 + 0xa4),iVar7);
            FUN_68094240(*(undefined4 *)(param_1 + 0x84),uVar5);
          }
          FUN_6807ff18(*(undefined4 *)(param_1 + 0x84),(int)(short)(sVar3 + sVar6),iVar9,iVar8,1);
          FUN_6807ff18(*(undefined4 *)(param_1 + 0x84),(int)(short)(sVar3 + (short)iVar11),iVar9,
                       iVar8,1);
          iVar11 = iVar11 + 1;
          sVar6 = sVar6 + -1;
        } while (iVar11 < *(int *)(param_1 + 0xa0));
      }
    }
  }
  return;
}

