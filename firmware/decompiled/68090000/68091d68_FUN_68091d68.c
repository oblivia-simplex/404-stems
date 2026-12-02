// FUN_68091d68 @ 0x68091d68 (154 bytes)

void FUN_68091d68(undefined1 *param_1,int param_2,int param_3)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  char *pcVar5;
  
  if ((param_2 != 0) && (0 < param_3)) {
    iVar2 = 0;
    puVar4 = param_1;
    do {
      pcVar5 = param_1 + iVar2;
      if (*(char *)(param_2 + iVar2) == '\0') {
        *pcVar5 = '\0';
        return;
      }
      sVar1 = (short)param_3;
      *pcVar5 = *(char *)(param_2 + iVar2);
      if (sVar1 < 2) {
        puVar4[1] = 0;
        return;
      }
      iVar3 = param_2 + iVar2;
      if (*(char *)(iVar3 + 1) == '\0') {
        pcVar5[1] = '\0';
        return;
      }
      pcVar5[1] = *(char *)(iVar3 + 1);
      if (sVar1 < 3) {
        pcVar5[2] = '\0';
        return;
      }
      if (*(char *)(iVar3 + 2) == '\0') {
        puVar4[2] = 0;
        return;
      }
      pcVar5[2] = *(char *)(iVar3 + 2);
      if (sVar1 < 4) {
        puVar4[3] = 0;
        return;
      }
      if (*(char *)(iVar3 + 3) == '\0') {
        pcVar5[3] = '\0';
        return;
      }
      param_3 = param_3 + -4;
      puVar4 = puVar4 + 4;
      iVar2 = iVar2 + 4;
      pcVar5[3] = *(char *)(iVar3 + 3);
    } while (4 < sVar1);
    param_1 = param_1 + iVar2;
  }
  *param_1 = 0;
  return;
}

