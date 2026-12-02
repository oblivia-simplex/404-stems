// FUN_680f6168 @ 0x680f6168 (390 bytes)

int FUN_680f6168(int param_1,undefined4 param_2,undefined4 param_3,int param_4,int *param_5)

{
  bool bVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  int local_3c;
  
  iVar4 = *param_5;
  iVar18 = param_5[1];
  iVar15 = param_5[2];
  iVar14 = param_5[3];
  FUN_6809dad8(param_2,0xffffff,0);
  if (0 < param_4) {
    iVar15 = (iVar15 - iVar4) + 1;
    iVar6 = (iVar14 - iVar18) + 1;
    uVar3 = (iVar15 * 0x1e0) / 0x280;
    iVar14 = (iVar6 * 200) / 300;
    iVar11 = *(int *)(param_1 + 0x20);
    iVar6 = (iVar6 - iVar14) / 2 + -1;
    local_3c = 0;
    do {
      iVar9 = iVar11;
      if (0x7e < iVar11) {
        iVar9 = 0x7f;
      }
      iVar9 = FUN_68145d90(param_1 + 0x18,param_3,iVar9);
      if (iVar9 != 0) {
        iVar7 = *(int *)(param_1 + 0x30);
        iVar10 = iVar6 * *(char *)(iVar9 + iVar7);
        iVar16 = iVar4 + (int)(local_3c * (iVar15 - uVar3)) / (param_4 + -1);
        iVar17 = iVar7 + 1;
        iVar5 = ((iVar14 + iVar18) - (local_3c * iVar14) / (param_4 + -1)) + iVar6;
        if (0x7e < iVar7) {
          iVar17 = 0;
        }
        FUN_6809dad8(param_2,0xffffff,0);
        iVar13 = 0x7f;
        iVar7 = iVar16;
        uVar19 = uVar3;
        iVar10 = iVar5 - ((int)(iVar10 + ((uint)(iVar10 >> 0x1f) >> 0x19)) >> 7);
        do {
          iVar12 = (int)((longlong)(int)uVar19 * -0x7efdfbf7 + ((ulonglong)uVar19 << 0x20) >> 0x20);
          pcVar2 = (char *)(iVar9 + iVar17);
          bVar1 = 0x7e < iVar17;
          iVar17 = iVar17 + 1;
          if (bVar1) {
            iVar17 = 0;
          }
          iVar8 = iVar6 * *pcVar2;
          iVar12 = ((iVar12 >> 6) - (iVar12 >> 0x1f)) + iVar16;
          iVar8 = iVar5 - ((int)(iVar8 + ((uint)(iVar8 >> 0x1f) >> 0x19)) >> 7);
          FUN_68087a80(param_2,(int)(short)iVar7,(int)(short)iVar10,(int)(short)iVar12,
                       (int)(short)iVar8);
          iVar13 = iVar13 + -1;
          uVar19 = uVar19 + uVar3;
          iVar7 = iVar12;
          iVar10 = iVar8;
        } while (iVar13 != 0);
      }
      local_3c = local_3c + 1;
      iVar11 = iVar11 + 1;
    } while (local_3c != param_4);
  }
  return param_4;
}

