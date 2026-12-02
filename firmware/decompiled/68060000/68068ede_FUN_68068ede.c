// FUN_68068ede @ 0x68068ede (164 bytes)

undefined4 FUN_68068ede(char *param_1,undefined4 *param_2)

{
  char cVar1;
  short sVar2;
  
  if ((param_1 == (char *)0x0) || (param_2 == (undefined4 *)0x0)) {
    return 1;
  }
  *param_2 = 1;
  if (*param_1 == -0x15) {
    if (param_1[2] == -0x70) goto LAB_68068ef4;
  }
  else if (*param_1 == -0x17) goto LAB_68068ef4;
  *param_2 = 0;
LAB_68068ef4:
  if ((param_1[0x1fe] != 'U') || (param_1[0x1ff] != -0x56)) {
    *param_2 = 0;
  }
  sVar2 = *(short *)(param_1 + 0xb);
  if ((((sVar2 != 0x200) && (sVar2 != 0x400)) && (sVar2 != 0x800)) && (sVar2 != 0x1000)) {
    *param_2 = 0;
  }
  cVar1 = param_1[0xd];
  if (((((cVar1 != '\x01') && (cVar1 != '\x02')) &&
       ((cVar1 != '\x04' && ((cVar1 != '\b' && (cVar1 != '\x10')))))) && (cVar1 != ' ')) &&
     ((cVar1 != '@' && (cVar1 != -0x80)))) {
    *param_2 = 0;
  }
  cVar1 = param_1[0x15];
  if (((((cVar1 != -0x10) && (cVar1 != -8)) && (cVar1 != -7)) &&
      (((cVar1 != -6 && (cVar1 != -5)) && ((cVar1 != -4 && ((cVar1 != -3 && (cVar1 != -2)))))))) &&
     (cVar1 != -1)) {
    *param_2 = 0;
  }
  return 0;
}

