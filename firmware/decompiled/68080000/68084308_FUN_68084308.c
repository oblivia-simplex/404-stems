// FUN_68084308 @ 0x68084308 (548 bytes)

uint FUN_68084308(char *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  char *pcVar7;
  char cVar8;
  char *pcVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  uint uVar13;
  char acStack_64 [32];
  char acStack_44 [32];
  
  if (param_1 == (char *)0x0) {
    uVar13 = 0;
  }
  else {
    if (*param_1 == '+') {
      pcVar3 = param_1 + 1;
      iVar1 = 1;
    }
    else if (*param_1 == '-') {
      iVar1 = -1;
      pcVar3 = param_1 + 1;
    }
    else {
      iVar1 = 1;
      pcVar3 = param_1;
    }
    iVar6 = 0;
    iVar10 = 0;
    do {
      cVar8 = pcVar3[iVar10];
      if (cVar8 == '\0') {
        if (iVar10 == 0) {
LAB_68084374:
          pcVar3 = acStack_44;
          goto LAB_68084378;
        }
        break;
      }
      if (9 < (byte)(cVar8 - 0x30U)) goto LAB_68084374;
      iVar10 = iVar10 + 1;
      iVar6 = (int)cVar8 + iVar6 * 10 + -0x30;
    } while (iVar10 != 0xff);
    uVar13 = iVar6 * iVar1;
    if (0x1e < uVar13) {
      FUN_68088740(5);
      return 0;
    }
  }
  return uVar13;
LAB_68084378:
  pcVar9 = param_1 + -1;
  pcVar11 = param_1 + 2;
  pcVar12 = param_1;
  do {
    pcVar4 = pcVar12;
    pcVar5 = pcVar11;
    param_1 = param_1 + 1;
    pcVar9 = pcVar9 + 1;
    cVar8 = *pcVar9;
    pcVar11 = pcVar5 + 1;
    pcVar12 = pcVar4 + 1;
  } while (cVar8 == '_');
  pcVar9 = pcVar3;
  if (cVar8 == '\0') {
LAB_6808443a:
    *pcVar9 = '\0';
    puVar2 = (undefined4 *)FUN_68096380(0);
    if (puVar2 != (undefined4 *)0x0) {
      uVar13 = 0;
      do {
        pcVar3 = (char *)*puVar2;
        pcVar9 = acStack_64;
        while( true ) {
          pcVar11 = pcVar3 + -1;
          pcVar12 = pcVar3;
          pcVar4 = pcVar3 + 2;
          do {
            pcVar7 = pcVar4;
            pcVar5 = pcVar12;
            pcVar3 = pcVar3 + 1;
            pcVar11 = pcVar11 + 1;
            cVar8 = *pcVar11;
            pcVar12 = pcVar5 + 1;
            pcVar4 = pcVar7 + 1;
          } while (cVar8 == '_');
          pcVar11 = pcVar9;
          if (cVar8 == '\0') break;
          if ((byte)(cVar8 + 0x9fU) < 0x1a) {
            cVar8 = cVar8 + -0x20;
          }
          *pcVar9 = cVar8;
          do {
            pcVar4 = pcVar7;
            pcVar12 = pcVar3;
            pcVar5 = pcVar5 + 1;
            cVar8 = *pcVar5;
            pcVar3 = pcVar12 + 1;
            pcVar7 = pcVar4 + 1;
          } while (cVar8 == '_');
          pcVar11 = pcVar9 + 1;
          if (cVar8 == '\0') break;
          if ((byte)(cVar8 + 0x9fU) < 0x1a) {
            cVar8 = cVar8 + -0x20;
          }
          pcVar9[1] = cVar8;
          do {
            pcVar5 = pcVar4;
            pcVar12 = pcVar12 + 1;
            cVar8 = *pcVar12;
            pcVar4 = pcVar5 + 1;
          } while (cVar8 == '_');
          pcVar11 = pcVar9 + 2;
          if (cVar8 == '\0') break;
          if ((byte)(cVar8 + 0x9fU) < 0x1a) {
            cVar8 = cVar8 + -0x20;
          }
          pcVar9[2] = cVar8;
          do {
            pcVar3 = pcVar5;
            pcVar5 = pcVar3 + 1;
            cVar8 = *pcVar5;
          } while (cVar8 == '_');
          pcVar11 = pcVar9 + 3;
          if (cVar8 == '\0') break;
          pcVar3 = pcVar3 + 2;
          if ((byte)(cVar8 + 0x9fU) < 0x1a) {
            cVar8 = cVar8 + -0x20;
          }
          pcVar9[3] = cVar8;
          pcVar9 = pcVar9 + 4;
        }
        *pcVar11 = '\0';
        iVar1 = thunk_EXT_FUN_0000f948(acStack_44,acStack_64);
        if (iVar1 == 0) {
          return uVar13;
        }
        uVar13 = uVar13 + 1;
        puVar2 = (undefined4 *)FUN_68096380((int)(short)uVar13);
      } while (puVar2 != (undefined4 *)0x0);
    }
    return 0;
  }
  if ((byte)(cVar8 + 0x9fU) < 0x1a) {
    cVar8 = cVar8 + -0x20;
  }
  *pcVar3 = cVar8;
  do {
    pcVar12 = pcVar5;
    pcVar11 = param_1;
    pcVar4 = pcVar4 + 1;
    cVar8 = *pcVar4;
    param_1 = pcVar11 + 1;
    pcVar5 = pcVar12 + 1;
  } while (cVar8 == '_');
  pcVar9 = pcVar3 + 1;
  if (cVar8 == '\0') goto LAB_6808443a;
  if ((byte)(cVar8 + 0x9fU) < 0x1a) {
    cVar8 = cVar8 + -0x20;
  }
  pcVar3[1] = cVar8;
  do {
    pcVar4 = pcVar12;
    pcVar11 = pcVar11 + 1;
    cVar8 = *pcVar11;
    pcVar12 = pcVar4 + 1;
  } while (cVar8 == '_');
  pcVar9 = pcVar3 + 2;
  if (cVar8 == '\0') goto LAB_6808443a;
  if ((byte)(cVar8 + 0x9fU) < 0x1a) {
    cVar8 = cVar8 + -0x20;
  }
  pcVar3[2] = cVar8;
  do {
    param_1 = pcVar4;
    pcVar4 = param_1 + 1;
    cVar8 = *pcVar4;
  } while (cVar8 == '_');
  pcVar9 = pcVar3 + 3;
  if (cVar8 == '\0') goto LAB_6808443a;
  param_1 = param_1 + 2;
  if ((byte)(cVar8 + 0x9fU) < 0x1a) {
    cVar8 = cVar8 + -0x20;
  }
  pcVar3[3] = cVar8;
  pcVar3 = pcVar3 + 4;
  goto LAB_68084378;
}

