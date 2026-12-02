// FUN_68084c60 @ 0x68084c60 (140 bytes)

uint FUN_68084c60(int param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  
  if (param_2 == (char *)0x0) {
    return 0xffffffff;
  }
  if (*param_2 == '+') {
    pcVar2 = param_2 + 1;
    iVar6 = 1;
  }
  else if (*param_2 == '-') {
    iVar6 = -1;
    pcVar2 = param_2 + 1;
  }
  else {
    iVar6 = 1;
    pcVar2 = param_2;
  }
  iVar3 = 0;
  iVar4 = 0;
  do {
    cVar1 = pcVar2[iVar4];
    if (cVar1 == '\0') {
      if (iVar4 == 0) {
LAB_68084ccc:
        uVar5 = FUN_680352a0(0x82e02518,param_2);
        if (0x7fffffff < uVar5) {
          FUN_68088740(3,param_2);
          *(uint *)(param_1 + 0x94) = uVar5;
          return uVar5;
        }
        goto LAB_68084cc2;
      }
      break;
    }
    if (9 < (byte)(cVar1 - 0x30U)) goto LAB_68084ccc;
    iVar4 = iVar4 + 1;
    iVar3 = (int)cVar1 + iVar3 * 10 + -0x30;
  } while (iVar4 != 0xff);
  uVar5 = iVar3 * iVar6;
LAB_68084cc2:
  *(uint *)(param_1 + 0x94) = uVar5;
  return uVar5;
}

