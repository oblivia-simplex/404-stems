// FUN_6802e4a0 @ 0x6802e4a0 (414 bytes)

void FUN_6802e4a0(int param_1,int *param_2,int param_3,int param_4)

{
  short sVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  char *pcVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  
  if (param_1 != 0) {
    if (*(char *)(param_1 + 0xe) == '\x10') {
      local_34 = *(undefined4 *)(param_1 + 0x24);
      local_30 = *(undefined4 *)(param_1 + 0x28);
      local_2c = *(undefined4 *)(param_1 + 0x2c);
      local_28 = *(undefined4 *)(param_1 + 0x30);
      local_44 = *param_2;
      local_40 = param_2[1];
      local_3c = param_2[2];
      local_38 = param_2[3];
      iVar3 = FUN_6809b818(&local_44,&local_34);
      if (iVar3 == 0) {
        return;
      }
      FUN_68086f40(&local_44,&local_34);
      uVar4 = FUN_6809b1f0(&local_44);
      iVar5 = FUN_6809da98(&local_44);
      iVar14 = local_40;
      iVar3 = local_44;
      sVar1 = *(short *)(param_1 + 0xc);
      iVar12 = *(int *)(param_1 + 4);
      pcVar6 = (char *)thunk_FUN_6809e5d4(uVar4 | (int)uVar4 >> 0x1f);
      if (0 < (int)uVar4) {
        iVar16 = param_4 - param_3;
        uVar15 = uVar4 & 3;
        cVar2 = (char)param_3;
        if (uVar4 - 1 < 3) {
          uVar8 = 0;
          pcVar11 = pcVar6;
        }
        else {
          iVar7 = 0;
          uVar9 = 0;
          do {
            pcVar6[uVar9] = (char)(iVar7 / (int)uVar4) + cVar2;
            pcVar6[uVar9 + 1] = (char)((iVar16 + iVar7) / (int)uVar4) + cVar2;
            iVar10 = param_4 * 2 + param_3 * -2 + iVar7;
            iVar13 = param_4 * 3 + param_3 * -3 + iVar7;
            uVar8 = uVar9 + 4;
            iVar7 = iVar7 + param_4 * 4 + param_3 * -4;
            pcVar6[uVar9 + 2] = (char)(iVar10 / (int)uVar4) + cVar2;
            pcVar6[uVar9 + 3] = (char)(iVar13 / (int)uVar4) + cVar2;
            uVar9 = uVar8;
          } while ((uVar4 & 0xfffffffc) != uVar8);
          pcVar11 = pcVar6 + uVar8;
        }
        if (((uVar15 != 0) &&
            (*pcVar11 = (char)((int)(uVar8 * iVar16) / (int)uVar4) + cVar2, uVar15 != 1)) &&
           (pcVar11[1] = (char)((int)((uVar8 + 1) * iVar16) / (int)uVar4) + cVar2, uVar15 != 2)) {
          pcVar11[2] = (char)((int)((uVar8 + 2) * iVar16) / (int)uVar4) + cVar2;
        }
        if ((0 < (int)uVar4) && (0 < iVar5)) {
          iVar3 = iVar14 * sVar1 + iVar12 + iVar3 * 2;
          iVar12 = 0;
          pcVar11 = pcVar6 + -1;
          uVar15 = uVar4;
          iVar14 = iVar3;
          do {
            do {
              FUN_6805c558(iVar3,pcVar11[1]);
              uVar15 = uVar15 - 1;
              iVar3 = iVar3 + 2;
              pcVar11 = pcVar11 + 1;
            } while (uVar15 != 0);
            iVar12 = iVar12 + 1;
            iVar3 = iVar14 + sVar1;
            pcVar11 = pcVar6 + -1;
            uVar15 = uVar4;
            iVar14 = iVar3;
          } while (iVar12 != iVar5);
        }
      }
      thunk_FUN_680a8768(pcVar6);
    }
    FUN_68087780(param_1,param_2);
  }
  return;
}

