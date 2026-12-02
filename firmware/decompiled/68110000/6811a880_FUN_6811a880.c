// FUN_6811a880 @ 0x6811a880 (1220 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6811a880(int *param_1,int *param_2,undefined4 param_3,int param_4,int param_5,int param_6)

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
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  short sStack_18c;
  int iStack_16c;
  int iStack_168;
  int iStack_164;
  int iStack_160;
  int iStack_15c;
  int iStack_158;
  undefined2 auStack_154 [128];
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
  iVar15 = 0;
  iVar16 = 0;
  uVar7 = 0x1000000;
  iVar9 = iStack_34;
  if (param_6 != 0) {
    uVar7 = 0x100000f;
  }
  do {
    if (*(int *)((int)param_1 + iVar15 + 0x104) == 3) {
      return;
    }
    iVar14 = *(int *)((int)param_1 + iVar15 + 0x100);
    if (iVar14 < 0) {
      iVar14 = iStack_2c - iVar9;
      if (param_5 != 0) goto LAB_6811a912;
LAB_6811a934:
      bVar1 = false;
LAB_6811a93c:
      iVar17 = iVar14 + iVar9;
      iStack_50 = iStack_30 + -1;
      iStack_4c = iVar17 + -1;
      iStack_48 = iStack_28 + 1;
      iStack_54 = iVar9;
      FUN_6809dad8(param_1[0x21],uVar6,uVar7);
      FUN_68094040(param_1[0x21],&iStack_54);
      iVar8 = *(int *)((int)param_1 + iVar15 + 0x104);
      sVar3 = (short)iVar17;
      sStack_18c = (short)iVar9;
      if (iVar8 == 0) {
        iVar8 = (**(code **)(*param_1 + 0x10c))(param_1,param_4,iVar16);
        if (param_1[0x15a] == 1) {
          uVar13 = 0;
          if ((-1 < param_4) && (uVar13 = 0, param_4 < _DAT_82fdcce0)) {
            iVar12 = _DAT_82fdccdc;
            if (_DAT_82fdccdc != 0) goto LAB_6811aa2c;
LAB_6811ab2c:
            uVar13 = 0;
          }
        }
        else {
          iVar12 = iVar8;
          if (param_1[0x15a] == 0) {
            uVar13 = 0;
            if ((param_4 < 0) || (_DAT_82fdcdf4 <= param_4)) goto LAB_6811aa3c;
            iVar12 = _DAT_82fdcdf0;
            if (_DAT_82fdcdf0 == 0) goto LAB_6811ab2c;
LAB_6811aa2c:
            iVar12 = param_4 * 0x118 + iVar12;
          }
          uVar13 = (*(byte *)(iVar12 + 0x100) & 7) >> 2;
        }
LAB_6811aa3c:
        if (iVar8 != 0) {
          FUN_6809db98(param_1[0x21],(int)*(short *)((int)param_1 + iVar15 + 0x114));
          if ((!bVar1) && (param_6 == 0)) {
            iVar12 = param_1[0x21];
            uVar10 = (**(code **)(*param_1 + 0x114))(param_1,param_4,iVar16);
            FUN_68094240(iVar12,uVar10);
          }
          iVar12 = *(int *)((int)param_1 + iVar15 + 0x108);
          sVar2 = (short)*(undefined4 *)((int)param_1 + iVar15 + 0x110) + (short)iVar5;
          if (iVar12 == 2) {
            FUN_68094078(param_1[0x21],
                         (int)(short)((sVar3 - (short)*(undefined4 *)((int)param_1 + iVar15 + 0x10c)
                                      ) + -2),(int)sVar2,iVar8);
          }
          else if (iVar12 == 1) {
            FUN_6809aa60(param_1[0x21],
                         (int)(short)(sStack_18c +
                                     (short)((uint)((iVar14 + 1) - (iVar14 + 1 >> 0x1f)) >> 1)),
                         (int)sVar2,iVar8);
          }
          else if (iVar12 == 0) {
            sStack_18c = (short)*(undefined4 *)((int)param_1 + iVar15 + 0x10c) + sStack_18c;
            if (uVar13 == 0) {
              sStack_18c = sStack_18c + 3;
LAB_6811ac24:
              thunk_EXT_FUN_0000f4a8(auStack_154,iVar8);
            }
            else {
              sStack_18c = sStack_18c + 0xd;
              iVar14 = thunk_EXT_FUN_0000f948(iVar8,s_Wait_a_moment____80244b02 + 0xe);
              if (iVar14 != 0) goto LAB_6811ac24;
              auStack_154[0] = 0x5e;
            }
            FUN_6809dba0(param_1[0x21],(int)sStack_18c,(int)sVar2,auStack_154);
            if (uVar13 != 0) {
              iStack_16c = iVar9 + 2;
              iStack_164 = iVar9 + 8;
              iStack_168 = iStack_30;
              iStack_160 = iStack_30 + 4;
              FUN_6809dad8(param_1[0x21],uVar7,uVar6);
              FUN_68094040(param_1[0x21]);
              iStack_168 = iStack_30;
              iStack_16c = iStack_16c + 5;
              iStack_160 = iStack_30;
              FUN_68094008(param_1[0x21],&iStack_16c);
              iStack_168 = iStack_168 + 2;
              iStack_160 = iStack_30 + 3;
              iStack_164 = iVar9 + 7;
              iStack_16c = iVar9 + 3;
              FUN_6809dad8(param_1[0x21],uVar6,uVar7);
              FUN_68094040(param_1[0x21],&iStack_16c);
              iStack_168 = iStack_168 + -1;
              iStack_164 = iVar9 + 6;
              iStack_16c = iVar9 + 3;
              iStack_160 = iStack_168;
              FUN_68094040(param_1[0x21],&iStack_16c);
            }
            if (bVar1) {
              iStack_168 = iStack_30 + 1;
              iStack_164 = iVar9 + 1;
              iStack_160 = iStack_30 + 2;
              iStack_158 = iStack_30 + 3;
              iStack_16c = iVar9;
              iStack_15c = iVar9;
              FUN_6809dad8(param_1[0x21],uVar6,uVar6);
              FUN_68081028(param_1[0x21],&iStack_16c);
            }
          }
        }
      }
      else if (iVar8 == 2) {
        (**(code **)(*param_1 + 0xf8))
                  (param_1,param_1[0x21],&iStack_54,param_4,iVar16,param_5,param_1[0x3b]);
      }
      else if (iVar8 == 1) {
        iVar9 = (**(code **)(*param_1 + 0x108))(param_1,param_4,iVar16);
        if (iVar9 != 0) {
          iVar8 = *(int *)((int)param_1 + iVar15 + 0x108);
          if (iVar8 == 2) {
            FUN_6809e710(auStack_44,0,0);
            uVar10 = FUN_6809da98(&iStack_34);
            FUN_6809e730(auStack_44,iVar14,uVar10);
            sVar2 = (sVar3 - *(short *)(iVar9 + 4)) -
                    (short)*(undefined4 *)((int)param_1 + iVar15 + 0x10c);
            sVar4 = (short)*(undefined4 *)((int)param_1 + iVar15 + 0x110);
            uVar10 = FUN_6809aa58(param_1[0x21]);
          }
          else if (iVar8 == 1) {
            FUN_6809e710(auStack_44,0,0);
            uVar10 = FUN_6809da98(&iStack_34);
            FUN_6809e730(auStack_44,iVar14,uVar10);
            iVar8 = *(short *)(iVar9 + 4) + 1;
            sVar2 = (sStack_18c + (short)((uint)((iVar14 + 1) - (iVar14 + 1 >> 0x1f)) >> 1)) -
                    (short)((uint)(iVar8 - (iVar8 >> 0x1f)) >> 1);
            sVar4 = (short)*(undefined4 *)((int)param_1 + iVar15 + 0x110);
            uVar10 = FUN_6809aa58(param_1[0x21]);
          }
          else {
            if (iVar8 != 0) goto joined_r0x6811aafc;
            FUN_6809e710(auStack_44,0,0);
            uVar10 = FUN_6809da98(&iStack_34);
            FUN_6809e730(auStack_44,iVar14,uVar10);
            uVar11 = *(undefined4 *)((int)param_1 + iVar15 + 0x10c);
            sVar4 = (short)*(undefined4 *)((int)param_1 + iVar15 + 0x110);
            uVar10 = FUN_6809aa58(param_1[0x21]);
            sVar2 = sStack_18c + (short)uVar11 + 1;
          }
          FUN_68096f68(uVar10,iVar9,(int)sVar2,(int)(short)(sVar4 + (short)iVar5),auStack_44,0);
        }
      }
      else {
        iVar16 = 0x10;
      }
joined_r0x6811aafc:
      if (iStack_2c <= iVar17) {
        return;
      }
      iVar9 = iVar17;
      if (*(char *)((int)param_1 + iVar15 + 0x120) != '\0') {
        FUN_68094240(param_1[0x21],0x1000000);
        FUN_68087a58(param_1[0x21],(int)sVar3,(int)(short)((short)iStack_30 + -1),
                     (int)(short)((short)iStack_28 + 1));
      }
    }
    else if (iVar14 != 0) {
      if (param_5 == 0) goto LAB_6811a934;
LAB_6811a912:
      if (param_1[0x2d] < 0) {
        bVar1 = true;
      }
      else {
        bVar1 = param_1[0x2d] == iVar16;
      }
      goto LAB_6811a93c;
    }
    iVar15 = iVar15 + 0x24;
    bVar1 = 0xe < iVar16;
    iVar16 = iVar16 + 1;
    if (bVar1) {
      return;
    }
  } while( true );
}

