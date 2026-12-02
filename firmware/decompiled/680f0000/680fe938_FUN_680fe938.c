// FUN_680fe938 @ 0x680fe938 (160 bytes)

undefined4 FUN_680fe938(int param_1,short param_2)

{
  char *pcVar1;
  short sVar2;
  char cVar3;
  short sVar4;
  int iVar5;
  short *psVar6;
  
  if (*(char *)(param_1 + 0x16) == '\0') {
    iVar5 = (int)*(short *)(param_1 + 0x28);
    if (iVar5 < 0) {
      iVar5 = 0;
    }
    else if (*(int *)(param_1 + 0x330) <= iVar5) {
      iVar5 = 0;
    }
    psVar6 = (short *)func_0x680562c8(0x802499cc,(int)*(char *)(iVar5 + param_1 + 0x22a));
    if ((*(char *)(param_2 + param_1 + 0x12a) != '\0') && (-1 < *(char *)(param_2 + param_1 + 0x2a))
       ) {
      sVar2 = *psVar6;
      *(undefined1 *)(param_2 + param_1 + 0x12a) = 0;
      sVar4 = *(short *)(param_1 + 0x32a) + -1;
      *(short *)(param_1 + 0x32a) = sVar4;
      if (sVar4 < 1) {
        sVar4 = *(short *)(param_1 + 0x32c);
        if (-1 < sVar4) {
          if (sVar2 == param_2) {
            pcVar1 = (char *)(param_1 + sVar4 + 0x2a);
            cVar3 = *pcVar1;
            if ('\0' < cVar3) {
              *pcVar1 = cVar3 + -1;
              sVar4 = *(short *)(param_1 + 0x32c);
            }
          }
          if (sVar4 == param_2) {
            FUN_680fe6b8(param_1);
          }
        }
        *(undefined2 *)(param_1 + 0x32c) = 0xffff;
        return 1;
      }
    }
  }
  return 1;
}

