// FUN_680606a8 @ 0x680606a8 (262 bytes)

void FUN_680606a8(char *param_1)

{
  char *pcVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  
  iVar2 = thunk_EXT_FUN_0000f562();
  pcVar4 = param_1 + iVar2 + -1;
  pcVar1 = param_1 + iVar2;
  while (param_1 <= pcVar4) {
    pcVar3 = pcVar1 + -4;
    switch(pcVar1[-1]) {
    case '\"':
    case '*':
    case ',':
    case '/':
    case ':':
    case ';':
    case '<':
    case '>':
    case '?':
    case '\\':
    case '|':
      pcVar1[-1] = '_';
    }
    pcVar4 = pcVar1 + -2;
    if (pcVar4 < param_1) break;
    switch(*pcVar4) {
    case '\"':
    case '*':
    case ',':
    case '/':
    case ':':
    case ';':
    case '<':
    case '>':
    case '?':
    case '\\':
    case '|':
      *pcVar4 = '_';
    }
    pcVar4 = pcVar1 + -3;
    if (pcVar4 < param_1) break;
    switch(*pcVar4) {
    case '\"':
    case '*':
    case ',':
    case '/':
    case ':':
    case ';':
    case '<':
    case '>':
    case '?':
    case '\\':
    case '|':
      *pcVar4 = '_';
    }
    if (pcVar3 < param_1) break;
    switch(*pcVar3) {
    case '\"':
    case '*':
    case ',':
    case '/':
    case ':':
    case ';':
    case '<':
    case '>':
    case '?':
    case '\\':
    case '|':
      *pcVar3 = '_';
    }
    pcVar4 = pcVar1 + -5;
    pcVar1 = pcVar3;
  }
  iVar2 = thunk_EXT_FUN_0000f562(param_1);
  pcVar4 = param_1 + iVar2;
  pcVar1 = pcVar4 + -4;
  if (param_1 < pcVar4) {
    pcVar4 = param_1;
  }
  do {
    pcVar3 = pcVar1;
    if (pcVar3 + 4 <= param_1) goto LAB_6806070e;
    if (pcVar3[3] != ' ') {
      pcVar3[4] = '\0';
      return;
    }
    if (pcVar3 + 3 <= param_1) goto LAB_6806070e;
    if (pcVar3[2] != ' ') {
      pcVar3[3] = '\0';
      return;
    }
    if (pcVar3 + 2 <= param_1) goto LAB_6806070e;
    if (pcVar3[1] != ' ') {
      pcVar3[2] = '\0';
      return;
    }
    if (pcVar3 + 1 <= param_1) goto LAB_6806070e;
    pcVar1 = pcVar3 + -4;
  } while (*pcVar3 == ' ');
  pcVar4 = pcVar3 + 1;
LAB_6806070e:
  *pcVar4 = '\0';
  return;
}

