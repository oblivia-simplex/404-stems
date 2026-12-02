// FUN_6813c9f0 @ 0x6813c9f0 (238 bytes)

void FUN_6813c9f0(int param_1)

{
  short sVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  
  pcVar8 = (char *)(param_1 + 0xb4);
  FUN_680814c8(0x82e01144,pcVar8,0x71,0,(int)*(short *)(param_1 + 0x128));
  iVar2 = thunk_EXT_FUN_0000f562(pcVar8);
  pcVar3 = (char *)(iVar2 + param_1 + 0xb0);
  pcVar7 = pcVar8 + iVar2;
  if (pcVar8 < pcVar8 + iVar2) {
    pcVar7 = pcVar8;
  }
  do {
    pcVar4 = pcVar3;
    pcVar3 = pcVar7;
    if (((pcVar4 + 4 <= pcVar8) || (pcVar3 = pcVar4 + 4, pcVar4[3] != ' ')) ||
       (pcVar3 = pcVar7, pcVar4 + 3 <= pcVar8)) goto LAB_6813ca6a;
    if (pcVar4[2] != ' ') {
      pcVar3 = pcVar4 + 3;
      goto LAB_6813ca6a;
    }
    if (pcVar4 + 2 <= pcVar8) goto LAB_6813ca6a;
    if (pcVar4[1] != ' ') {
      pcVar3 = pcVar4 + 2;
      goto LAB_6813ca6a;
    }
    if (pcVar4 + 1 <= pcVar8) goto LAB_6813ca6a;
    pcVar3 = pcVar4 + -4;
  } while (*pcVar4 == ' ');
  pcVar3 = pcVar4 + 1;
LAB_6813ca6a:
  *pcVar3 = '\0';
  uVar5 = thunk_EXT_FUN_0000f562(pcVar8);
  *(undefined4 *)(param_1 + 0x118) = uVar5;
  uVar5 = *(undefined4 *)(param_1 + 0x84);
  sVar1 = thunk_EXT_FUN_0000f562(pcVar8);
  iVar2 = FUN_68148c78(uVar5,pcVar8,(int)sVar1);
  if ((*(int *)(param_1 + 0x134) - *(int *)(param_1 + 300)) + -3 < iVar2) {
    iVar2 = 0;
    do {
      uVar5 = *(undefined4 *)(param_1 + 0x84);
      sVar1 = thunk_EXT_FUN_0000f562(pcVar8);
      iVar6 = FUN_68148c78(uVar5,pcVar8,(int)(short)(sVar1 + (short)iVar2 + -1));
      iVar2 = iVar2 + -1;
    } while ((*(int *)(param_1 + 0x134) - *(int *)(param_1 + 300)) + -3 < iVar6);
    *(int *)(param_1 + 0xb0) = -iVar2;
    *(int *)(param_1 + 0x118) = *(int *)(param_1 + 0x118) + iVar2;
  }
  return;
}

