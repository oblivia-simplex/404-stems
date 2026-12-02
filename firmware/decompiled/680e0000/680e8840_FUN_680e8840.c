// FUN_680e8840 @ 0x680e8840 (866 bytes)

void FUN_680e8840(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4,int param_5,
                 int param_6)

{
  bool bVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  undefined1 auStack_44 [16];
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  
  iStack_28 = param_2[3];
  iStack_2c = param_2[2];
  iStack_30 = param_2[1];
  iStack_34 = *param_2;
  FUN_68093f38(&iStack_34,0xffffffff,0xffffffff);
  iVar5 = iStack_30;
  uVar6 = 0x100000f;
  if (param_6 != 0) {
    uVar6 = 0x1000000;
  }
  iVar14 = 0;
  iVar15 = 0;
  uVar7 = 0x1000000;
  iVar9 = iStack_34;
  if (param_6 != 0) {
    uVar7 = 0x100000f;
  }
  do {
    if (*(int *)((int)param_1 + iVar14 + 0x104) == 3) {
      return;
    }
    iVar13 = *(int *)((int)param_1 + iVar14 + 0x100);
    if (iVar13 < 0) {
      iVar13 = iStack_2c - iVar9;
joined_r0x680e88cc:
      if (param_5 == 0) {
        bVar1 = false;
      }
      else if (param_1[0x2d] < 0) {
        bVar1 = true;
      }
      else {
        bVar1 = param_1[0x2d] == iVar15;
      }
      iVar16 = iVar13 + iVar9;
      iStack_50 = iStack_30 + -1;
      iStack_4c = iVar16 + -1;
      iStack_48 = iStack_28 + 1;
      iStack_54 = iVar9;
      FUN_6809dad8(param_1[0x21],uVar6,uVar7);
      FUN_68094040(param_1[0x21],&iStack_54);
      iVar8 = *(int *)((int)param_1 + iVar14 + 0x104);
      sVar2 = (short)iVar9;
      sVar4 = (short)iVar16;
      if (iVar8 == 0) {
        iVar8 = (**(code **)(*param_1 + 0x10c))(param_1,param_4,iVar15);
        if (iVar8 != 0) {
          FUN_6809db98(param_1[0x21],(int)*(short *)((int)param_1 + iVar14 + 0x114));
          if ((!bVar1) && (param_6 == 0)) {
            iVar12 = param_1[0x21];
            uVar10 = (**(code **)(*param_1 + 0x114))(param_1,param_4,iVar15);
            FUN_68094240(iVar12,uVar10);
          }
          iVar12 = *(int *)((int)param_1 + iVar14 + 0x108);
          sVar3 = (short)iVar5 + (short)*(undefined4 *)((int)param_1 + iVar14 + 0x110);
          if (iVar12 == 2) {
            FUN_68094078(param_1[0x21],
                         (int)(short)((sVar4 - (short)*(undefined4 *)((int)param_1 + iVar14 + 0x10c)
                                      ) + -2),(int)sVar3,iVar8);
          }
          else if (iVar12 == 1) {
            FUN_6809aa60(param_1[0x21],
                         (int)(short)(sVar2 + (short)((uint)((iVar13 + 1) - (iVar13 + 1 >> 0x1f)) >>
                                                     1)),(int)sVar3,iVar8);
          }
          else if ((iVar12 == 0) &&
                  (FUN_6809dba0(param_1[0x21],
                                (int)(short)((short)*(undefined4 *)((int)param_1 + iVar14 + 0x10c) +
                                             sVar2 + 3),(int)sVar3,iVar8), bVar1)) {
            iStack_68 = iStack_30 + 1;
            iStack_64 = iVar9 + 1;
            iStack_60 = iStack_30 + 2;
            iStack_58 = iStack_30 + 3;
            iStack_6c = iVar9;
            iStack_5c = iVar9;
            FUN_6809dad8(param_1[0x21],uVar6,uVar6);
            FUN_68081028(param_1[0x21],&iStack_6c);
          }
        }
      }
      else if (iVar8 == 2) {
        (**(code **)(*param_1 + 0xf8))
                  (param_1,param_1[0x21],&iStack_54,param_4,iVar15,param_5,param_1[0x3b]);
      }
      else if (iVar8 == 1) {
        iVar9 = (**(code **)(*param_1 + 0x108))(param_1,param_4,iVar15);
        if (iVar9 != 0) {
          iVar8 = *(int *)((int)param_1 + iVar14 + 0x108);
          if (iVar8 == 2) {
            FUN_6809e710(auStack_44,0,0);
            uVar10 = FUN_6809da98(&iStack_34);
            FUN_6809e730(auStack_44,iVar13,uVar10);
            sVar2 = (sVar4 - *(short *)(iVar9 + 4)) -
                    (short)*(undefined4 *)((int)param_1 + iVar14 + 0x10c);
            sVar3 = (short)*(undefined4 *)((int)param_1 + iVar14 + 0x110);
            uVar10 = FUN_6809aa58(param_1[0x21]);
          }
          else if (iVar8 == 1) {
            FUN_6809e710(auStack_44,0,0);
            uVar10 = FUN_6809da98(&iStack_34);
            FUN_6809e730(auStack_44,iVar13,uVar10);
            iVar8 = *(short *)(iVar9 + 4) + 1;
            sVar2 = (sVar2 + (short)((uint)((iVar13 + 1) - (iVar13 + 1 >> 0x1f)) >> 1)) -
                    (short)((uint)(iVar8 - (iVar8 >> 0x1f)) >> 1);
            sVar3 = (short)*(undefined4 *)((int)param_1 + iVar14 + 0x110);
            uVar10 = FUN_6809aa58(param_1[0x21]);
          }
          else {
            if (iVar8 != 0) goto joined_r0x680e8a4e;
            FUN_6809e710(auStack_44,0,0);
            uVar10 = FUN_6809da98(&iStack_34);
            FUN_6809e730(auStack_44,iVar13,uVar10);
            uVar11 = *(undefined4 *)((int)param_1 + iVar14 + 0x10c);
            sVar3 = (short)*(undefined4 *)((int)param_1 + iVar14 + 0x110);
            uVar10 = FUN_6809aa58(param_1[0x21]);
            sVar2 = sVar2 + (short)uVar11 + 1;
          }
          FUN_68096f68(uVar10,iVar9,(int)sVar2,(int)(short)(sVar3 + (short)iVar5),auStack_44,0);
        }
      }
      else {
        iVar15 = 0x10;
      }
joined_r0x680e8a4e:
      if (iStack_2c <= iVar16) {
        return;
      }
      iVar9 = iVar16;
      if (*(char *)((int)param_1 + iVar14 + 0x120) != '\0') {
        FUN_68094240(param_1[0x21],0x1000000);
        FUN_68087a58(param_1[0x21],(int)sVar4,(int)(short)((short)iStack_30 + -1),
                     (int)(short)((short)iStack_28 + 1));
      }
    }
    else if (iVar13 != 0) goto joined_r0x680e88cc;
    iVar14 = iVar14 + 0x24;
    bVar1 = 0xe < iVar15;
    iVar15 = iVar15 + 1;
    if (bVar1) {
      return;
    }
  } while( true );
}

