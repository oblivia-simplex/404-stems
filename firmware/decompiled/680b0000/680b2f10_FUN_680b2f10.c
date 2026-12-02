// FUN_680b2f10 @ 0x680b2f10 (104 bytes)

void FUN_680b2f10(int *param_1,int param_2,short param_3)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  bool bVar9;
  
  iVar5 = 0;
  (**(code **)(*param_1 + 0x28))(param_1,param_2,(int)param_3,0);
  do {
    cVar1 = *(char *)(param_2 + iVar5);
    if (cVar1 == '\0') break;
    if ((byte)(cVar1 + 0x9fU) < 0x1a) {
      cVar1 = cVar1 + -0x20;
    }
    else if (0x19 < (byte)(cVar1 + 0xbfU)) {
      cVar2 = cVar1;
      if (9 < (byte)(cVar1 - 0x30U)) {
        cVar2 = ' ';
      }
      if (cVar1 != '_') {
        cVar1 = cVar2;
      }
    }
    *(char *)(param_2 + iVar5) = cVar1;
    iVar5 = iVar5 + 1;
  } while (iVar5 != 0x100);
  FUN_67ffce70(param_2);
  FUN_67ffcff8(param_2);
  pcVar3 = (char *)0x680b2f7c;
  uVar6 = 0;
  if (param_2 == 0) {
LAB_680884a8:
    if (cRam680b2f7c == '\0') {
      return;
    }
    uVar7 = uVar6 & 0xffff;
    if (0 < (short)uVar6) {
      cVar1 = cRam680b2f7c;
      do {
        uVar6 = 0;
        pcVar4 = (char *)(param_2 + 1);
        while( true ) {
          if (pcVar4[-1] == cVar1) {
            pcVar4[-1] = '_';
          }
          if (uVar7 <= (uVar6 | 1)) break;
          if (*pcVar4 == *pcVar3) {
            *pcVar4 = '_';
          }
          if (uVar7 <= (uVar6 | 2)) break;
          if (pcVar4[1] == *pcVar3) {
            pcVar4[1] = '_';
          }
          if (uVar7 <= (uVar6 | 3)) break;
          uVar6 = uVar6 + 4;
          if (pcVar4[2] == *pcVar3) {
            pcVar4[2] = '_';
          }
          if (uVar7 <= uVar6) break;
          cVar1 = *pcVar3;
          pcVar4 = pcVar4 + 4;
        }
        pcVar3 = pcVar3 + 1;
        cVar1 = *pcVar3;
        if (cVar1 == '\0') {
          return;
        }
      } while( true );
    }
  }
  else {
    do {
      if (*(char *)(param_2 + uVar6) == '\0') goto LAB_680884a8;
      iVar5 = param_2 + uVar6;
      if (*(char *)(iVar5 + 1) == '\0') {
        uVar6 = uVar6 + 1;
        goto LAB_680884a8;
      }
      if (*(char *)(iVar5 + 2) == '\0') {
        uVar6 = uVar6 + 2;
        goto LAB_680884a8;
      }
      if (*(char *)(iVar5 + 3) == '\0') {
        uVar6 = uVar6 + 3;
        goto LAB_680884a8;
      }
      if (*(char *)(iVar5 + 4) == '\0') {
        uVar6 = uVar6 + 4;
        goto LAB_680884a8;
      }
      if (*(char *)(iVar5 + 5) == '\0') {
        uVar6 = uVar6 + 5;
        goto LAB_680884a8;
      }
      if (*(char *)(iVar5 + 6) == '\0') {
        uVar6 = uVar6 + 6;
        goto LAB_680884a8;
      }
      if (*(char *)(iVar5 + 7) == '\0') {
        uVar6 = uVar6 + 7;
        goto LAB_680884a8;
      }
      if (*(char *)(iVar5 + 8) == '\0') {
        uVar6 = uVar6 + 8;
        goto LAB_680884a8;
      }
      if (*(char *)(iVar5 + 9) == '\0') {
        uVar6 = uVar6 + 9;
        goto LAB_680884a8;
      }
      if (*(char *)(iVar5 + 10) == '\0') {
        uVar6 = uVar6 + 10;
        goto LAB_680884a8;
      }
      if (*(char *)(iVar5 + 0xb) == '\0') {
        uVar6 = uVar6 + 0xb;
        goto LAB_680884a8;
      }
      if (*(char *)(iVar5 + 0xc) == '\0') {
        uVar6 = uVar6 + 0xc;
        goto LAB_680884a8;
      }
      if (*(char *)(iVar5 + 0xd) == '\0') {
        uVar6 = uVar6 + 0xd;
        goto LAB_680884a8;
      }
      if (*(char *)(iVar5 + 0xe) == '\0') {
        uVar6 = uVar6 + 0xe;
        goto LAB_680884a8;
      }
      if (*(char *)(iVar5 + 0xf) == '\0') {
        uVar6 = uVar6 + 0xf;
        goto LAB_680884a8;
      }
      if (*(char *)(iVar5 + 0x10) == '\0') {
        uVar6 = uVar6 + 0x10;
        goto LAB_680884a8;
      }
      uVar6 = uVar6 + 0x11;
    } while (uVar6 != 0xff);
    if (cRam680b2f7c == '\0') {
      return;
    }
  }
  pcVar3 = (char *)0x680b2f7e;
  do {
    bVar8 = pcVar3[-1] != '\0';
    cVar1 = '\0';
    if (bVar8) {
      cVar1 = *pcVar3;
    }
    bVar9 = cVar1 != '\0';
    if (bVar8 && bVar9) {
      cVar1 = pcVar3[1];
    }
  } while (((bVar8 && bVar9) && cVar1 != '\0') &&
          (pcVar4 = pcVar3 + 2, pcVar3 = pcVar3 + 4, *pcVar4 != '\0'));
  return;
}

