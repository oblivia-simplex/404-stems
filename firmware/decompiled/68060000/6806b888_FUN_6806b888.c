// FUN_6806b888 @ 0x6806b888 (68 bytes)

int FUN_6806b888(short param_1)

{
  int iVar1;
  short *psVar2;
  short sVar3;
  
  sVar3 = -0x6a;
  psVar2 = (short *)FUN_68074578();
  if (psVar2 != (short *)0x0) {
    iVar1 = *psVar2 * 0x10;
    if (*(int *)(&DAT_8353949c + iVar1) == 0) {
      return -1;
    }
    if ((*(short *)(iVar1 + -0x7cac6b66) != 0) && (*(short *)(iVar1 + -0x7cac6b66) != param_1)) {
      return -0x68;
    }
    FUN_67fe6f68(&DAT_83539498 + iVar1,psVar2);
    sVar3 = 1;
  }
  return (int)sVar3;
}

