// FUN_680691a6 @ 0x680691a6 (152 bytes)

undefined4 FUN_680691a6(char *param_1)

{
  short sVar1;
  char cVar2;
  undefined4 uVar3;
  
  cVar2 = *param_1;
  uVar3 = 1;
  if (((cVar2 != '\0') && (cVar2 != '\x01')) && (cVar2 != '\x02')) {
    uVar3 = 0;
  }
  if (param_1[0x23] == -0x15) {
    if (param_1[0x25] == -0x70) goto LAB_680691c8;
  }
  else if (param_1[0x23] == -0x17) goto LAB_680691c8;
  uVar3 = 0;
LAB_680691c8:
  sVar1 = *(short *)(param_1 + 2);
  if (((sVar1 != 0x200) && (sVar1 != 0x400)) && ((sVar1 != 0x800 && (sVar1 != 0x1000)))) {
    uVar3 = 0;
  }
  cVar2 = param_1[6];
  if (((cVar2 != '\x01') && (cVar2 != '\x02')) &&
     ((cVar2 != '\x04' &&
      ((((cVar2 != '\b' && (cVar2 != '\x10')) && (cVar2 != ' ')) &&
       ((cVar2 != '@' && (cVar2 != -0x80)))))))) {
    uVar3 = 0;
  }
  cVar2 = param_1[0x26];
  if (((((cVar2 != -0x10) && (cVar2 != -8)) &&
       ((cVar2 != -7 && (((cVar2 != -6 && (cVar2 != -5)) && (cVar2 != -4)))))) &&
      ((cVar2 != -3 && (cVar2 != -2)))) && (cVar2 != -1)) {
    uVar3 = 0;
  }
  return uVar3;
}

