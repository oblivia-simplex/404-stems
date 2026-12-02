// FUN_680fd070 @ 0x680fd070 (994 bytes)

void FUN_680fd070(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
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
  
  uVar1 = FUN_68088648(param_2,1);
  uVar2 = FUN_68088648(param_2,2);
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
LAB_680fd152:
      bVar14 = iVar5 != 0;
      *pcVar10 = '\0';
      iVar5 = 0;
      uVar13 = (uint)bVar14;
      *(char **)(param_1 + 0x2b0) = pcVar11;
      cVar6 = *pcVar11;
      pcVar12 = pcVar11;
      goto joined_r0x680fd16e;
    }
    if (*(char *)(iVar7 + 0xad) == '\0') {
      iVar5 = iVar5 + 1;
      uVar13 = 0;
      goto LAB_680fd434;
    }
    pcVar11 = pcVar12 + 2;
    if (*(char *)(iVar7 + 0xad) == '\t') {
      pcVar10 = pcVar12 + 1;
      iVar5 = 1;
      goto LAB_680fd152;
    }
    if (*(char *)(iVar7 + 0xae) == '\0') {
      iVar5 = iVar5 + 2;
      uVar13 = 0;
      goto LAB_680fd434;
    }
    pcVar9 = pcVar12 + 3;
    if (*(char *)(iVar7 + 0xae) == '\t') {
      iVar5 = 1;
      pcVar10 = pcVar11;
      pcVar11 = pcVar9;
      goto LAB_680fd152;
    }
    if (*(char *)(iVar7 + 0xaf) == '\0') {
      iVar5 = iVar5 + 3;
      uVar13 = 0;
      goto LAB_680fd434;
    }
    pcVar12 = pcVar12 + 4;
    if (*(char *)(iVar7 + 0xaf) == '\t') {
      iVar5 = 1;
      pcVar10 = pcVar9;
      pcVar11 = pcVar12;
      goto LAB_680fd152;
    }
    iVar5 = iVar5 + 4;
    iVar7 = param_1 + iVar5;
    cVar6 = *(char *)(iVar7 + 0xac);
  }
  uVar13 = 0;
  goto LAB_680fd434;
joined_r0x680fd16e:
  if (cVar6 == '\0') goto LAB_680fd434;
  pcVar10 = pcVar11 + iVar5;
  if (cVar6 == '\t') {
    pcVar9 = pcVar10 + 1;
LAB_680fd1d6:
    bVar14 = iVar5 != 0;
    *pcVar10 = '\0';
    iVar5 = 0;
    if (bVar14) {
      uVar13 = uVar13 + 1;
    }
    *(char **)(param_1 + 0x2b4) = pcVar9;
    cVar6 = *pcVar9;
    pcVar12 = pcVar9;
    if (cVar6 != '\0') goto LAB_680fd1f4;
    goto LAB_680fd434;
  }
  if (pcVar10[1] == '\0') {
    iVar5 = iVar5 + 1;
    goto LAB_680fd434;
  }
  pcVar9 = pcVar12 + 2;
  if (pcVar10[1] == '\t') {
    pcVar10 = pcVar12 + 1;
    iVar5 = 1;
    goto LAB_680fd1d6;
  }
  if (pcVar10[2] == '\0') {
    iVar5 = iVar5 + 2;
    goto LAB_680fd434;
  }
  pcVar8 = pcVar12 + 3;
  if (pcVar10[2] == '\t') {
    iVar5 = 1;
    pcVar10 = pcVar9;
    pcVar9 = pcVar8;
    goto LAB_680fd1d6;
  }
  if (pcVar10[3] == '\0') {
    iVar5 = iVar5 + 3;
    goto LAB_680fd434;
  }
  pcVar12 = pcVar12 + 4;
  if (pcVar10[3] == '\t') {
    iVar5 = 1;
    pcVar10 = pcVar8;
    pcVar9 = pcVar12;
    goto LAB_680fd1d6;
  }
  iVar5 = iVar5 + 4;
  cVar6 = pcVar11[iVar5];
  goto joined_r0x680fd16e;
  while( true ) {
    if (pcVar10[1] == '\0') {
      iVar5 = iVar5 + 1;
      break;
    }
    pcVar11 = pcVar12 + 2;
    if (pcVar10[1] == '\t') {
      pcVar10 = pcVar12 + 1;
      iVar5 = 1;
      goto LAB_680fd252;
    }
    if (pcVar10[2] == '\0') {
      iVar5 = iVar5 + 2;
      break;
    }
    pcVar8 = pcVar12 + 3;
    if (pcVar10[2] == '\t') {
      iVar5 = 1;
      pcVar10 = pcVar11;
      pcVar11 = pcVar8;
      goto LAB_680fd252;
    }
    if (pcVar10[3] == '\0') {
      iVar5 = iVar5 + 3;
      break;
    }
    pcVar12 = pcVar12 + 4;
    if (pcVar10[3] == '\t') {
      iVar5 = 1;
      pcVar10 = pcVar8;
      pcVar11 = pcVar12;
      goto LAB_680fd252;
    }
    iVar5 = iVar5 + 4;
    cVar6 = pcVar9[iVar5];
    if (cVar6 == '\0') break;
LAB_680fd1f4:
    pcVar10 = pcVar9 + iVar5;
    if (cVar6 == '\t') {
      pcVar11 = pcVar10 + 1;
LAB_680fd252:
      bVar14 = iVar5 != 0;
      *pcVar10 = '\0';
      iVar5 = 0;
      if (bVar14) {
        uVar13 = uVar13 + 1;
      }
      *(char **)(param_1 + 0x2b8) = pcVar11;
      cVar6 = *pcVar11;
      pcVar12 = pcVar11;
      if (cVar6 != '\0') goto LAB_680fd270;
      break;
    }
  }
  goto LAB_680fd434;
  while( true ) {
    if (pcVar10[1] == '\0') {
      iVar5 = iVar5 + 1;
      break;
    }
    if (pcVar10[1] == '\t') {
      pcVar10 = pcVar12 + 1;
      iVar5 = 1;
      pcVar11 = pcVar12 + 2;
      goto LAB_680fd2ce;
    }
    if (pcVar10[2] == '\0') {
      iVar5 = iVar5 + 2;
      break;
    }
    pcVar9 = pcVar12 + 3;
    if (pcVar10[2] == '\t') {
      iVar5 = 1;
      pcVar11 = pcVar9;
      pcVar10 = pcVar12 + 2;
      goto LAB_680fd2ce;
    }
    if (pcVar10[3] == '\0') {
      iVar5 = iVar5 + 3;
      break;
    }
    pcVar12 = pcVar12 + 4;
    if (pcVar10[3] == '\t') {
      iVar5 = 1;
      pcVar11 = pcVar12;
      pcVar10 = pcVar9;
      goto LAB_680fd2ce;
    }
    iVar5 = iVar5 + 4;
    cVar6 = pcVar11[iVar5];
    if (cVar6 == '\0') break;
LAB_680fd270:
    pcVar10 = pcVar11 + iVar5;
    if (cVar6 == '\t') {
      pcVar11 = pcVar10 + 1;
LAB_680fd2ce:
      bVar14 = iVar5 != 0;
      *pcVar10 = '\0';
      iVar5 = 0;
      if (bVar14) {
        uVar13 = uVar13 + 1;
      }
      *(char **)(param_1 + 700) = pcVar11;
      cVar6 = *pcVar11;
      pcVar12 = pcVar11;
      if (cVar6 != '\0') goto LAB_680fd2ec;
      break;
    }
  }
  goto LAB_680fd434;
  while( true ) {
    if (pcVar10[1] == '\0') {
      iVar5 = iVar5 + 1;
      break;
    }
    pcVar9 = pcVar12 + 2;
    if (pcVar10[1] == '\t') {
      pcVar10 = pcVar12 + 1;
      iVar5 = 1;
      goto LAB_680fd34a;
    }
    if (pcVar10[2] == '\0') {
      iVar5 = iVar5 + 2;
      break;
    }
    pcVar8 = pcVar12 + 3;
    if (pcVar10[2] == '\t') {
      iVar5 = 1;
      pcVar10 = pcVar9;
      pcVar9 = pcVar8;
      goto LAB_680fd34a;
    }
    if (pcVar10[3] == '\0') {
      iVar5 = iVar5 + 3;
      break;
    }
    pcVar12 = pcVar12 + 4;
    if (pcVar10[3] == '\t') {
      iVar5 = 1;
      pcVar10 = pcVar8;
      pcVar9 = pcVar12;
      goto LAB_680fd34a;
    }
    iVar5 = iVar5 + 4;
    cVar6 = pcVar11[iVar5];
    if (cVar6 == '\0') break;
LAB_680fd2ec:
    pcVar10 = pcVar11 + iVar5;
    if (cVar6 == '\t') {
      pcVar9 = pcVar10 + 1;
LAB_680fd34a:
      bVar14 = iVar5 != 0;
      *pcVar10 = '\0';
      iVar5 = 0;
      if (bVar14) {
        uVar13 = uVar13 + 1;
      }
      *(char **)(param_1 + 0x2c0) = pcVar9;
      cVar6 = *pcVar9;
      pcVar12 = pcVar9;
      if (cVar6 != '\0') goto LAB_680fd366;
      break;
    }
  }
  goto LAB_680fd434;
  while( true ) {
    if (pcVar10[1] == '\0') {
      iVar5 = iVar5 + 1;
      break;
    }
    pcVar11 = pcVar12 + 2;
    if (pcVar10[1] == '\t') {
      pcVar10 = pcVar12 + 1;
      iVar5 = 1;
      goto LAB_680fd3c6;
    }
    if (pcVar10[2] == '\0') {
      iVar5 = iVar5 + 2;
      break;
    }
    pcVar8 = pcVar12 + 3;
    if (pcVar10[2] == '\t') {
      iVar5 = 1;
      pcVar10 = pcVar11;
      pcVar11 = pcVar8;
      goto LAB_680fd3c6;
    }
    if (pcVar10[3] == '\0') {
      iVar5 = iVar5 + 3;
      break;
    }
    pcVar12 = pcVar12 + 4;
    if (pcVar10[3] == '\t') {
      iVar5 = 1;
      pcVar10 = pcVar8;
      pcVar11 = pcVar12;
      goto LAB_680fd3c6;
    }
    iVar5 = iVar5 + 4;
    cVar6 = pcVar9[iVar5];
    if (cVar6 == '\0') break;
LAB_680fd366:
    pcVar10 = pcVar9 + iVar5;
    if (cVar6 == '\t') {
      pcVar11 = pcVar10 + 1;
LAB_680fd3c6:
      bVar14 = iVar5 != 0;
      iVar5 = 0;
      *pcVar10 = '\0';
      if (bVar14) {
        uVar13 = uVar13 + 1;
      }
      *(char **)(param_1 + 0x2c4) = pcVar11;
      cVar6 = *pcVar11;
      if (cVar6 != '\0') goto LAB_680fd3e0;
      break;
    }
  }
  goto LAB_680fd434;
  while( true ) {
    if (pcVar11[iVar5 + 1] == '\0') {
      iVar5 = iVar5 + 1;
      break;
    }
    if (pcVar11[iVar5 + 1] == '\t') {
      pcVar11 = pcVar11 + iVar5 + 1;
      iVar5 = iVar5 + 1;
      goto LAB_680fd430;
    }
    if (pcVar11[iVar5 + 2] == '\0') {
      iVar5 = iVar5 + 2;
      break;
    }
    if (pcVar11[iVar5 + 2] == '\t') {
      pcVar11 = pcVar11 + iVar5 + 2;
      iVar5 = iVar5 + 2;
      goto LAB_680fd430;
    }
    if (pcVar11[iVar5 + 3] == '\0') {
      iVar5 = iVar5 + 3;
      break;
    }
    if (pcVar11[iVar5 + 3] == '\t') {
      pcVar11 = pcVar11 + iVar5 + 3;
      iVar5 = iVar5 + 3;
      goto LAB_680fd430;
    }
    iVar5 = iVar5 + 4;
    cVar6 = pcVar11[iVar5];
    if (cVar6 == '\0') break;
LAB_680fd3e0:
    if (cVar6 == '\t') {
      pcVar11 = pcVar11 + iVar5;
LAB_680fd430:
      *pcVar11 = '\0';
      break;
    }
  }
LAB_680fd434:
  if (iVar5 != 0) {
    uVar13 = uVar13 + 1;
  }
  *(uint *)(param_1 + 0xa4) = uVar13;
  FUN_68084bd8(param_1,uVar1,uVar2);
  FUN_68084c18(param_1,*(undefined4 *)(param_1 + 0x9c),
               *(int *)(param_1 + 0xa4) * *(int *)(param_1 + 0xa0) + 1);
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0x32;
  return;
}

