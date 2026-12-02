// FUN_680b1918 @ 0x680b1918 (382 bytes)

void FUN_680b1918(int param_1,char *param_2,char *param_3,int param_4)

{
  char *pcVar1;
  bool bVar2;
  bool bVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  char cVar7;
  int iVar8;
  
  pcVar4 = param_2;
  if (1 < param_4) {
    bVar2 = false;
LAB_680b192e:
    do {
      param_3 = param_3 + 1;
      iVar8 = 0;
      iVar6 = 1;
      pcVar4 = param_2;
      while (cVar7 = param_3[-1], cVar7 == '\\') {
        cVar7 = *param_3;
        if (cVar7 == '\0') {
          if (bVar2) goto LAB_680b1a74;
          goto LAB_680b1a64;
        }
        if (cVar7 < 'n') {
          if (cVar7 == '\"') {
            cVar7 = '\"';
          }
          else if (cVar7 == '\\') {
            cVar7 = '\\';
          }
          else {
LAB_680b193c:
            cVar7 = '*';
          }
        }
        else if (cVar7 == 'n') {
          cVar7 = '\n';
        }
        else {
          if (cVar7 != 't') goto LAB_680b193c;
          cVar7 = '\t';
        }
        iVar6 = iVar6 + -1;
        pcVar4 = pcVar4 + 1;
        param_2[iVar8] = cVar7;
        iVar8 = iVar8 + 1;
        param_3 = param_3 + 2;
        if (param_4 + iVar6 < 3) goto LAB_680b1a5c;
      }
      if (cVar7 == '\0') {
LAB_680b1a5c:
        param_2 = param_2 + iVar8;
        break;
      }
      pcVar4 = param_2 + iVar8;
      param_2 = pcVar4;
      bVar3 = bVar2;
      if (*(int *)(param_1 + 0x90) != 1) {
        if ((*(int *)(param_1 + 0x90) == 0) && (cVar7 == '\"')) {
          *(undefined4 *)(param_1 + 0x90) = 1;
        }
        else {
          pcVar5 = *(char **)(param_1 + 0x88);
          do {
            if (*pcVar5 == '\0') goto LAB_680b1a34;
            if (*pcVar5 == cVar7) break;
            if (pcVar5[1] == '\0') goto LAB_680b1a34;
            if (pcVar5[1] == cVar7) break;
            if (pcVar5[2] == '\0') goto LAB_680b1a34;
            if (pcVar5[2] == cVar7) break;
            pcVar1 = pcVar5 + 3;
            if (*pcVar1 == '\0') goto LAB_680b1a34;
            pcVar5 = pcVar5 + 4;
          } while (*pcVar1 != cVar7);
          bVar3 = false;
          if (bVar2) {
            *pcVar4 = '\0';
            iVar6 = *(int *)(param_1 + 0x8c);
            *(int *)(param_1 + 0x8c) = iVar6 + 1;
            if (0x1e < iVar6) {
              pcVar4[1] = '\0';
              return;
            }
            param_2 = pcVar4 + 1;
            bVar3 = false;
          }
        }
joined_r0x680b19b2:
        bVar2 = bVar3;
        iVar8 = param_4 - iVar8;
        param_4 = iVar8 + -1;
        if (iVar8 < 3) break;
        goto LAB_680b192e;
      }
      if (cVar7 == '\"') {
        *(undefined4 *)(param_1 + 0x90) = 0;
        goto joined_r0x680b19b2;
      }
LAB_680b1a34:
      if (!bVar2) {
        *(char **)(param_1 + *(int *)(param_1 + 0x8c) * 4 + 8) = pcVar4;
      }
      bVar2 = true;
      param_2 = pcVar4 + 1;
      *pcVar4 = cVar7;
      iVar8 = param_4 - iVar8;
      param_4 = iVar8 + -1;
    } while (2 < iVar8);
    pcVar4 = param_2;
    if (bVar2) {
LAB_680b1a74:
      if (*(int *)(param_1 + 0x8c) < 0x20) {
        *pcVar4 = '\0';
        *(int *)(param_1 + 0x8c) = *(int *)(param_1 + 0x8c) + 1;
        pcVar4[1] = '\0';
        return;
      }
    }
  }
LAB_680b1a64:
  *pcVar4 = '\0';
  return;
}

