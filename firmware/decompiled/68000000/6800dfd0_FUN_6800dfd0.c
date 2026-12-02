// FUN_6800dfd0 @ 0x6800dfd0 (934 bytes)

undefined4 FUN_6800dfd0(char *param_1)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  char cVar4;
  int iVar5;
  char cVar6;
  int iVar7;
  char cVar8;
  int iVar9;
  char *pcStack_44;
  char *pcStack_40;
  char *pcStack_3c;
  char *pcStack_38;
  char *pcStack_34;
  char *pcStack_30;
  char *pcStack_2c;
  char *pcStack_28;
  char *pcStack_24;
  char *pcStack_20;
  int iStack_1c;
  
  iStack_1c = 0;
  cVar4 = *param_1;
  while (cVar4 == ' ') {
    cVar4 = param_1[1];
    if (cVar4 != ' ') {
      if (cVar4 == '\0') goto LAB_6800e0aa;
      param_1 = param_1 + 1;
      goto LAB_6800e012;
    }
    cVar4 = param_1[2];
    if (cVar4 != ' ') {
      if (cVar4 == '\0') goto LAB_6800e0aa;
      param_1 = param_1 + 2;
      goto LAB_6800e012;
    }
    cVar4 = param_1[3];
    if (cVar4 != ' ') {
      if (cVar4 == '\0') goto LAB_6800e0aa;
      param_1 = param_1 + 3;
      goto LAB_6800e012;
    }
    param_1 = param_1 + 4;
    cVar4 = *param_1;
  }
  if (cVar4 != '\0') {
LAB_6800e012:
    pcStack_44 = param_1;
    if (cVar4 != '\0') {
      while (cVar4 != ' ') {
        if (param_1[1] == '\0') goto LAB_6800e05a;
        if (param_1[1] == ' ') {
          param_1 = param_1 + 1;
          break;
        }
        if (param_1[2] == '\0') goto LAB_6800e05a;
        if (param_1[2] == ' ') {
          param_1 = param_1 + 2;
          break;
        }
        if (param_1[3] == '\0') goto LAB_6800e05a;
        if (param_1[3] == ' ') {
          param_1 = param_1 + 3;
          break;
        }
        param_1 = param_1 + 4;
        cVar4 = *param_1;
        if (cVar4 == '\0') goto LAB_6800e05a;
      }
      *param_1 = '\0';
      do {
        param_1 = param_1 + 1;
      } while (*param_1 == ' ');
      if (*param_1 == '\0') goto LAB_6800e05a;
      cVar4 = *param_1;
      pcVar1 = param_1;
      while( true ) {
        pcStack_40 = param_1;
        if (cVar4 == '\0') goto LAB_6800e0a8;
        if (cVar4 == ' ') break;
        if (pcVar1[1] == '\0') goto LAB_6800e0a8;
        if (pcVar1[1] == ' ') {
          pcVar1 = pcVar1 + 1;
          break;
        }
        if (pcVar1[2] == '\0') goto LAB_6800e0a8;
        if (pcVar1[2] == ' ') {
          pcVar1 = pcVar1 + 2;
          break;
        }
        if (pcVar1[3] == '\0') goto LAB_6800e0a8;
        if (pcVar1[3] == ' ') {
          pcVar1 = pcVar1 + 3;
          break;
        }
        pcVar1 = pcVar1 + 4;
        cVar4 = *pcVar1;
      }
      *pcVar1 = '\0';
      do {
        pcVar1 = pcVar1 + 1;
      } while (*pcVar1 == ' ');
      if (*pcVar1 == '\0') {
LAB_6800e0a8:
        iStack_1c = 2;
        goto LAB_6800e0aa;
      }
      cVar4 = *pcVar1;
      pcVar3 = pcVar1;
      while( true ) {
        pcStack_3c = pcVar1;
        if (cVar4 == '\0') goto LAB_6800e176;
        if (cVar4 == ' ') break;
        if (pcVar3[1] == '\0') goto LAB_6800e176;
        if (pcVar3[1] == ' ') {
          pcVar3 = pcVar3 + 1;
          break;
        }
        if (pcVar3[2] == '\0') goto LAB_6800e176;
        if (pcVar3[2] == ' ') {
          pcVar3 = pcVar3 + 2;
          break;
        }
        if (pcVar3[3] == '\0') goto LAB_6800e176;
        if (pcVar3[3] == ' ') {
          pcVar3 = pcVar3 + 3;
          break;
        }
        pcVar3 = pcVar3 + 4;
        cVar4 = *pcVar3;
      }
      *pcVar3 = '\0';
      do {
        pcVar3 = pcVar3 + 1;
      } while (*pcVar3 == ' ');
      if (*pcVar3 == '\0') {
LAB_6800e176:
        iStack_1c = 3;
        goto LAB_6800e0aa;
      }
      cVar4 = *pcVar3;
      pcVar1 = pcVar3;
      while( true ) {
        pcStack_38 = pcVar3;
        if (cVar4 == '\0') goto LAB_6800e1c0;
        if (cVar4 == ' ') break;
        if (pcVar1[1] == '\0') goto LAB_6800e1c0;
        if (pcVar1[1] == ' ') {
          pcVar1 = pcVar1 + 1;
          break;
        }
        if (pcVar1[2] == '\0') goto LAB_6800e1c0;
        if (pcVar1[2] == ' ') {
          pcVar1 = pcVar1 + 2;
          break;
        }
        if (pcVar1[3] == '\0') goto LAB_6800e1c0;
        if (pcVar1[3] == ' ') {
          pcVar1 = pcVar1 + 3;
          break;
        }
        pcVar1 = pcVar1 + 4;
        cVar4 = *pcVar1;
      }
      *pcVar1 = '\0';
      do {
        pcVar1 = pcVar1 + 1;
      } while (*pcVar1 == ' ');
      if (*pcVar1 == '\0') {
LAB_6800e1c0:
        iStack_1c = 4;
        goto LAB_6800e0aa;
      }
      cVar4 = *pcVar1;
      pcVar3 = pcVar1;
      while( true ) {
        pcStack_34 = pcVar1;
        if (cVar4 == '\0') goto LAB_6800e208;
        if (cVar4 == ' ') break;
        if (pcVar3[1] == '\0') goto LAB_6800e208;
        if (pcVar3[1] == ' ') {
          pcVar3 = pcVar3 + 1;
          break;
        }
        if (pcVar3[2] == '\0') goto LAB_6800e208;
        if (pcVar3[2] == ' ') {
          pcVar3 = pcVar3 + 2;
          break;
        }
        if (pcVar3[3] == '\0') goto LAB_6800e208;
        if (pcVar3[3] == ' ') {
          pcVar3 = pcVar3 + 3;
          break;
        }
        pcVar3 = pcVar3 + 4;
        cVar4 = *pcVar3;
      }
      *pcVar3 = '\0';
      do {
        pcVar3 = pcVar3 + 1;
      } while (*pcVar3 == ' ');
      if (*pcVar3 == '\0') {
LAB_6800e208:
        iStack_1c = 5;
        goto LAB_6800e0aa;
      }
      cVar4 = *pcVar3;
      pcVar1 = pcVar3;
      while( true ) {
        pcStack_30 = pcVar3;
        if (cVar4 == '\0') goto LAB_6800e250;
        if (cVar4 == ' ') break;
        if (pcVar1[1] == '\0') goto LAB_6800e250;
        if (pcVar1[1] == ' ') {
          pcVar1 = pcVar1 + 1;
          break;
        }
        if (pcVar1[2] == '\0') goto LAB_6800e250;
        if (pcVar1[2] == ' ') {
          pcVar1 = pcVar1 + 2;
          break;
        }
        if (pcVar1[3] == '\0') goto LAB_6800e250;
        if (pcVar1[3] == ' ') {
          pcVar1 = pcVar1 + 3;
          break;
        }
        pcVar1 = pcVar1 + 4;
        cVar4 = *pcVar1;
      }
      *pcVar1 = '\0';
      do {
        pcVar1 = pcVar1 + 1;
      } while (*pcVar1 == ' ');
      if (*pcVar1 == '\0') {
LAB_6800e250:
        iStack_1c = 6;
        goto LAB_6800e0aa;
      }
      cVar4 = *pcVar1;
      pcVar3 = pcVar1;
      while( true ) {
        pcStack_2c = pcVar1;
        if (cVar4 == '\0') goto LAB_6800e298;
        if (cVar4 == ' ') break;
        if (pcVar3[1] == '\0') goto LAB_6800e298;
        if (pcVar3[1] == ' ') {
          pcVar3 = pcVar3 + 1;
          break;
        }
        if (pcVar3[2] == '\0') goto LAB_6800e298;
        if (pcVar3[2] == ' ') {
          pcVar3 = pcVar3 + 2;
          break;
        }
        if (pcVar3[3] == '\0') goto LAB_6800e298;
        if (pcVar3[3] == ' ') {
          pcVar3 = pcVar3 + 3;
          break;
        }
        pcVar3 = pcVar3 + 4;
        cVar4 = *pcVar3;
      }
      *pcVar3 = '\0';
      do {
        pcVar3 = pcVar3 + 1;
      } while (*pcVar3 == ' ');
      if (*pcVar3 == '\0') {
LAB_6800e298:
        iStack_1c = 7;
        goto LAB_6800e0aa;
      }
      cVar4 = *pcVar3;
      pcVar1 = pcVar3;
      while( true ) {
        pcStack_28 = pcVar3;
        if (cVar4 == '\0') goto LAB_6800e2e0;
        if (cVar4 == ' ') break;
        if (pcVar1[1] == '\0') goto LAB_6800e2e0;
        if (pcVar1[1] == ' ') {
          pcVar1 = pcVar1 + 1;
          break;
        }
        if (pcVar1[2] == '\0') goto LAB_6800e2e0;
        if (pcVar1[2] == ' ') {
          pcVar1 = pcVar1 + 2;
          break;
        }
        if (pcVar1[3] == '\0') goto LAB_6800e2e0;
        if (pcVar1[3] == ' ') {
          pcVar1 = pcVar1 + 3;
          break;
        }
        pcVar1 = pcVar1 + 4;
        cVar4 = *pcVar1;
      }
      *pcVar1 = '\0';
      do {
        pcVar1 = pcVar1 + 1;
      } while (*pcVar1 == ' ');
      if (*pcVar1 == '\0') {
LAB_6800e2e0:
        iStack_1c = 8;
        goto LAB_6800e0aa;
      }
      cVar4 = *pcVar1;
      pcVar3 = pcVar1;
      while( true ) {
        pcStack_24 = pcVar1;
        if (cVar4 == '\0') goto LAB_6800e328;
        if (cVar4 == ' ') break;
        if (pcVar3[1] == '\0') goto LAB_6800e328;
        if (pcVar3[1] == ' ') {
          pcVar3 = pcVar3 + 1;
          break;
        }
        if (pcVar3[2] == '\0') goto LAB_6800e328;
        if (pcVar3[2] == ' ') {
          pcVar3 = pcVar3 + 2;
          break;
        }
        if (pcVar3[3] == '\0') goto LAB_6800e328;
        if (pcVar3[3] == ' ') {
          pcVar3 = pcVar3 + 3;
          break;
        }
        pcVar3 = pcVar3 + 4;
        cVar4 = *pcVar3;
      }
      *pcVar3 = '\0';
      do {
        pcVar3 = pcVar3 + 1;
      } while (*pcVar3 == ' ');
      if (*pcVar3 == '\0') {
LAB_6800e328:
        iStack_1c = 9;
        goto LAB_6800e0aa;
      }
      cVar4 = *pcVar3;
      pcVar1 = pcVar3;
      while( true ) {
        pcStack_20 = pcVar3;
        if (cVar4 == '\0') goto LAB_6800e372;
        if (cVar4 == ' ') break;
        if (pcVar1[1] == '\0') goto LAB_6800e372;
        if (pcVar1[1] == ' ') {
          pcVar1 = pcVar1 + 1;
          break;
        }
        if (pcVar1[2] == '\0') goto LAB_6800e372;
        if (pcVar1[2] == ' ') {
          pcVar1 = pcVar1 + 2;
          break;
        }
        if (pcVar1[3] == '\0') goto LAB_6800e372;
        if (pcVar1[3] == ' ') {
          pcVar1 = pcVar1 + 3;
          break;
        }
        pcVar1 = pcVar1 + 4;
        cVar4 = *pcVar1;
      }
      pcVar3 = pcVar1 + -1;
      *pcVar1 = '\0';
      do {
        pcVar1 = pcVar3 + 2;
        pcVar3 = pcVar3 + 1;
      } while (*pcVar1 == ' ');
      if (*pcVar1 != '\0') {
        iStack_1c = 0;
        goto LAB_6800e0aa;
      }
LAB_6800e372:
      iStack_1c = 10;
      goto LAB_6800e0aa;
    }
LAB_6800e05a:
    iStack_1c = 1;
  }
LAB_6800e0aa:
  if (iStack_1c == 0) {
    return 1;
  }
  iVar9 = -0x7fdf6868;
  iVar5 = 0;
  cVar4 = *pcStack_44;
  do {
    cVar6 = *(char *)(iVar5 * 0xc + -0x7fdf6868);
    cVar8 = cVar4;
    if (cVar6 == cVar4) {
      iVar7 = 0;
      cVar6 = cVar4;
      do {
        if (cVar6 == '\0') goto LAB_6800e11c;
        iVar2 = iVar9 + iVar7;
        cVar6 = *(char *)(iVar2 + 1);
        cVar8 = pcStack_44[iVar7 + 1];
        if (cVar6 != cVar8) break;
        if (cVar6 == '\0') goto LAB_6800e11c;
        cVar6 = *(char *)(iVar2 + 2);
        cVar8 = pcStack_44[iVar7 + 2];
        if (cVar6 != cVar8) break;
        if (cVar6 == '\0') goto LAB_6800e11c;
        cVar6 = *(char *)(iVar2 + 3);
        cVar8 = pcStack_44[iVar7 + 3];
        if (cVar6 != cVar8) break;
        if (cVar6 == '\0') goto LAB_6800e11c;
        cVar6 = *(char *)(iVar2 + 4);
        cVar8 = pcStack_44[iVar7 + 4];
        iVar7 = iVar7 + 4;
      } while (cVar6 == cVar8);
    }
    if (cVar6 == cVar8) {
LAB_6800e11c:
      (**(code **)(iVar5 * 0xc + -0x7fdf6864))(iStack_1c,&pcStack_44);
      return 1;
    }
    iVar5 = iVar5 + 1;
    iVar9 = iVar9 + 0xc;
    if (iVar5 == 0x33) {
      return 0;
    }
  } while( true );
}

