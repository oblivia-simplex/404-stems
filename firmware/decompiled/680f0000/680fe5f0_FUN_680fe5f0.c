// FUN_680fe5f0 @ 0x680fe5f0 (144 bytes)

undefined4 FUN_680fe5f0(int param_1,int param_2)

{
  short sVar1;
  short sVar2;
  int iVar3;
  short *psVar4;
  
  iVar3 = FUN_68084a40();
  if (iVar3 != 0) {
    switch(param_2) {
    case 0x23:
    case 0x3f:
      FUN_68084a48(param_1);
      return 1;
    case 0x24:
    case 0x40:
      FUN_68084ae0(param_1);
      return 1;
    }
  }
  if (*(char *)(param_1 + 0x16) == '\0') {
    iVar3 = (int)*(short *)(param_1 + 0x28);
    if (iVar3 < 0) {
      iVar3 = 0;
    }
    else if (*(int *)(param_1 + 0x330) <= iVar3) {
      iVar3 = 0;
    }
    psVar4 = (short *)func_0x680562c8(0x802499cc,(int)*(char *)(iVar3 + param_1 + 0x22a));
    iVar3 = param_1 + param_2;
    if ((*(char *)(iVar3 + 0x12a) == '\0') && (-1 < *(char *)(iVar3 + 0x2a))) {
      sVar2 = *psVar4;
      *(undefined1 *)(iVar3 + 0x12a) = 1;
      sVar1 = *(short *)(param_1 + 0x32a);
      *(short *)(param_1 + 0x32a) = sVar1 + 1;
      if (sVar2 != param_2 || sVar1 != 0) {
        *(undefined2 *)(param_1 + 0x32c) = 0xffff;
        return 1;
      }
      *(short *)(param_1 + 0x32c) = (short)param_2;
      return 1;
    }
  }
  return 1;
}

