// FUN_680c2f90 @ 0x680c2f90 (462 bytes)

int FUN_680c2f90(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  ushort *puVar6;
  char cVar7;
  char cVar8;
  char local_21c [512];
  
  if (*(int *)(param_1 + 0x1210) < 1) {
    return -1;
  }
  iVar1 = 0;
  do {
    cVar7 = *(char *)(param_2 + iVar1);
    pcVar4 = local_21c + iVar1;
    if (cVar7 != '\\') {
      if (cVar7 != '\0') {
        if ((byte)(cVar7 + 0x9fU) < 0x1a) {
          cVar7 = cVar7 + -0x20;
        }
        goto LAB_680c2fde;
      }
LAB_680c30f6:
      *pcVar4 = '\0';
      break;
    }
    cVar7 = '/';
LAB_680c2fde:
    iVar5 = param_2 + iVar1;
    *pcVar4 = cVar7;
    cVar7 = *(char *)(iVar5 + 1);
    if (cVar7 == '\\') {
      cVar8 = *(char *)(iVar5 + 2);
      local_21c[iVar1 + 1] = '/';
      if (cVar8 != '\\') goto LAB_680c3000;
LAB_680c3086:
      cVar7 = *(char *)(iVar5 + 3);
      local_21c[iVar1 + 2] = '/';
      if (cVar7 != '\\') goto LAB_680c3018;
LAB_680c3090:
      cVar8 = *(char *)(iVar5 + 4);
      local_21c[iVar1 + 3] = '/';
      if (cVar8 != '\\') goto LAB_680c3030;
LAB_680c309a:
      cVar7 = *(char *)(iVar5 + 5);
      local_21c[iVar1 + 4] = '/';
      if (cVar7 != '\\') goto LAB_680c3048;
LAB_680c30a4:
      cVar8 = *(char *)(iVar5 + 6);
      local_21c[iVar1 + 5] = '/';
      if (cVar8 != '\\') goto LAB_680c3060;
LAB_680c30ae:
      cVar7 = *(char *)(iVar5 + 7);
      local_21c[iVar1 + 6] = '/';
      if (cVar7 == '\\') goto LAB_680c2fb0;
LAB_680c30ba:
      if (cVar7 != '\0') {
        if ((byte)(cVar7 + 0x9fU) < 0x1a) {
          cVar7 = cVar7 + -0x20;
        }
        goto LAB_680c2fb2;
      }
      pcVar4 = local_21c + iVar1 + 7;
      goto LAB_680c30f6;
    }
    if (cVar7 == '\0') {
      pcVar4 = local_21c + iVar1 + 1;
      goto LAB_680c30f6;
    }
    if ((byte)(cVar7 + 0x9fU) < 0x1a) {
      cVar7 = cVar7 + -0x20;
    }
    cVar8 = *(char *)(iVar5 + 2);
    local_21c[iVar1 + 1] = cVar7;
    if (cVar8 == '\\') goto LAB_680c3086;
LAB_680c3000:
    if (cVar8 == '\0') {
      pcVar4 = local_21c + iVar1 + 2;
      goto LAB_680c30f6;
    }
    if ((byte)(cVar8 + 0x9fU) < 0x1a) {
      cVar8 = cVar8 + -0x20;
    }
    cVar7 = *(char *)(iVar5 + 3);
    local_21c[iVar1 + 2] = cVar8;
    if (cVar7 == '\\') goto LAB_680c3090;
LAB_680c3018:
    if (cVar7 == '\0') {
      pcVar4 = local_21c + iVar1 + 3;
      goto LAB_680c30f6;
    }
    if ((byte)(cVar7 + 0x9fU) < 0x1a) {
      cVar7 = cVar7 + -0x20;
    }
    cVar8 = *(char *)(iVar5 + 4);
    local_21c[iVar1 + 3] = cVar7;
    if (cVar8 == '\\') goto LAB_680c309a;
LAB_680c3030:
    if (cVar8 == '\0') {
      pcVar4 = local_21c + iVar1 + 4;
      goto LAB_680c30f6;
    }
    if ((byte)(cVar8 + 0x9fU) < 0x1a) {
      cVar8 = cVar8 + -0x20;
    }
    cVar7 = *(char *)(iVar5 + 5);
    local_21c[iVar1 + 4] = cVar8;
    if (cVar7 == '\\') goto LAB_680c30a4;
LAB_680c3048:
    if (cVar7 == '\0') {
      pcVar4 = local_21c + iVar1 + 5;
      goto LAB_680c30f6;
    }
    if ((byte)(cVar7 + 0x9fU) < 0x1a) {
      cVar7 = cVar7 + -0x20;
    }
    cVar8 = *(char *)(iVar5 + 6);
    local_21c[iVar1 + 5] = cVar7;
    if (cVar8 == '\\') goto LAB_680c30ae;
LAB_680c3060:
    if (cVar8 == '\0') {
      pcVar4 = local_21c + iVar1 + 6;
      goto LAB_680c30f6;
    }
    if ((byte)(cVar8 + 0x9fU) < 0x1a) {
      cVar8 = cVar8 + -0x20;
    }
    cVar7 = *(char *)(iVar5 + 7);
    local_21c[iVar1 + 6] = cVar8;
    if (cVar7 != '\\') goto LAB_680c30ba;
LAB_680c2fb0:
    cVar7 = '/';
LAB_680c2fb2:
    iVar5 = iVar1 + 8;
    local_21c[iVar1 + 7] = cVar7;
    iVar1 = iVar5;
  } while (iVar5 != 0x200);
  pcVar4 = &stack0xffffffe4;
  iVar1 = 0;
  do {
    cVar7 = *(char *)(param_1 + 4 + iVar1);
    if (cVar7 == '\0') {
      pcVar4 = local_21c + iVar1;
      break;
    }
    if (cVar7 != local_21c[iVar1]) {
      return -1;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0x200);
  uVar2 = FUN_67ffa2a8(pcVar4);
  iVar1 = *(int *)(param_1 + 0x1210);
  if (0 < iVar1) {
    puVar6 = (ushort *)(*(int *)(param_1 + 0x1214) + 8);
    iVar5 = 0;
    do {
      if ((*puVar6 == uVar2) &&
         (iVar3 = thunk_EXT_FUN_0000f948(pcVar4,*(undefined4 *)(puVar6 + 2)), iVar3 == 0)) {
        return iVar5;
      }
      iVar5 = iVar5 + 1;
      puVar6 = puVar6 + 8;
    } while (iVar5 < iVar1);
  }
  return -1;
}

