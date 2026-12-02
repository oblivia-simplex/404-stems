// FUN_68051898 @ 0x68051898 (110 bytes)

undefined4 FUN_68051898(char *param_1)

{
  short sVar1;
  char cVar2;
  
  cVar2 = *param_1;
  if (((((((cVar2 == '\0') || (cVar2 == '\x01')) || (cVar2 == '\x02')) || (cVar2 == -1)) &&
       ((((sVar1 = *(short *)(param_1 + 2), sVar1 == 0x200 || (sVar1 == 0x400)) ||
         ((sVar1 == 0x800 || ((sVar1 == 0x1000 || (sVar1 == -1)))))) &&
        (*(short *)(param_1 + 4) != 0)))) &&
      ((((((cVar2 = param_1[6], cVar2 == '\x01' || (cVar2 == '\x02')) || (cVar2 == '\x04')) ||
         ((cVar2 == '\b' || (cVar2 == '\x10')))) ||
        ((cVar2 == ' ' || ((cVar2 == '@' || (cVar2 == -0x80)))))) || (cVar2 == -1)))) &&
     ((param_1[7] != '\0' && (*(int *)(param_1 + 0xc) != 0)))) {
    return 0;
  }
  return 1;
}

