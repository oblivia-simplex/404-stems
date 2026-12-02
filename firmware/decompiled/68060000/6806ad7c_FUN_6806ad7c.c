// FUN_6806ad7c @ 0x6806ad7c (856 bytes)

undefined4 FUN_6806ad7c(undefined1 *param_1,undefined4 param_2)

{
  char cVar1;
  bool bVar2;
  undefined1 uVar3;
  ushort uVar4;
  int iVar5;
  char *pcVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  short sVar13;
  ushort *puVar14;
  ushort *puVar15;
  char acStack_268 [512];
  ushort local_68 [6];
  uint local_5c;
  uint local_58;
  ushort local_48 [6];
  uint local_3c;
  ushort local_38 [2];
  undefined4 local_34;
  undefined1 *puStack_2c;
  undefined4 local_28;
  
  pcVar6 = acStack_268;
  bVar2 = false;
  local_34 = 0;
  puStack_2c = param_1;
  local_28 = param_2;
  iVar5 = FUN_6807b7d8(param_2);
  if (iVar5 == 2) {
    uVar7 = FUN_6807b7dc(local_28,1);
    FUN_6806ac32(acStack_268,uVar7);
  }
  else {
    pcVar6 = (char *)FUN_6807b7dc(local_28,1);
  }
  if ((int)((uint)*(byte *)(DAT_6806aeb0 + 0x2c) << 0x1e) < 0) {
    for (; cVar1 = *pcVar6, cVar1 != '\0'; pcVar6 = pcVar6 + 1) {
      if (bVar2) goto LAB_6806b0d0;
      if ((cVar1 != '.') && (cVar1 != ' ')) {
        bVar2 = true;
      }
    }
    if (!bVar2) {
      *param_1 = 0;
      return 1;
    }
LAB_6806b0d0:
    *param_1 = 1;
    param_1[1] = 2;
    param_1[2] = 0x30;
    param_1[3] = 0x30;
    param_1[4] = 0x30;
    param_1[5] = 0x30;
    param_1[6] = 0x30;
    param_1[7] = 0x30;
    param_1[8] = 0;
    return 1;
  }
  for (; (*pcVar6 == ' ' || (*pcVar6 == '.')); pcVar6 = pcVar6 + 1) {
    bVar2 = true;
  }
  if (*pcVar6 == '\0') {
    *param_1 = 0;
    return local_34;
  }
  uVar12 = 0;
  uVar11 = 0;
  for (uVar8 = 0; pcVar6[uVar8] != '\0'; uVar8 = uVar8 + 1 & 0xffff) {
    uVar10 = uVar11;
    if ((pcVar6[uVar8] == '.') && (uVar10 = uVar8, uVar11 != 0)) {
      uVar12 = uVar11;
    }
    uVar11 = uVar10;
  }
  if ((uVar11 != 0) && (pcVar6[uVar11 + 1] == '\0')) {
    if (uVar12 != 0) {
      uVar11 = uVar12;
    }
    bVar2 = true;
  }
  uVar8 = 0;
  local_48[0] = 0;
  uVar12 = 0;
  local_5c = 1;
  local_58 = 1;
  local_68[0] = 0;
  puVar15 = local_48;
  do {
    cVar1 = pcVar6[uVar12];
    if (cVar1 == '\0') break;
    if (((local_48[0] == 8) || ((uVar11 != 0 && (uVar12 == uVar11)))) &&
       (puVar14 = local_68, puVar15 != puVar14)) {
      if ((cVar1 == '.') && (uVar12 != uVar11)) {
        bVar2 = true;
      }
      if ((cVar1 != '\0') && (cVar1 != '.')) {
        bVar2 = true;
      }
      if (uVar11 == 0) break;
      param_1[uVar8] = 0x2e;
      uVar8 = uVar8 + 1 & 0xffff;
      uVar12 = uVar11;
    }
    else {
      puVar14 = puVar15;
      if ((cVar1 == ' ') || (cVar1 == '.')) {
LAB_6806af6e:
        bVar2 = true;
      }
      else {
        uVar9 = (**(code **)(DAT_6806aeb0 + 0x1c))(pcVar6 + uVar12);
        uVar10 = local_5c;
        if (uVar9 == 1) {
          if (puVar15 == local_48) {
            local_58 = local_5c;
            local_5c = 1;
          }
          if (((*(int *)(DAT_6806b2f0 + 0xc) << 0xf < 0) ||
              (uVar10 = (uint)pcVar6[uVar12], 0x7f < uVar10)) ||
             ((uVar10 - 0x20 < 0x60 && ((int)((uint)*(byte *)(uVar10 + DAT_6806b2f4) << 0x1e) < 0)))
             ) {
            uVar3 = FUN_6807f36c((int)pcVar6[uVar12]);
            param_1[uVar8] = uVar3;
            uVar8 = uVar8 + 1 & 0xffff;
            *puVar15 = *puVar15 + 1;
            if ((int)pcVar6[uVar12] - 0x61U < 0x1a) {
              local_34 = 1;
            }
          }
          else {
            bVar2 = true;
            param_1[uVar8] = 0x5f;
            uVar8 = uVar8 + 1 & 0xffff;
            *puVar15 = *puVar15 + 1;
          }
        }
        else {
          if ((uVar12 < uVar11) || (uVar11 == 0)) {
            if (8 < local_48[0] + uVar9) goto LAB_6806af6e;
            if (uVar11 != 0) goto LAB_6806ae76;
          }
          else {
LAB_6806ae76:
            if ((uVar11 < uVar12) && (3 < local_68[0] + uVar9)) {
              bVar2 = true;
              break;
            }
          }
          if (puVar15 == local_48) {
            local_5c = uVar9 & 0xffff;
            local_58 = uVar10;
          }
          for (; uVar9 != 0; uVar9 = uVar9 - 2) {
            local_3c = (uint)(byte)(pcVar6 + uVar12)[1] + (uint)(byte)pcVar6[uVar12] * 0x100;
            iVar5 = FUN_6806a66a(pcVar6 + uVar12,local_38);
            if (iVar5 != 0) {
              local_3c = (uint)local_38[0];
              local_34 = 1;
            }
            uVar12 = uVar12 + 2 & 0xffff;
            param_1[uVar8] = (char)(local_3c >> 8);
            param_1[uVar8 + 1] = (char)local_3c;
            uVar8 = uVar8 + 2 & 0xffff;
            *puVar15 = *puVar15 + 2;
          }
          uVar12 = uVar12 - 1 & 0xffff;
        }
      }
    }
    uVar12 = uVar12 + 1 & 0xffff;
    puVar15 = puVar14;
  } while (local_68[0] < 3);
  if ((local_68[0] == 3) && (pcVar6[uVar12] != '\0')) {
    bVar2 = true;
  }
  for (; param_1[uVar8 - 1] == '.'; uVar8 = uVar8 - 1 & 0xffff) {
  }
  param_1[uVar8] = 0;
  if (!bVar2) goto LAB_6806b096;
  uVar12 = (uint)local_48[0];
  if (uVar12 == 8) {
    uVar11 = local_5c;
    if (local_5c == 1) {
      if (local_58 == 1) {
        uVar11 = 2;
      }
      else {
        uVar11 = local_58 + 1;
      }
    }
    uVar4 = 8 - (short)uVar11;
LAB_6806b008:
    uVar11 = (uint)uVar4;
  }
  else {
    uVar11 = uVar12;
    if (uVar12 == 7) {
      uVar4 = 7 - (short)local_58;
      goto LAB_6806b008;
    }
  }
  uVar8 = uVar11 + 2 & 0xffff;
  if (uVar8 < uVar12) {
    for (iVar5 = -1; iVar5 < (int)(local_68[0] + 1); iVar5 = (int)(short)((short)iVar5 + 1)) {
      param_1[(uint)local_48[0] + iVar5] =
           param_1[(uint)local_48[0] + (uVar12 - uVar8 & 0xffff) + iVar5];
    }
  }
  else if (uVar8 != uVar12) {
    for (sVar13 = local_68[0] + 1; iVar5 = (int)sVar13, -1 < iVar5; sVar13 = sVar13 + -1) {
      param_1[(uint)local_48[0] + (uVar8 - uVar12 & 0xffff) + iVar5] =
           param_1[(uint)local_48[0] + iVar5];
    }
  }
  if (local_48[0] != 0) {
    if ((int)((uint)*(byte *)(DAT_6806b2f0 + 0x2c) << 0x1e) < 0) {
      param_1[uVar11] = 0x5f;
      param_1[uVar11 + 1 & 0xffff] = 0x5f;
    }
    else {
      param_1[uVar11] = 0x7e;
      param_1[uVar11 + 1 & 0xffff] = 0x31;
    }
  }
  local_34 = 1;
LAB_6806b096:
  iVar5 = FUN_6807b7d8(local_28);
  if (iVar5 == 2) {
    return 1;
  }
  return local_34;
}

