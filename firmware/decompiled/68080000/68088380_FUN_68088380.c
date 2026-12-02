// FUN_68088380 @ 0x68088380 (380 bytes)

void FUN_68088380(int param_1,char *param_2,char param_3)

{
  int iVar1;
  char *pcVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  bool bVar7;
  
  uVar4 = 0;
  if (param_1 == 0) {
LAB_680884a8:
    cVar3 = *param_2;
    if (cVar3 == '\0') {
      return;
    }
    uVar5 = uVar4 & 0xffff;
    if (0 < (short)uVar4) {
      do {
        uVar4 = 0;
        pcVar2 = (char *)(param_1 + 1);
        while( true ) {
          if (pcVar2[-1] == cVar3) {
            pcVar2[-1] = param_3;
          }
          if (uVar5 <= (uVar4 | 1)) break;
          if (*pcVar2 == *param_2) {
            *pcVar2 = param_3;
          }
          if (uVar5 <= (uVar4 | 2)) break;
          if (pcVar2[1] == *param_2) {
            pcVar2[1] = param_3;
          }
          if (uVar5 <= (uVar4 | 3)) break;
          uVar4 = uVar4 + 4;
          if (pcVar2[2] == *param_2) {
            pcVar2[2] = param_3;
          }
          if (uVar5 <= uVar4) break;
          cVar3 = *param_2;
          pcVar2 = pcVar2 + 4;
        }
        param_2 = param_2 + 1;
        cVar3 = *param_2;
        if (cVar3 == '\0') {
          return;
        }
      } while( true );
    }
  }
  else {
    do {
      if (*(char *)(param_1 + uVar4) == '\0') goto LAB_680884a8;
      iVar1 = param_1 + uVar4;
      if (*(char *)(iVar1 + 1) == '\0') {
        uVar4 = uVar4 + 1;
        goto LAB_680884a8;
      }
      if (*(char *)(iVar1 + 2) == '\0') {
        uVar4 = uVar4 + 2;
        goto LAB_680884a8;
      }
      if (*(char *)(iVar1 + 3) == '\0') {
        uVar4 = uVar4 + 3;
        goto LAB_680884a8;
      }
      if (*(char *)(iVar1 + 4) == '\0') {
        uVar4 = uVar4 + 4;
        goto LAB_680884a8;
      }
      if (*(char *)(iVar1 + 5) == '\0') {
        uVar4 = uVar4 + 5;
        goto LAB_680884a8;
      }
      if (*(char *)(iVar1 + 6) == '\0') {
        uVar4 = uVar4 + 6;
        goto LAB_680884a8;
      }
      if (*(char *)(iVar1 + 7) == '\0') {
        uVar4 = uVar4 + 7;
        goto LAB_680884a8;
      }
      if (*(char *)(iVar1 + 8) == '\0') {
        uVar4 = uVar4 + 8;
        goto LAB_680884a8;
      }
      if (*(char *)(iVar1 + 9) == '\0') {
        uVar4 = uVar4 + 9;
        goto LAB_680884a8;
      }
      if (*(char *)(iVar1 + 10) == '\0') {
        uVar4 = uVar4 + 10;
        goto LAB_680884a8;
      }
      if (*(char *)(iVar1 + 0xb) == '\0') {
        uVar4 = uVar4 + 0xb;
        goto LAB_680884a8;
      }
      if (*(char *)(iVar1 + 0xc) == '\0') {
        uVar4 = uVar4 + 0xc;
        goto LAB_680884a8;
      }
      if (*(char *)(iVar1 + 0xd) == '\0') {
        uVar4 = uVar4 + 0xd;
        goto LAB_680884a8;
      }
      if (*(char *)(iVar1 + 0xe) == '\0') {
        uVar4 = uVar4 + 0xe;
        goto LAB_680884a8;
      }
      if (*(char *)(iVar1 + 0xf) == '\0') {
        uVar4 = uVar4 + 0xf;
        goto LAB_680884a8;
      }
      if (*(char *)(iVar1 + 0x10) == '\0') {
        uVar4 = uVar4 + 0x10;
        goto LAB_680884a8;
      }
      uVar4 = uVar4 + 0x11;
    } while (uVar4 != 0xff);
    if (*param_2 == '\0') {
      return;
    }
  }
  param_2 = param_2 + 2;
  do {
    bVar6 = param_2[-1] != '\0';
    cVar3 = '\0';
    if (bVar6) {
      cVar3 = *param_2;
    }
    bVar7 = cVar3 != '\0';
    if (bVar6 && bVar7) {
      cVar3 = param_2[1];
    }
  } while (((bVar6 && bVar7) && cVar3 != '\0') &&
          (pcVar2 = param_2 + 2, param_2 = param_2 + 4, *pcVar2 != '\0'));
  return;
}

