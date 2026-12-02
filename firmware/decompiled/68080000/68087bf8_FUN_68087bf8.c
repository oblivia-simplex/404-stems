// FUN_68087bf8 @ 0x68087bf8 (202 bytes)

void FUN_68087bf8(char *param_1,char *param_2,int param_3)

{
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  
  param_1[0] = ' ';
  param_1[1] = '\0';
  if (param_2 != (char *)0x0) {
    cVar2 = *param_2;
    if (cVar2 == '\0') {
      return;
    }
    pcVar1 = param_1;
    if (1 < param_3) {
      iVar4 = 0;
      pcVar3 = param_1;
      if (cVar2 == '\\') goto LAB_68087c2c;
      while (cVar2 != '\0') {
        *pcVar1 = cVar2;
        while( true ) {
          if (param_3 < 3) {
            pcVar1 = pcVar3 + 1;
            goto LAB_68087cc6;
          }
          cVar2 = param_2[iVar4 + 1];
          if (cVar2 == '\\') {
            pcVar1[1] = '/';
          }
          else {
            if (cVar2 == '\0') {
              pcVar1 = pcVar1 + 1;
              goto LAB_68087cc6;
            }
            pcVar1[1] = cVar2;
          }
          if (param_3 < 4) {
            pcVar1 = pcVar1 + 2;
            goto LAB_68087cc6;
          }
          cVar2 = param_2[iVar4 + 2];
          if (cVar2 == '\\') {
            pcVar1[2] = '/';
          }
          else {
            if (cVar2 == '\0') {
              pcVar1 = pcVar3 + 2;
              goto LAB_68087cc6;
            }
            pcVar1[2] = cVar2;
          }
          if (param_3 < 5) {
            pcVar1 = pcVar3 + 3;
            goto LAB_68087cc6;
          }
          cVar2 = param_2[iVar4 + 3];
          if (cVar2 == '\\') {
            pcVar1[3] = '/';
          }
          else {
            if (cVar2 == '\0') {
              pcVar1 = pcVar1 + 3;
              goto LAB_68087cc6;
            }
            pcVar1[3] = cVar2;
          }
          if (param_3 < 6) {
            pcVar1 = pcVar1 + 4;
            goto LAB_68087cc6;
          }
          cVar2 = param_2[iVar4 + 4];
          param_3 = param_3 + -4;
          pcVar3 = pcVar3 + 4;
          iVar4 = iVar4 + 4;
          pcVar1 = param_1 + iVar4;
          if (cVar2 != '\\') break;
LAB_68087c2c:
          *pcVar1 = '/';
        }
      }
    }
LAB_68087cc6:
    *pcVar1 = '\0';
  }
  return;
}

