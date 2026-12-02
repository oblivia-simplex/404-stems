// FUN_68084e00 @ 0x68084e00 (204 bytes)

int FUN_68084e00(short param_1,byte *param_2,int param_3)

{
  short sVar1;
  short *psVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  short *psVar6;
  
  psVar2 = (short *)FUN_68074578();
  if (psVar2 == (short *)0x0) {
    return -0x6a;
  }
  sVar5 = -1;
  iVar3 = *psVar2 * 0x10;
  psVar6 = (short *)(&DAT_83539498 + iVar3);
  if ((*(short *)(iVar3 + -0x7cac6b66) == 0) || (*(short *)(iVar3 + -0x7cac6b66) == param_1)) {
    if (*(int *)(&DAT_8353949c + iVar3) == 0) goto LAB_68084e36;
    if (param_3 == 4) {
      iVar4 = FUN_67feae48(psVar6,psVar2);
    }
    else {
      if (param_3 != 5) {
        if ((param_3 == 6) &&
           ((*(int *)(psVar2 + 2) == 0 || (*(short *)(*(int *)(psVar2 + 2) + 8) <= psVar2[1]))))
        goto LAB_68084e36;
        goto LAB_68084e94;
      }
      iVar4 = FUN_67feadf8(psVar6,psVar2);
    }
    if (iVar4 == 1) {
LAB_68084e94:
      iVar4 = *(int *)(psVar2 + 2);
      *(undefined1 *)(iVar3 + -0x7cac6b5b) = 2;
      iVar3 = FUN_680743c0(iVar4);
      sVar5 = psVar2[1];
      sVar1 = *psVar6;
      *(ushort *)(iVar4 + 10) =
           ((ushort)*param_2 - (ushort)*(byte *)(iVar3 + (int)sVar1 * (int)sVar5)) +
           *(short *)(iVar4 + 10);
      FUN_680743e8((int)sVar1 * (int)sVar5 + iVar3,param_2);
      return 1;
    }
  }
  else {
    sVar5 = -0x68;
  }
LAB_68084e36:
  return (int)sVar5;
}

