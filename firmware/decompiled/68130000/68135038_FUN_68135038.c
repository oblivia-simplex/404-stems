// FUN_68135038 @ 0x68135038 (998 bytes)

void FUN_68135038(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  char cVar6;
  int iVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  char *pcVar12;
  uint uVar13;
  bool bVar14;
  
  iVar1 = FUN_68088648(param_2,1);
  iVar2 = FUN_68088648(param_2,2);
  uVar3 = FUN_68088648(param_2,3);
  *(undefined4 *)(param_1 + 0x9c) = uVar3;
  uVar3 = FUN_68088648(param_2,4);
  *(undefined4 *)(param_1 + 0xa0) = uVar3;
  uVar3 = FUN_68088630(param_2,5);
  uVar4 = FUN_68088648(param_2,6);
  pcVar12 = (char *)(param_1 + 0xac);
  *(undefined4 *)(param_1 + 0xa8) = uVar4;
  func_0x68082d10(param_1,pcVar12,uVar3,0x200);
  iVar5 = 0;
  *(char **)(param_1 + 0x2ac) = pcVar12;
  cVar6 = *(char *)(param_1 + 0xac);
  iVar7 = param_1;
  while (cVar6 != '\0') {
    if (cVar6 == '\t') {
      pcVar10 = (char *)(iVar7 + 0xac);
      pcVar11 = (char *)(iVar7 + 0xad);
LAB_6813510e:
      bVar14 = iVar5 != 0;
      *pcVar10 = '\0';
      iVar5 = 0;
      uVar13 = (uint)bVar14;
      *(char **)(param_1 + 0x2b0) = pcVar11;
      cVar6 = *pcVar11;
      pcVar12 = pcVar11;
      goto joined_r0x6813512a;
    }
    if (*(char *)(iVar7 + 0xad) == '\0') {
      iVar5 = iVar5 + 1;
      break;
    }
    pcVar11 = pcVar12 + 2;
    if (*(char *)(iVar7 + 0xad) == '\t') {
      pcVar10 = pcVar12 + 1;
      iVar5 = 1;
      goto LAB_6813510e;
    }
    if (*(char *)(iVar7 + 0xae) == '\0') {
      iVar5 = iVar5 + 2;
      break;
    }
    pcVar9 = pcVar12 + 3;
    if (*(char *)(iVar7 + 0xae) == '\t') {
      iVar5 = 1;
      pcVar10 = pcVar11;
      pcVar11 = pcVar9;
      goto LAB_6813510e;
    }
    if (*(char *)(iVar7 + 0xaf) == '\0') {
      iVar5 = iVar5 + 3;
      break;
    }
    pcVar12 = pcVar12 + 4;
    if (*(char *)(iVar7 + 0xaf) == '\t') {
      iVar5 = 1;
      pcVar10 = pcVar9;
      pcVar11 = pcVar12;
      goto LAB_6813510e;
    }
    iVar5 = iVar5 + 4;
    iVar7 = param_1 + iVar5;
    cVar6 = *(char *)(iVar7 + 0xac);
  }
  uVar13 = 0;
  goto LAB_681353c2;
joined_r0x6813512a:
  if (cVar6 == '\0') goto LAB_681353c2;
  pcVar10 = pcVar11 + iVar5;
  if (cVar6 == '\t') {
    pcVar9 = pcVar10 + 1;
LAB_68135192:
    bVar14 = iVar5 != 0;
    *pcVar10 = '\0';
    iVar5 = 0;
    if (bVar14) {
      uVar13 = uVar13 + 1;
    }
    *(char **)(param_1 + 0x2b4) = pcVar9;
    cVar6 = *pcVar9;
    pcVar12 = pcVar9;
    if (cVar6 != '\0') goto LAB_681351b0;
    goto LAB_681353c2;
  }
  if (pcVar10[1] == '\0') goto LAB_681353b8;
  pcVar9 = pcVar12 + 2;
  if (pcVar10[1] == '\t') {
    pcVar10 = pcVar12 + 1;
    iVar5 = 1;
    goto LAB_68135192;
  }
  if (pcVar10[2] == '\0') goto LAB_681353bc;
  pcVar8 = pcVar12 + 3;
  if (pcVar10[2] == '\t') {
    iVar5 = 1;
    pcVar10 = pcVar9;
    pcVar9 = pcVar8;
    goto LAB_68135192;
  }
  if (pcVar10[3] == '\0') goto LAB_681353c0;
  pcVar12 = pcVar12 + 4;
  if (pcVar10[3] == '\t') {
    iVar5 = 1;
    pcVar10 = pcVar8;
    pcVar9 = pcVar12;
    goto LAB_68135192;
  }
  iVar5 = iVar5 + 4;
  cVar6 = pcVar11[iVar5];
  goto joined_r0x6813512a;
  while( true ) {
    if (pcVar10[1] == '\0') goto LAB_681353b8;
    pcVar11 = pcVar12 + 2;
    if (pcVar10[1] == '\t') {
      pcVar10 = pcVar12 + 1;
      iVar5 = 1;
      goto LAB_6813520e;
    }
    if (pcVar10[2] == '\0') goto LAB_681353bc;
    pcVar8 = pcVar12 + 3;
    if (pcVar10[2] == '\t') {
      iVar5 = 1;
      pcVar10 = pcVar11;
      pcVar11 = pcVar8;
      goto LAB_6813520e;
    }
    if (pcVar10[3] == '\0') goto LAB_681353c0;
    pcVar12 = pcVar12 + 4;
    if (pcVar10[3] == '\t') {
      iVar5 = 1;
      pcVar10 = pcVar8;
      pcVar11 = pcVar12;
      goto LAB_6813520e;
    }
    iVar5 = iVar5 + 4;
    cVar6 = pcVar9[iVar5];
    if (cVar6 == '\0') break;
LAB_681351b0:
    pcVar10 = pcVar9 + iVar5;
    if (cVar6 == '\t') {
      pcVar11 = pcVar10 + 1;
LAB_6813520e:
      bVar14 = iVar5 != 0;
      *pcVar10 = '\0';
      iVar5 = 0;
      if (bVar14) {
        uVar13 = uVar13 + 1;
      }
      *(char **)(param_1 + 0x2b8) = pcVar11;
      cVar6 = *pcVar11;
      pcVar12 = pcVar11;
      if (cVar6 != '\0') goto LAB_6813522c;
      break;
    }
  }
  goto LAB_681353c2;
  while( true ) {
    if (pcVar10[1] == '\0') goto LAB_681353b8;
    if (pcVar10[1] == '\t') {
      pcVar10 = pcVar12 + 1;
      iVar5 = 1;
      pcVar11 = pcVar12 + 2;
      goto LAB_6813528a;
    }
    if (pcVar10[2] == '\0') goto LAB_681353bc;
    pcVar9 = pcVar12 + 3;
    if (pcVar10[2] == '\t') {
      iVar5 = 1;
      pcVar11 = pcVar9;
      pcVar10 = pcVar12 + 2;
      goto LAB_6813528a;
    }
    if (pcVar10[3] == '\0') goto LAB_681353c0;
    pcVar12 = pcVar12 + 4;
    if (pcVar10[3] == '\t') {
      iVar5 = 1;
      pcVar11 = pcVar12;
      pcVar10 = pcVar9;
      goto LAB_6813528a;
    }
    iVar5 = iVar5 + 4;
    cVar6 = pcVar11[iVar5];
    if (cVar6 == '\0') break;
LAB_6813522c:
    pcVar10 = pcVar11 + iVar5;
    if (cVar6 == '\t') {
      pcVar11 = pcVar10 + 1;
LAB_6813528a:
      bVar14 = iVar5 != 0;
      *pcVar10 = '\0';
      iVar5 = 0;
      if (bVar14) {
        uVar13 = uVar13 + 1;
      }
      *(char **)(param_1 + 700) = pcVar11;
      cVar6 = *pcVar11;
      pcVar12 = pcVar11;
      if (cVar6 != '\0') goto LAB_681352a8;
      break;
    }
  }
  goto LAB_681353c2;
  while( true ) {
    if (pcVar10[1] == '\0') goto LAB_681353b8;
    pcVar9 = pcVar12 + 2;
    if (pcVar10[1] == '\t') {
      pcVar10 = pcVar12 + 1;
      iVar5 = 1;
      goto LAB_68135302;
    }
    if (pcVar10[2] == '\0') goto LAB_681353bc;
    pcVar8 = pcVar12 + 3;
    if (pcVar10[2] == '\t') {
      iVar5 = 1;
      pcVar10 = pcVar9;
      pcVar9 = pcVar8;
      goto LAB_68135302;
    }
    if (pcVar10[3] == '\0') goto LAB_681353c0;
    pcVar12 = pcVar12 + 4;
    if (pcVar10[3] == '\t') {
      iVar5 = 1;
      pcVar10 = pcVar8;
      pcVar9 = pcVar12;
      goto LAB_68135302;
    }
    iVar5 = iVar5 + 4;
    cVar6 = pcVar11[iVar5];
    if (cVar6 == '\0') break;
LAB_681352a8:
    pcVar10 = pcVar11 + iVar5;
    if (cVar6 == '\t') {
      pcVar9 = pcVar10 + 1;
LAB_68135302:
      bVar14 = iVar5 != 0;
      *pcVar10 = '\0';
      iVar5 = 0;
      if (bVar14) {
        uVar13 = uVar13 + 1;
      }
      *(char **)(param_1 + 0x2c0) = pcVar9;
      cVar6 = *pcVar9;
      pcVar12 = pcVar9;
      if (cVar6 != '\0') goto LAB_6813531e;
      break;
    }
  }
  goto LAB_681353c2;
  while( true ) {
    if (pcVar10[1] == '\0') goto LAB_681353b8;
    pcVar11 = pcVar12 + 2;
    if (pcVar10[1] == '\t') {
      pcVar10 = pcVar12 + 1;
      iVar5 = 1;
      goto LAB_68135376;
    }
    if (pcVar10[2] == '\0') goto LAB_681353bc;
    pcVar8 = pcVar12 + 3;
    if (pcVar10[2] == '\t') {
      iVar5 = 1;
      pcVar10 = pcVar11;
      pcVar11 = pcVar8;
      goto LAB_68135376;
    }
    if (pcVar10[3] == '\0') goto LAB_681353c0;
    pcVar12 = pcVar12 + 4;
    if (pcVar10[3] == '\t') {
      iVar5 = 1;
      pcVar10 = pcVar8;
      pcVar11 = pcVar12;
      goto LAB_68135376;
    }
    iVar5 = iVar5 + 4;
    cVar6 = pcVar9[iVar5];
    if (cVar6 == '\0') break;
LAB_6813531e:
    pcVar10 = pcVar9 + iVar5;
    if (cVar6 == '\t') {
      pcVar11 = pcVar10 + 1;
LAB_68135376:
      bVar14 = iVar5 != 0;
      iVar5 = 0;
      *pcVar10 = '\0';
      if (bVar14) {
        uVar13 = uVar13 + 1;
      }
      *(char **)(param_1 + 0x2c4) = pcVar11;
      cVar6 = *pcVar11;
      if (cVar6 != '\0') goto LAB_68135390;
      break;
    }
  }
  goto LAB_681353c2;
LAB_681353b8:
  iVar5 = iVar5 + 1;
  goto LAB_681353c2;
LAB_681353bc:
  iVar5 = iVar5 + 2;
  goto LAB_681353c2;
LAB_681353c0:
  iVar5 = iVar5 + 3;
  goto LAB_681353c2;
  while( true ) {
    if (pcVar11[iVar5 + 1] == '\0') goto LAB_681353b8;
    if (pcVar11[iVar5 + 1] == '\t') {
      pcVar11 = pcVar11 + iVar5 + 1;
      iVar5 = iVar5 + 1;
      goto LAB_68135430;
    }
    if (pcVar11[iVar5 + 2] == '\0') goto LAB_681353bc;
    if (pcVar11[iVar5 + 2] == '\t') {
      pcVar11 = pcVar11 + iVar5 + 2;
      iVar5 = iVar5 + 2;
      goto LAB_68135430;
    }
    if (pcVar11[iVar5 + 3] == '\0') goto LAB_681353c0;
    if (pcVar11[iVar5 + 3] == '\t') {
      pcVar11 = pcVar11 + iVar5 + 3;
      iVar5 = iVar5 + 3;
      goto LAB_68135430;
    }
    iVar5 = iVar5 + 4;
    cVar6 = pcVar11[iVar5];
    if (cVar6 == '\0') break;
LAB_68135390:
    if (cVar6 == '\t') {
      pcVar11 = pcVar11 + iVar5;
LAB_68135430:
      *pcVar11 = '\0';
      break;
    }
  }
LAB_681353c2:
  if (iVar5 != 0) {
    uVar13 = uVar13 + 1;
  }
  *(uint *)(param_1 + 0xa4) = uVar13;
  if (iVar1 == -1) {
    iVar1 = 0x7d - *(int *)(param_1 + 0x9c);
  }
  if (iVar2 == -1) {
    iVar2 = 0x3a - *(int *)(param_1 + 0xa0) * uVar13;
  }
  FUN_68084bd8(param_1,iVar1,iVar2);
  FUN_68084c18(param_1,*(undefined4 *)(param_1 + 0x9c),
               *(int *)(param_1 + 0xa4) * *(int *)(param_1 + 0xa0) + 1);
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0x32;
  return;
}

