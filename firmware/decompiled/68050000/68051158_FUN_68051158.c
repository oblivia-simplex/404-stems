// FUN_68051158 @ 0x68051158 (740 bytes)

/* WARNING: Type propagation algorithm not settling */

int FUN_68051158(undefined4 param_1,char *param_2,char *param_3)

{
  char cVar1;
  short sVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  char *pcVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  bool bVar13;
  ushort local_84 [2];
  ushort local_80 [4];
  undefined1 auStack_78 [8];
  char local_70;
  uint local_64;
  int local_60;
  char local_56;
  undefined1 auStack_54 [8];
  undefined2 local_4c;
  undefined2 local_48;
  uint local_44;
  int local_40;
  int local_30 [3];
  
  iVar4 = FUN_6805dc22(param_1,local_30);
  if (iVar4 != 0) {
    return iVar4;
  }
  iVar4 = FUN_6805c2be(*(undefined4 *)(local_30[0] + 0x98),auStack_54);
  if (iVar4 != 0) {
    return iVar4;
  }
  iVar4 = FUN_6805e4b4(local_30[0],auStack_78);
  if (iVar4 != 0) {
    return iVar4;
  }
  cVar1 = *param_2;
  if (local_60 == 0) {
    if (cVar1 != -1) goto LAB_6805121c;
LAB_68051270:
    *param_3 = -1;
  }
  else if (cVar1 == -1) {
    if (local_70 != '\x01') goto LAB_68051270;
    if (local_56 == '\x01') {
      *param_3 = '\0';
    }
    else if (((local_56 == '\x04') || (local_56 == '\x06')) || (local_56 == '\x0e')) {
      *param_3 = '\x01';
    }
    else {
      if ((local_56 != '\v') && (local_56 != '\f')) {
        return 0x1f;
      }
      *param_3 = '\x02';
    }
  }
  else {
    if (local_70 == '\x01') {
      if (local_56 == '\x01') {
        bVar12 = cVar1 == '\0';
      }
      else {
        if (((local_56 == '\x04') || (local_56 == '\x06')) || (local_56 == '\x0e')) {
          bVar13 = cVar1 == '\x01';
        }
        else {
          if ((local_56 != '\v') && (local_56 != '\f')) {
            return 0x1f;
          }
          bVar13 = cVar1 == '\x02';
        }
        bVar12 = false;
        if (bVar13) goto LAB_6805121c;
      }
      if (!bVar12) {
        return 1;
      }
    }
LAB_6805121c:
    *param_3 = cVar1;
  }
  sVar2 = *(short *)(param_2 + 2);
  if (sVar2 == -1) {
    sVar2 = (short)local_44;
  }
  *(short *)(param_3 + 2) = sVar2;
  uVar5 = DAT_68051784;
  uVar7 = *(uint *)(param_2 + 0xc);
  uVar9 = (uint)((ulonglong)local_64 * (ulonglong)local_44 >> 0x20);
  uVar10 = (uint)((ulonglong)local_64 * (ulonglong)local_44) >> 10;
  uVar11 = uVar10 | uVar9 << 0x16;
  if (uVar7 == 0xffffffff) {
    uVar6 = thunk_EXT_FUN_0000e468(uVar10 << 10,uVar9 & 0x3ff,*(undefined2 *)(param_3 + 2),0);
    *(undefined4 *)(param_3 + 0xc) = uVar6;
    if (*param_3 == -1) {
      if (uVar11 < 0x3fc01) {
        *param_3 = '\0';
      }
      else if (uVar5 < uVar11 - 0x3fc01) {
        *param_3 = '\x02';
      }
      else {
        *param_3 = '\x01';
      }
    }
  }
  else {
    uVar5 = (int)((ulonglong)uVar7 * (ulonglong)*(ushort *)(param_3 + 2) >> 0x20) << 0x16 |
            (uint)((ulonglong)uVar7 * (ulonglong)*(ushort *)(param_3 + 2)) >> 10;
    if (uVar11 < uVar5) {
      return 1;
    }
    cVar1 = *param_3;
    if (cVar1 == '\0') {
      if (0x3fc00 < uVar5) {
        return 1;
      }
    }
    else if (cVar1 == '\x01') {
      if (0x400000 < uVar5) {
        return 1;
      }
    }
    else {
      if (cVar1 != '\x02') {
        if (uVar5 < 0x3fc00) {
          *param_3 = '\0';
        }
        else if (uVar5 - 0x3fc01 < DAT_68051784) {
          *param_3 = '\x01';
        }
        else {
          *param_3 = '\x02';
        }
        *(undefined4 *)(param_3 + 0xc) = *(undefined4 *)(param_2 + 0xc);
        goto LAB_680512da;
      }
      if (uVar5 < 0x8214) {
        return 1;
      }
    }
    *(uint *)(param_3 + 0xc) = uVar7;
  }
LAB_680512da:
  uVar3 = *(ushort *)(param_2 + 4);
  if (uVar3 == 0xffff) {
    if (*param_3 == '\x02') {
      uVar3 = 0x20;
      goto LAB_680512fe;
    }
    param_3[4] = '\x01';
    param_3[5] = '\0';
  }
  else {
    if ((*param_3 == '\x02') && (uVar3 < 8)) {
      return 1;
    }
LAB_680512fe:
    *(ushort *)(param_3 + 4) = uVar3;
  }
  if (param_2[6] == -1) {
    param_3[6] = '\x01';
  }
  else {
    param_3[6] = param_2[6];
  }
  if (param_2[7] == -1) {
    param_3[7] = '\x02';
  }
  else {
    param_3[7] = param_2[7];
  }
  sVar2 = *(short *)(param_2 + 8);
  if (sVar2 == -1) {
    if (*param_3 == '\x02') {
      param_3[8] = '\0';
      param_3[9] = '\0';
      goto LAB_68051342;
    }
    sVar2 = 0x200;
  }
  else if (*param_3 == '\x02') {
    if (sVar2 != 0) {
      return 1;
    }
  }
  else if (sVar2 == 0) {
    return 1;
  }
  *(short *)(param_3 + 8) = sVar2;
LAB_68051342:
  if (param_2[0x18] == '\0') {
                    /* "NO NAME    " */
    FUN_6807f378(param_3 + 0x18,s_NO_NAME_68051788,0xb);
    param_3[0x38] = '\0';
    param_3[0x39] = '\0';
    param_3[0x3a] = '\0';
    param_3[0x3b] = '\0';
    param_3[0x48] = '\0';
  }
  else {
    uVar5 = 0;
    do {
      cVar1 = FUN_6807f36c(param_2[uVar5 + 0x18]);
      uVar7 = uVar5 + 1 & 0xff;
      param_3[uVar5 + 0x18] = cVar1;
      uVar5 = uVar7;
    } while (uVar7 < 0xb);
    FUN_68051e7c(local_84,local_80);
    param_3[0x48] = ')';
    *(uint *)(param_3 + 0x38) = (uint)local_80[0] + (uint)local_84[0] * 0x10000;
  }
  param_3[0x23] = -0x15;
  param_3[0x24] = '\0';
  param_3[0x25] = -0x70;
  if (local_40 << 0x1d < 0) {
    param_3[0x26] = -0x10;
    param_3[0x27] = '\0';
  }
  else {
    param_3[0x26] = -8;
    param_3[0x27] = -0x80;
  }
                    /* "PF2_DU" */
  FUN_6807f378(param_3 + 0x28,s_PF2_DU_68051794,8);
  cVar1 = *param_3;
  *(undefined2 *)(param_3 + 0x30) = local_48;
  *(undefined2 *)(param_3 + 0x32) = local_4c;
  *(int *)(param_3 + 0x34) = local_60;
  if (cVar1 == '\0') {
                    /* "FAT12" */
    pcVar8 = s_FAT12_6805179c;
  }
  else if (cVar1 == '\x01') {
                    /* "FAT16" */
    pcVar8 = s_FAT16_680517a4;
  }
  else {
    if (cVar1 != '\x02') {
      return 1;
    }
                    /* "FAT32" */
    pcVar8 = s_FAT32_680517ac;
  }
  FUN_6807f378(param_3 + 0x40,pcVar8,8);
  if (*param_3 == '\x02') {
    uVar5 = *(uint *)(param_2 + 0x10);
    if (uVar5 == 0xffffffff) {
      param_3[0x10] = '\x02';
      param_3[0x11] = '\0';
      param_3[0x12] = '\0';
      param_3[0x13] = '\0';
    }
    else {
      if (uVar5 < 2) {
        return 1;
      }
      *(uint *)(param_3 + 0x10) = uVar5;
    }
    uVar3 = *(ushort *)(param_2 + 0x14);
    if (uVar3 == 0xffff) {
      param_3[0x14] = '\x01';
      param_3[0x15] = '\0';
    }
    else {
      if ((uVar3 == 0) || (5 < uVar3)) {
        return 1;
      }
      *(ushort *)(param_3 + 0x14) = uVar3;
    }
    param_3[0x16] = '\0';
    param_3[0x17] = '\0';
    param_3[0x3e] = '\x06';
    param_3[0x3f] = '\0';
    param_3[0x3c] = '\0';
    param_3[0x3d] = '\0';
  }
  return 0;
}

