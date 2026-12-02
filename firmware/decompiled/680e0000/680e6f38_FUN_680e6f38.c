// FUN_680e6f38 @ 0x680e6f38 (940 bytes)

void FUN_680e6f38(int param_1)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined1 auStack_94 [16];
  int iStack_84;
  undefined4 uStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  undefined4 uStack_70;
  int iStack_6c;
  int iStack_68;
  undefined1 auStack_64 [64];
  
  iStack_74 = *(int *)(param_1 + 4);
  uStack_70 = *(undefined4 *)(param_1 + 8);
  iStack_6c = *(int *)(param_1 + 0xc);
  iStack_68 = *(int *)(param_1 + 0x10);
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0x100000f,0x1000000);
  FUN_68094040(*(undefined4 *)(param_1 + 0x84),&iStack_74);
  FUN_68087738(*(undefined4 *)(param_1 + 0x84),auStack_94);
  FUN_68080b50(*(undefined4 *)(param_1 + 0x84),&iStack_74);
  FUN_6809db98(*(undefined4 *)(param_1 + 0x84),(int)*(short *)(param_1 + 0x32c));
  uVar3 = uStack_70;
  iVar10 = iStack_74;
  sVar1 = (short)iStack_74;
  FUN_6809daa8(*(undefined4 *)(param_1 + 0x84),(int)sVar1,(int)(short)iStack_68,
               (int)(short)iStack_6c);
  if (*(int *)(param_1 + 0x334) == 0) {
    sVar4 = (short)iStack_6c;
    iVar9 = *(int *)(param_1 + 0x31c);
    iStack_84 = iStack_74;
    uStack_80 = uStack_70;
    iStack_7c = iStack_6c;
    iStack_78 = iStack_68;
    FUN_6809db98(*(undefined4 *)(param_1 + 0x84),0x11);
                    /* "%2d/%2d" */
    thunk_EXT_FUN_0000e680
              (auStack_64,s__2d__2d_680e72e8,*(int *)(param_1 + 800) + 1,
               *(undefined4 *)(param_1 + 0x328));
    sVar2 = (short)uVar3;
    iVar5 = (int)(short)(sVar2 + 2);
    FUN_68094078(*(undefined4 *)(param_1 + 0x84),(int)(short)(sVar4 + -5),iVar5,auStack_64);
    if (*(int *)(param_1 + 0x334) == 0) {
      if (0 < *(int *)(param_1 + 0x31c)) {
        FUN_68087a58(*(undefined4 *)(param_1 + 0x84),(int)(short)(sVar1 + 3),(int)(short)(sVar2 + 4)
                     ,(int)(short)(sVar2 + 4));
        FUN_68087a58(*(undefined4 *)(param_1 + 0x84),(int)(short)(sVar1 + 4),(int)(short)(sVar2 + 3)
                     ,(int)(short)(sVar2 + 5));
        FUN_68087a58(*(undefined4 *)(param_1 + 0x84),(int)(short)(sVar1 + 5),iVar5,
                     (int)(short)(sVar2 + 6));
        iVar10 = iVar10 + 10;
        iStack_84 = iVar10;
        if (*(int *)(param_1 + 0x334) != 0) goto LAB_680e701a;
      }
      if (*(int *)(param_1 + 0x31c) + *(int *)(param_1 + 0x324) < *(int *)(param_1 + 0x328)) {
        sVar1 = (short)iStack_6c;
        FUN_68087a58(*(undefined4 *)(param_1 + 0x84),(int)(short)((short)iStack_6c + -0x14),
                     (int)(short)(sVar2 + 4),(int)(short)(sVar2 + 4));
        FUN_68087a58(*(undefined4 *)(param_1 + 0x84),(int)(short)(sVar1 + -0x15),
                     (int)(short)(sVar2 + 3),(int)(short)(sVar2 + 5));
        FUN_68087a58(*(undefined4 *)(param_1 + 0x84),(int)(short)(sVar1 + -0x16),iVar5,
                     (int)(short)(sVar2 + 6));
        iStack_7c = iStack_6c + -0x1a;
      }
    }
  }
  else {
    iVar9 = 0;
    iStack_78 = iStack_68;
    iStack_7c = iStack_6c;
    iStack_84 = iStack_74;
    uStack_80 = uStack_70;
  }
LAB_680e701a:
  FUN_68080b50(*(undefined4 *)(param_1 + 0x84),&iStack_84);
  iVar5 = *(int *)(param_1 + 0x328);
  if (((iVar9 < iVar5) && (-1 < iVar9)) && (0 < iVar5)) {
    iVar12 = 0;
    do {
      iVar7 = iVar9 + iVar12;
      iVar5 = *(int *)(param_1 + 800);
      iVar6 = 0x32c;
      if (iVar7 == iVar5) {
        iVar6 = 0x330;
      }
      FUN_6809db98(*(undefined4 *)(param_1 + 0x84),(int)*(short *)(param_1 + iVar6));
      iVar6 = FUN_6809a4b0(*(undefined4 *)(param_1 + 0x84),
                           *(undefined4 *)(param_1 + iVar9 * 4 + 0x29c + iVar12 * 4));
      iVar6 = iVar10 + iVar6;
      FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0x100000f,0x1000000);
      sVar1 = (short)iVar10;
      iVar8 = (int)sVar1;
      FUN_68087a80(*(undefined4 *)(param_1 + 0x84),(int)(short)(sVar1 + 2),
                   (int)(short)((short)uStack_70 + 1),iVar8,(int)(short)((short)iStack_68 + -2));
      FUN_6809daa8(*(undefined4 *)(param_1 + 0x84),(int)(short)(sVar1 + 3),(int)(short)uStack_70,
                   (int)(short)((short)iVar6 + 6));
      iVar11 = (int)(short)(iVar6 + 9);
      FUN_68087a80(*(undefined4 *)(param_1 + 0x84),(int)(short)((short)iVar6 + 7),
                   (int)(short)((short)uStack_70 + 1),iVar11,(int)(short)((short)iStack_68 + -2));
      if (iVar7 == iVar5) {
        FUN_68148a98(*(undefined4 *)(param_1 + 0x84),iVar8,(int)(short)iStack_68,iVar11);
        FUN_68148a98(*(undefined4 *)(param_1 + 0x84),iVar8,(int)(short)((short)iStack_68 + -1),
                     iVar11);
        FUN_68082d38(*(undefined4 *)(param_1 + 0x84),iVar10 + -1,iStack_68 + -1);
        FUN_68082d38(*(undefined4 *)(param_1 + 0x84),iVar6 + 10,iStack_68 + -1);
      }
      iVar5 = *(int *)(param_1 + 0x328);
    } while ((iVar7 + 1 < iVar5) && (iVar12 = iVar12 + 1, iVar10 = iVar6 + 9, iVar12 < iVar5));
  }
  iVar10 = iStack_74;
  if (*(int *)(param_1 + 0x334) == 0) {
    iVar9 = *(int *)(param_1 + 0x31c);
    if (0 < iVar9) {
      iVar10 = iStack_74 + 10;
    }
    if (iVar5 <= iVar9) goto LAB_680e7222;
  }
  else {
    iVar9 = 0;
    if (iVar5 < 1) goto LAB_680e7222;
  }
  if ((-1 < iVar9) && (0 < iVar5)) {
    iVar12 = param_1 + 0x29c;
    sVar1 = (short)uStack_70;
    iVar5 = 0;
    do {
      iVar7 = *(int *)(param_1 + 800);
      iVar6 = 0x32c;
      if (iVar9 == iVar7) {
        iVar6 = 0x330;
      }
      FUN_6809db98(*(undefined4 *)(param_1 + 0x84),(int)*(short *)(param_1 + iVar6));
      iVar6 = FUN_6809a4b0(*(undefined4 *)(param_1 + 0x84),*(undefined4 *)(iVar12 + iVar9 * 4));
      iVar6 = iVar6 + 9;
      if (*(int *)(iVar12 + iVar5 * 4) != 0) {
        iVar8 = 0x32c;
        if (iVar9 == iVar7) {
          iVar8 = 0x330;
        }
        FUN_6809db98(*(undefined4 *)(param_1 + 0x84),(int)*(short *)(param_1 + iVar8));
        FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0x100000f,0x1000000);
        FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),
                     (int)(short)((short)iVar10 + (short)((uint)(iVar6 - (iVar6 >> 0x1f)) >> 1)),
                     (int)(short)(sVar1 + 2),*(undefined4 *)(iVar12 + iVar9 * 4));
      }
      iVar9 = iVar9 + 1;
      if (*(int *)(param_1 + 0x328) <= iVar9) break;
      iVar5 = iVar5 + 1;
      iVar10 = iVar10 + iVar6;
    } while (iVar5 < *(int *)(param_1 + 0x328));
  }
LAB_680e7222:
  FUN_68080b50(*(undefined4 *)(param_1 + 0x84),auStack_94);
  return;
}

