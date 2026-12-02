// FUN_67ffce70 @ 0x67ffce70 (386 bytes)

/* WARNING: Removing unreachable block (ram,0x67ffcf5c) */
/* WARNING: Removing unreachable block (ram,0x67ffcf60) */

void FUN_67ffce70(char *param_1)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  
  if (param_1 == (char *)0x0) {
    return;
  }
  iVar2 = 0;
  while (param_1[iVar2] != '\0') {
    if (param_1[iVar2 + 1] == '\0') {
      iVar2 = iVar2 + 1;
      break;
    }
    if (param_1[iVar2 + 2] == '\0') {
      iVar2 = iVar2 + 2;
      break;
    }
    if (param_1[iVar2 + 3] == '\0') {
      iVar2 = iVar2 + 3;
      break;
    }
    if (param_1[iVar2 + 4] == '\0') {
      iVar2 = iVar2 + 4;
      break;
    }
    if (param_1[iVar2 + 5] == '\0') {
      iVar2 = iVar2 + 5;
      break;
    }
    if (param_1[iVar2 + 6] == '\0') {
      iVar2 = iVar2 + 6;
      break;
    }
    if (param_1[iVar2 + 7] == '\0') {
      iVar2 = iVar2 + 7;
      break;
    }
    if (param_1[iVar2 + 8] == '\0') {
      iVar2 = iVar2 + 8;
      break;
    }
    if (param_1[iVar2 + 9] == '\0') {
      iVar2 = iVar2 + 9;
      break;
    }
    if (param_1[iVar2 + 10] == '\0') {
      iVar2 = iVar2 + 10;
      break;
    }
    if (param_1[iVar2 + 0xb] == '\0') {
      iVar2 = iVar2 + 0xb;
      break;
    }
    if (param_1[iVar2 + 0xc] == '\0') {
      iVar2 = iVar2 + 0xc;
      break;
    }
    if (param_1[iVar2 + 0xd] == '\0') {
      iVar2 = iVar2 + 0xd;
      break;
    }
    if (param_1[iVar2 + 0xe] == '\0') {
      iVar2 = iVar2 + 0xe;
      break;
    }
    if (param_1[iVar2 + 0xf] == '\0') {
      iVar2 = iVar2 + 0xf;
      break;
    }
    if (param_1[iVar2 + 0x10] == '\0') {
      iVar2 = iVar2 + 0x10;
      break;
    }
    iVar2 = iVar2 + 0x11;
    if (iVar2 == 0xff) {
      return;
    }
  }
  if (iVar2 * 0x10000 < 1) {
    return;
  }
  uVar9 = (uint)(short)iVar2;
  if (*param_1 != ' ') {
    return;
  }
  uVar3 = 0;
  do {
    if (iVar2 - 1U == uVar3) {
      return;
    }
    if (param_1[uVar3 + 1] != ' ') {
      uVar3 = uVar3 + 1;
      break;
    }
    iVar7 = uVar3 - iVar2;
    if (iVar7 == -2) {
      return;
    }
    if (param_1[uVar3 + 2] != ' ') {
      uVar3 = uVar3 + 2;
      break;
    }
    if (iVar7 == -3) {
      return;
    }
    if (param_1[uVar3 + 3] != ' ') {
      uVar3 = uVar3 + 3;
      break;
    }
    if (iVar7 == -4) {
      return;
    }
    iVar7 = uVar3 + 4;
    uVar3 = uVar3 + 4;
  } while (param_1[iVar7] == ' ');
  if ((uVar3 != 0 && uVar3 < uVar9) && ((int)uVar3 <= (int)uVar9)) {
    pcVar5 = param_1 + uVar3;
    if ((int)uVar9 <= (int)uVar3) {
      uVar9 = uVar3;
    }
    uVar8 = uVar9 - uVar3;
    uVar4 = uVar8 + 1 & 3;
    pcVar1 = param_1;
    pcVar6 = pcVar5;
    if (uVar4 != 0) {
      *param_1 = param_1[uVar3];
      if (uVar4 == 1) {
        pcVar1 = param_1 + 1;
        uVar3 = uVar3 + 1;
        pcVar6 = pcVar5 + 1;
      }
      else {
        param_1[1] = pcVar5[1];
        if (uVar4 == 2) {
          pcVar1 = param_1 + 2;
          uVar3 = uVar3 + 2;
          pcVar6 = pcVar5 + 2;
        }
        else {
          pcVar6 = pcVar5 + 3;
          pcVar1 = param_1 + 3;
          param_1[2] = pcVar5[2];
          uVar3 = uVar3 + 3;
        }
      }
    }
    if (uVar8 < 3) {
      return;
    }
    iVar2 = (uVar9 - uVar3) + 1;
    pcVar5 = pcVar1 + -4;
    pcVar1 = pcVar6 + -4;
    do {
      iVar2 = iVar2 + -4;
      pcVar5[4] = pcVar1[4];
      pcVar5[5] = pcVar1[5];
      pcVar5[6] = pcVar1[6];
      pcVar5[7] = pcVar1[7];
      pcVar5 = pcVar5 + 4;
      pcVar1 = pcVar1 + 4;
    } while (iVar2 != 0);
  }
  return;
}

