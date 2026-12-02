// FUN_6806aac6 @ 0x6806aac6 (124 bytes)

undefined4 FUN_6806aac6(char *param_1,char *param_2,int param_3)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  uint uVar5;
  
  uVar5 = 0;
  do {
    pcVar2 = param_1;
    pcVar4 = param_2;
    if ((*param_2 == '\0') || (*param_2 == '.')) break;
    pcVar4 = param_2 + 1;
    uVar5 = uVar5 + 1;
    pcVar2 = param_1 + 1;
    *param_1 = *param_2;
    param_1 = pcVar2;
    param_2 = pcVar4;
  } while (uVar5 < 8);
  pcVar3 = pcVar2;
  if (uVar5 == 0) {
    do {
      cVar1 = *pcVar4;
      pcVar2 = pcVar3;
      if (cVar1 == '\0') break;
      pcVar4 = pcVar4 + 1;
      uVar5 = uVar5 + 1;
      pcVar2 = pcVar3 + 1;
      *pcVar3 = cVar1;
      pcVar3 = pcVar2;
    } while ((int)uVar5 < 2);
  }
  if (8 < uVar5) {
    return 10;
  }
  if (-1 < param_3 << 0x1c) {
    for (; uVar5 < 8; uVar5 = uVar5 + 1) {
      *pcVar2 = ' ';
      pcVar2 = pcVar2 + 1;
    }
  }
  if (*pcVar4 == '\0') {
LAB_6806ab3a:
    for (; uVar5 < 0xb; uVar5 = uVar5 + 1) {
      *pcVar2 = ' ';
      pcVar2 = pcVar2 + 1;
    }
  }
  else {
    if (-1 < param_3 << 0x1c) {
      pcVar4 = pcVar4 + 1;
    }
    for (; uVar5 < 0xb; uVar5 = uVar5 + 1) {
      cVar1 = *pcVar4;
      if (cVar1 == '\0') goto LAB_6806ab3a;
      pcVar4 = pcVar4 + 1;
      *pcVar2 = cVar1;
      pcVar2 = pcVar2 + 1;
    }
  }
  return 0;
}

