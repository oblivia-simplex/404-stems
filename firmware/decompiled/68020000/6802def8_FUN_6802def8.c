// FUN_6802def8 @ 0x6802def8 (1124 bytes)

void FUN_6802def8(int param_1,int *param_2,int param_3)

{
  bool bVar1;
  char cVar2;
  short sVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  byte bVar8;
  byte bVar9;
  byte *pbVar10;
  undefined2 *puVar11;
  undefined2 *puVar12;
  ushort *puVar13;
  ushort *puVar14;
  byte bVar15;
  int iVar16;
  uint uVar17;
  byte *pbVar18;
  undefined2 *puVar19;
  int iVar20;
  ushort *puVar21;
  int iVar22;
  int iVar23;
  uint uVar24;
  undefined2 uVar25;
  byte *local_148;
  int local_144;
  int local_140;
  int local_13c;
  int local_138;
  int local_134;
  int local_130;
  int local_12c;
  int local_128;
  undefined4 local_124 [64];
  
  if (param_1 == 0) {
    return;
  }
  cVar2 = *(char *)(param_1 + 0xe);
  if (cVar2 == ' ') {
    local_124[0] = *(undefined4 *)(param_1 + 0x24);
    local_124[1] = *(undefined4 *)(param_1 + 0x28);
    local_124[2] = *(undefined4 *)(param_1 + 0x2c);
    local_124[3] = *(undefined4 *)(param_1 + 0x30);
    local_134 = *param_2;
    local_130 = param_2[1];
    local_12c = param_2[2];
    local_128 = param_2[3];
    FUN_68086f40(&local_134,local_124);
    iVar22 = FUN_6809b1f0(&local_134);
    iVar16 = FUN_6809da98(&local_134);
    if (0 < iVar16) {
      sVar3 = *(short *)(param_1 + 0xc);
      iVar7 = param_3 + -100;
      local_148 = (byte *)(sVar3 * local_130 + local_134 * 4 + *(int *)(param_1 + 4) + 1);
      do {
        pbVar10 = local_148;
        iVar23 = iVar22;
        if (0 < iVar22) {
          do {
            if (param_3 != 100) {
              bVar15 = pbVar10[-1];
              bVar8 = *pbVar10;
              bVar9 = pbVar10[1];
              if (param_3 < 0x65) {
                bVar9 = (byte)(((uint)bVar9 * param_3) / 100);
                bVar8 = (byte)(((uint)bVar8 * param_3) / 100);
                bVar15 = (byte)(((uint)bVar15 * param_3) / 100);
              }
              else {
                bVar9 = bVar9 + (char)(((bVar9 ^ 0xff) * iVar7) / 100);
                bVar8 = bVar8 + (char)(((bVar8 ^ 0xff) * iVar7) / 100);
                bVar15 = bVar15 + (char)(((bVar15 ^ 0xff) * iVar7) / 100);
              }
              pbVar10[2] = 0;
              pbVar10[1] = bVar9;
              *pbVar10 = bVar8;
              pbVar10[-1] = bVar15;
            }
            iVar23 = iVar23 + -1;
            pbVar10 = pbVar10 + 4;
          } while (iVar23 != 0);
        }
        iVar23 = iVar16 + -1;
        local_148 = local_148 + sVar3;
        bVar1 = 0 < iVar16;
        iVar16 = iVar23;
      } while (iVar23 != 0 && bVar1);
    }
  }
  else {
    if (cVar2 == '\x10') {
      if (param_3 != 200) {
        if (param_3 == 100) {
          return;
        }
        if (param_3 != 0) {
          iVar16 = FUN_680c6b70(param_3);
          if (iVar16 == 0) {
            local_124[0] = *(undefined4 *)(param_1 + 0x24);
            local_124[1] = *(undefined4 *)(param_1 + 0x28);
            local_124[2] = *(undefined4 *)(param_1 + 0x2c);
            local_124[3] = *(undefined4 *)(param_1 + 0x30);
            local_134 = *param_2;
            local_130 = param_2[1];
            local_12c = param_2[2];
            local_128 = param_2[3];
            FUN_68086f40(&local_134,local_124);
            iVar7 = FUN_6809b1f0(&local_134);
            iVar16 = FUN_6809da98(&local_134);
            iVar22 = iVar16;
            if (0 < iVar16) {
              iVar22 = iVar7;
            }
            if (0 < iVar22) {
              sVar3 = *(short *)(param_1 + 0xc);
              iVar22 = local_130 * sVar3 + *(int *)(param_1 + 4) + local_134 * 2;
              do {
                iVar23 = iVar22;
                iVar20 = iVar7;
                do {
                  FUN_6805c558(iVar23,param_3);
                  iVar20 = iVar20 + -1;
                  iVar23 = iVar23 + 2;
                } while (iVar20 != 0);
                iVar22 = iVar22 + sVar3;
                bVar1 = 1 < iVar16;
                iVar16 = iVar16 + -1;
              } while (bVar1);
            }
          }
          else {
            local_124[0] = *(undefined4 *)(param_1 + 0x24);
            local_124[1] = *(undefined4 *)(param_1 + 0x28);
            local_124[2] = *(undefined4 *)(param_1 + 0x2c);
            local_124[3] = *(undefined4 *)(param_1 + 0x30);
            local_134 = *param_2;
            local_130 = param_2[1];
            local_12c = param_2[2];
            local_128 = param_2[3];
            FUN_68086f40(&local_134,local_124);
            uVar4 = FUN_6809b1f0(&local_134);
            uVar5 = FUN_6809da98(&local_134);
            uVar24 = uVar5;
            if (0 < (int)uVar5) {
              uVar24 = uVar4;
            }
            if (0 < (int)uVar24) {
              sVar3 = *(short *)(param_1 + 0xc);
              puVar21 = (ushort *)(local_130 * sVar3 + *(int *)(param_1 + 4) + local_134 * 2);
              uVar24 = uVar4 & 3;
              do {
                puVar14 = puVar21;
                puVar13 = puVar21;
                iVar22 = -(uVar4 & 0xfffffffc);
                if (2 < uVar4 - 1) {
                  do {
                    iVar22 = iVar22 + 4;
                    puVar14 = puVar13 + 4;
                    *puVar13 = *(ushort *)(iVar16 + (uint)*puVar13 * 2);
                    puVar13[1] = *(ushort *)(iVar16 + (uint)puVar13[1] * 2);
                    puVar13[2] = *(ushort *)(iVar16 + (uint)puVar13[2] * 2);
                    puVar13[3] = *(ushort *)(iVar16 + (uint)puVar13[3] * 2);
                    puVar13 = puVar14;
                  } while (iVar22 != 0);
                }
                if (((uVar24 != 0) &&
                    (*puVar14 = *(ushort *)(iVar16 + (uint)*puVar14 * 2), uVar24 != 1)) &&
                   (puVar14[1] = *(ushort *)(iVar16 + (uint)puVar14[1] * 2), uVar24 != 2)) {
                  puVar14[2] = *(ushort *)(iVar16 + (uint)puVar14[2] * 2);
                }
                uVar6 = uVar5 - 1;
                puVar21 = (ushort *)((int)puVar21 + (int)sVar3);
                bVar1 = 0 < (int)uVar5;
                uVar5 = uVar6;
              } while (uVar6 != 0 && bVar1);
            }
          }
          goto LAB_6802e2c4;
        }
      }
      uVar25 = 0;
      if (param_3 != 0) {
        uVar25 = 0xffff;
      }
      local_124[0] = *(undefined4 *)(param_1 + 0x24);
      local_124[1] = *(undefined4 *)(param_1 + 0x28);
      local_124[2] = *(undefined4 *)(param_1 + 0x2c);
      local_124[3] = *(undefined4 *)(param_1 + 0x30);
      local_134 = *param_2;
      local_130 = param_2[1];
      local_12c = param_2[2];
      local_128 = param_2[3];
      FUN_68086f40(&local_134,local_124);
      uVar4 = FUN_6809b1f0(&local_134);
      uVar5 = FUN_6809da98(&local_134);
      uVar24 = uVar5;
      if (0 < (int)uVar5) {
        uVar24 = uVar4;
      }
      if ((int)uVar24 < 1) {
        return;
      }
      sVar3 = *(short *)(param_1 + 0xc);
      puVar19 = (undefined2 *)(local_130 * sVar3 + *(int *)(param_1 + 4) + local_134 * 2);
      uVar24 = uVar4 & 3;
      do {
        puVar12 = puVar19;
        puVar11 = puVar19;
        iVar16 = -(uVar4 & 0xfffffffc);
        if (2 < uVar4 - 1) {
          do {
            puVar12 = puVar11 + 4;
            *puVar11 = uVar25;
            iVar16 = iVar16 + 4;
            puVar11[1] = uVar25;
            puVar11[2] = uVar25;
            puVar11[3] = uVar25;
            puVar11 = puVar12;
          } while (iVar16 != 0);
        }
        if (((uVar24 != 0) && (*puVar12 = uVar25, uVar24 != 1)) &&
           (puVar12[1] = uVar25, uVar24 != 2)) {
          puVar12[2] = uVar25;
        }
        uVar6 = uVar5 - 1;
        puVar19 = (undefined2 *)((int)puVar19 + (int)sVar3);
        bVar1 = 0 < (int)uVar5;
        uVar5 = uVar6;
      } while (uVar6 != 0 && bVar1);
      return;
    }
    if (cVar2 == '\b') {
      FUN_68159d28(local_124,param_3);
      local_134 = *(int *)(param_1 + 0x24);
      local_130 = *(int *)(param_1 + 0x28);
      local_12c = *(int *)(param_1 + 0x2c);
      local_128 = *(int *)(param_1 + 0x30);
      local_144 = *param_2;
      local_140 = param_2[1];
      local_13c = param_2[2];
      local_138 = param_2[3];
      iVar16 = *(int *)(param_1 + 4);
      FUN_68086f40(&local_144,&local_134);
      uVar4 = FUN_6809b1f0(&local_144);
      uVar5 = FUN_6809da98(&local_144);
      uVar24 = uVar5;
      if (0 < (int)uVar5) {
        uVar24 = uVar4;
      }
      if (0 < (int)uVar24) {
        sVar3 = *(short *)(param_1 + 0xc);
        uVar24 = uVar4 & 3;
        pbVar10 = (byte *)(local_140 * sVar3 + iVar16 + local_144);
        do {
          pbVar18 = pbVar10;
          if (2 < uVar4 - 1) {
            uVar6 = 0;
            do {
              pbVar10[uVar6] = *(byte *)((int)local_124 + (uint)pbVar10[uVar6]);
              uVar17 = uVar6 + 4;
              pbVar10[uVar6 + 1] = *(byte *)((int)local_124 + (uint)pbVar10[uVar6 + 1]);
              pbVar10[uVar6 + 2] = *(byte *)((int)local_124 + (uint)pbVar10[uVar6 + 2]);
              pbVar10[uVar6 + 3] = *(byte *)((int)local_124 + (uint)pbVar10[uVar6 + 3]);
              uVar6 = uVar17;
            } while ((uVar4 & 0xfffffffc) != uVar17);
            pbVar18 = pbVar10 + uVar17;
          }
          if (((uVar24 != 0) && (*pbVar18 = *(byte *)((int)local_124 + (uint)*pbVar18), uVar24 != 1)
              ) && (pbVar18[1] = *(byte *)((int)local_124 + (uint)pbVar18[1]), uVar24 != 2)) {
            pbVar18[2] = *(byte *)((int)local_124 + (uint)pbVar18[2]);
          }
          uVar6 = uVar5 - 1;
          pbVar10 = pbVar10 + sVar3;
          bVar1 = 0 < (int)uVar5;
          uVar5 = uVar6;
        } while (uVar6 != 0 && bVar1);
      }
    }
  }
LAB_6802e2c4:
  FUN_68087780(param_1,param_2);
  return;
}

