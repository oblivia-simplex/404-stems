// FUN_67ffa0b0 @ 0x67ffa0b0 (472 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_67ffa0b0(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  char cVar6;
  char cVar7;
  ushort *puVar8;
  char local_21c [512];
  
  _DAT_80591b34 = _DAT_80591b34 + 1;
  iVar3 = 0;
  do {
    cVar6 = *(char *)(param_2 + iVar3);
    pcVar4 = local_21c + iVar3;
    if (cVar6 != '\\') {
      if (cVar6 != '\0') {
        if ((byte)(cVar6 + 0x9fU) < 0x1a) {
          cVar6 = cVar6 + -0x20;
        }
        goto LAB_67ffa102;
      }
LAB_67ffa20a:
      *pcVar4 = '\0';
      break;
    }
    cVar6 = '/';
LAB_67ffa102:
    iVar5 = param_2 + iVar3;
    *pcVar4 = cVar6;
    cVar6 = *(char *)(iVar5 + 1);
    if (cVar6 == '\\') {
      cVar7 = *(char *)(iVar5 + 2);
      local_21c[iVar3 + 1] = '/';
      if (cVar7 != '\\') goto LAB_67ffa124;
LAB_67ffa1aa:
      cVar6 = *(char *)(iVar5 + 3);
      local_21c[iVar3 + 2] = '/';
      if (cVar6 != '\\') goto LAB_67ffa13c;
LAB_67ffa1b4:
      cVar7 = *(char *)(iVar5 + 4);
      local_21c[iVar3 + 3] = '/';
      if (cVar7 != '\\') goto LAB_67ffa154;
LAB_67ffa1be:
      cVar6 = *(char *)(iVar5 + 5);
      local_21c[iVar3 + 4] = '/';
      if (cVar6 != '\\') goto LAB_67ffa16c;
LAB_67ffa1c8:
      cVar7 = *(char *)(iVar5 + 6);
      local_21c[iVar3 + 5] = '/';
      if (cVar7 != '\\') goto LAB_67ffa184;
LAB_67ffa1d2:
      cVar6 = *(char *)(iVar5 + 7);
      local_21c[iVar3 + 6] = '/';
      if (cVar6 == '\\') goto LAB_67ffa0d4;
LAB_67ffa1de:
      if (cVar6 != '\0') {
        if ((byte)(cVar6 + 0x9fU) < 0x1a) {
          cVar6 = cVar6 + -0x20;
        }
        goto LAB_67ffa0d6;
      }
      pcVar4 = local_21c + iVar3 + 7;
      goto LAB_67ffa20a;
    }
    if (cVar6 == '\0') {
      pcVar4 = local_21c + iVar3 + 1;
      goto LAB_67ffa20a;
    }
    if ((byte)(cVar6 + 0x9fU) < 0x1a) {
      cVar6 = cVar6 + -0x20;
    }
    cVar7 = *(char *)(iVar5 + 2);
    local_21c[iVar3 + 1] = cVar6;
    if (cVar7 == '\\') goto LAB_67ffa1aa;
LAB_67ffa124:
    if (cVar7 == '\0') {
      pcVar4 = local_21c + iVar3 + 2;
      goto LAB_67ffa20a;
    }
    if ((byte)(cVar7 + 0x9fU) < 0x1a) {
      cVar7 = cVar7 + -0x20;
    }
    cVar6 = *(char *)(iVar5 + 3);
    local_21c[iVar3 + 2] = cVar7;
    if (cVar6 == '\\') goto LAB_67ffa1b4;
LAB_67ffa13c:
    if (cVar6 == '\0') {
      pcVar4 = local_21c + iVar3 + 3;
      goto LAB_67ffa20a;
    }
    if ((byte)(cVar6 + 0x9fU) < 0x1a) {
      cVar6 = cVar6 + -0x20;
    }
    cVar7 = *(char *)(iVar5 + 4);
    local_21c[iVar3 + 3] = cVar6;
    if (cVar7 == '\\') goto LAB_67ffa1be;
LAB_67ffa154:
    if (cVar7 == '\0') {
      pcVar4 = local_21c + iVar3 + 4;
      goto LAB_67ffa20a;
    }
    if ((byte)(cVar7 + 0x9fU) < 0x1a) {
      cVar7 = cVar7 + -0x20;
    }
    cVar6 = *(char *)(iVar5 + 5);
    local_21c[iVar3 + 4] = cVar7;
    if (cVar6 == '\\') goto LAB_67ffa1c8;
LAB_67ffa16c:
    if (cVar6 == '\0') {
      pcVar4 = local_21c + iVar3 + 5;
      goto LAB_67ffa20a;
    }
    if ((byte)(cVar6 + 0x9fU) < 0x1a) {
      cVar6 = cVar6 + -0x20;
    }
    cVar7 = *(char *)(iVar5 + 6);
    local_21c[iVar3 + 5] = cVar6;
    if (cVar7 == '\\') goto LAB_67ffa1d2;
LAB_67ffa184:
    if (cVar7 == '\0') {
      pcVar4 = local_21c + iVar3 + 6;
      goto LAB_67ffa20a;
    }
    if ((byte)(cVar7 + 0x9fU) < 0x1a) {
      cVar7 = cVar7 + -0x20;
    }
    cVar6 = *(char *)(iVar5 + 7);
    local_21c[iVar3 + 6] = cVar7;
    if (cVar6 != '\\') goto LAB_67ffa1de;
LAB_67ffa0d4:
    cVar6 = '/';
LAB_67ffa0d6:
    iVar5 = iVar3 + 8;
    local_21c[iVar3 + 7] = cVar6;
    iVar3 = iVar5;
  } while (iVar5 != 0x200);
  pcVar4 = &stack0xffffffe4;
  iVar3 = 0;
  do {
    if (*(char *)(param_1 + iVar3) == '\0') {
      pcVar4 = local_21c + iVar3;
      break;
    }
    if (*(char *)(param_1 + iVar3) != local_21c[iVar3]) {
      return -1;
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 0x200);
  puVar8 = (ushort *)&DAT_801ae5b0;
  uVar1 = FUN_67ffa2a8(pcVar4);
  iVar3 = 0;
  do {
    iVar5 = iVar3 + 1;
    if ((*puVar8 == uVar1) &&
       (iVar2 = thunk_EXT_FUN_0000f948(pcVar4,*(undefined4 *)(puVar8 + 2)), iVar2 == 0))
    goto LAB_67ffa26e;
    puVar8 = puVar8 + 8;
    iVar3 = iVar5;
  } while (iVar5 != 0x57);
  iVar3 = -1;
  iVar5 = 0x57;
LAB_67ffa26e:
  _DAT_80591b38 = _DAT_80591b38 + iVar5;
  return iVar3;
}

