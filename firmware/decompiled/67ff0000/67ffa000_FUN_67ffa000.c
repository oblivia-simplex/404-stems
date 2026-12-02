// FUN_67ffa000 @ 0x67ffa000 (160 bytes)

void FUN_67ffa000(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  
  iVar2 = 0;
  do {
    pcVar3 = (char *)(param_1 + iVar2);
    if (*(char *)(param_2 + iVar2) == '\0') goto LAB_67ffa050;
    iVar1 = param_2 + iVar2;
    *pcVar3 = *(char *)(param_2 + iVar2);
    if (*(char *)(iVar1 + 1) == '\0') {
      pcVar3[1] = '\0';
      return;
    }
    pcVar3[1] = *(char *)(iVar1 + 1);
    if (*(char *)(iVar1 + 2) == '\0') {
      pcVar3[2] = '\0';
      return;
    }
    pcVar3[2] = *(char *)(iVar1 + 2);
    if (*(char *)(iVar1 + 3) == '\0') {
      pcVar3[3] = '\0';
      return;
    }
    pcVar3[3] = *(char *)(iVar1 + 3);
    if (*(char *)(iVar1 + 4) == '\0') {
      pcVar3[4] = '\0';
      return;
    }
    pcVar3[4] = *(char *)(iVar1 + 4);
    if (*(char *)(iVar1 + 5) == '\0') {
      pcVar3[5] = '\0';
      return;
    }
    pcVar3[5] = *(char *)(iVar1 + 5);
    if (*(char *)(iVar1 + 6) == '\0') {
      pcVar3[6] = '\0';
      return;
    }
    iVar2 = iVar2 + 7;
    pcVar3[6] = *(char *)(iVar1 + 6);
  } while (iVar2 != 0x1ff);
  pcVar3 = (char *)(param_1 + 0x1ff);
LAB_67ffa050:
  *pcVar3 = '\0';
  return;
}

