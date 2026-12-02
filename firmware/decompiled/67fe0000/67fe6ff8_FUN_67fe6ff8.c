// FUN_67fe6ff8 @ 0x67fe6ff8 (442 bytes)

int FUN_67fe6ff8(short param_1,int param_2,uint param_3)

{
  int iVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  undefined2 uVar5;
  short *psVar6;
  int iVar7;
  int iVar8;
  short *psVar9;
  int iVar10;
  short *psVar11;
  int iVar12;
  int iVar13;
  short sVar14;
  uint uVar15;
  uint uVar16;
  int local_28;
  
  sVar14 = -0x6a;
  psVar6 = (short *)FUN_68074578();
  if (psVar6 != (short *)0x0) {
    iVar1 = *psVar6 * 0x10;
    psVar11 = (short *)(&DAT_83539498 + iVar1);
    if ((*(short *)(iVar1 + -0x7cac6b66) == 0) || (*(short *)(iVar1 + -0x7cac6b66) == param_1)) {
      if (param_3 != 0) {
        sVar14 = *psVar11;
        iVar13 = (int)(short)(0x200 / (int)sVar14);
        uVar16 = param_3;
        local_28 = param_2;
        do {
          FUN_67fe4360(psVar11,psVar6,iVar13);
          iVar12 = *(int *)(psVar6 + 2);
          if (iVar12 == 0) {
LAB_67fe7128:
            iVar8 = FUN_67feaea0(psVar11,psVar6);
            if (iVar8 == 0) goto LAB_67fe71a4;
            for (psVar9 = *(short **)(&DAT_835394a0 + iVar1); psVar9 != (short *)0x0;
                psVar9 = *(short **)(psVar9 + 6)) {
              if (((*(int *)(psVar9 + 2) == iVar12) && (psVar9 != psVar6)) && (iVar13 <= psVar9[1]))
              {
                *(int *)(psVar9 + 2) = iVar8;
                psVar9[1] = 0;
              }
            }
LAB_67fe709e:
            sVar2 = *(short *)(iVar8 + 8);
            uVar15 = iVar13 - (uint)(ushort)psVar6[1];
            if ((short)uVar16 < (short)(iVar13 - (uint)(ushort)psVar6[1])) {
              uVar15 = uVar16;
            }
            iVar7 = FUN_680743c0(iVar8);
            sVar4 = (short)uVar15;
            iVar10 = (int)(short)(sVar4 * sVar14);
            FUN_680743e8((int)psVar6[1] * (int)sVar14 + iVar7,local_28);
            sVar3 = *(short *)(iVar8 + 8) + sVar4;
            *(short *)(iVar8 + 8) = sVar3;
            uVar5 = FUN_68073528(iVar7,(int)sVar3,(int)sVar14);
            sVar3 = psVar6[1];
            *(undefined2 *)(iVar8 + 10) = uVar5;
            psVar9 = *(short **)(&DAT_835394a0 + iVar1);
            psVar6[1] = sVar3 + sVar4 + -1;
            for (; psVar9 != (short *)0x0; psVar9 = *(short **)(psVar9 + 6)) {
              if (((*(int *)(psVar9 + 2) == iVar12) && (psVar9 != psVar6)) && (psVar9[1] == sVar2))
              {
                *(int *)(psVar9 + 2) = iVar8;
                psVar9[1] = sVar4 + -1;
              }
            }
          }
          else {
            if (*(short *)(iVar12 + 8) == psVar6[1]) {
              iVar8 = iVar12;
              if (iVar13 <= *(short *)(iVar12 + 8)) goto LAB_67fe7128;
              goto LAB_67fe709e;
            }
            iVar12 = FUN_67fe43b8(psVar11,psVar6,local_28);
            if (iVar12 < 0) goto LAB_67fe71a4;
            uVar15 = 1;
            iVar10 = (int)sVar14;
          }
          uVar16 = uVar16 - uVar15;
          local_28 = local_28 + iVar10;
        } while ((uVar16 & 0xffff) != 0);
        uVar16 = 0;
LAB_67fe71a4:
        if ((param_3 - uVar16 & 0xffff) != 0) {
          *(undefined1 *)(iVar1 + -0x7cac6b5b) = 2;
          return (int)(short)(param_3 - uVar16);
        }
      }
      return 0;
    }
    sVar14 = -0x68;
  }
  return (int)sVar14;
}

