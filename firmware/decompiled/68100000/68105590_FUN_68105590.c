// FUN_68105590 @ 0x68105590 (402 bytes)

void FUN_68105590(int param_1,undefined4 param_2)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  char *pcVar10;
  char *pcVar11;
  char *pcVar12;
  char *pcVar13;
  
  iVar2 = FUN_68088648(param_2,1);
  uVar3 = FUN_68088648(param_2,2);
  iVar4 = FUN_68088648(param_2,3);
  uVar5 = FUN_68088648(param_2,4);
  uVar6 = FUN_68088630(param_2,5);
  uVar6 = FUN_68084c60(param_2,uVar6);
  uVar7 = FUN_68088630(param_2,6);
  uVar7 = FUN_68084cf8(param_2,uVar7);
  uVar8 = FUN_68088630(param_2,7);
  uVar8 = FUN_68084cf8(param_2,uVar8);
  FUN_6807f2c8(param_1,uVar6,uVar7,uVar8);
  *(byte *)(param_1 + 0xa8) = (byte)~(byte)((uint)uVar8 >> 0x18) >> 7;
  FUN_68084bd8(param_1,iVar2,uVar3);
  FUN_68081da8(param_1,iVar2,uVar3,iVar4,uVar5);
  *(undefined4 *)(param_1 + 0xac) = 0;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  FUN_6809db98(*(undefined4 *)(param_1 + 0x84),0x1d);
  pcVar13 = (char *)(param_1 + 0xb4);
  prm_value_text(&DAT_82e009d0,pcVar13,0x81,(int)*(short *)(param_1 + 0x74),0xffffffff);
  iVar9 = thunk_EXT_FUN_0000f562(pcVar13);
  pcVar10 = (char *)(iVar9 + param_1 + 0xb0);
  pcVar12 = pcVar13 + iVar9;
  if (pcVar13 < pcVar13 + iVar9) {
    pcVar12 = pcVar13;
  }
  do {
    pcVar11 = pcVar10;
    pcVar10 = pcVar12;
    if (((pcVar11 + 4 <= pcVar13) || (pcVar10 = pcVar11 + 4, pcVar11[3] != ' ')) ||
       (pcVar10 = pcVar12, pcVar11 + 3 <= pcVar13)) goto LAB_681056ae;
    if (pcVar11[2] != ' ') {
      pcVar10 = pcVar11 + 3;
      goto LAB_681056ae;
    }
    if (pcVar11 + 2 <= pcVar13) goto LAB_681056ae;
    if (pcVar11[1] != ' ') {
      pcVar10 = pcVar11 + 2;
      goto LAB_681056ae;
    }
    if (pcVar11 + 1 <= pcVar13) goto LAB_681056ae;
    pcVar10 = pcVar11 + -4;
  } while (*pcVar11 == ' ');
  pcVar10 = pcVar11 + 1;
LAB_681056ae:
  *pcVar10 = '\0';
  uVar3 = thunk_EXT_FUN_0000f562(pcVar13);
  *(undefined4 *)(param_1 + 0x118) = uVar3;
  uVar3 = *(undefined4 *)(param_1 + 0x84);
  sVar1 = thunk_EXT_FUN_0000f562(pcVar13);
  iVar9 = FUN_68148c78(uVar3,pcVar13,(int)sVar1);
  iVar2 = (iVar4 - iVar2) + -3;
  if (iVar2 < iVar9) {
    iVar4 = 0;
    do {
      uVar3 = *(undefined4 *)(param_1 + 0x84);
      sVar1 = thunk_EXT_FUN_0000f562(pcVar13);
      iVar9 = FUN_68148c78(uVar3,pcVar13,(int)(short)(sVar1 + (short)iVar4 + -1));
      iVar4 = iVar4 + -1;
    } while (iVar2 < iVar9);
    *(int *)(param_1 + 0x118) = *(int *)(param_1 + 0x118) + iVar4;
  }
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *(undefined4 *)(param_1 + 0x11c) = 5;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x50) = 1000;
  return;
}

