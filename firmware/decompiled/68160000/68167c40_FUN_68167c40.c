// FUN_68167c40 @ 0x68167c40 (186 bytes)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_68167c40(int param_1)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  
  pcVar2 = (char *)FUN_68060530(param_1 + 0x1c);
  iVar3 = *(int *)(param_1 + 4);
  pcVar4 = (char *)(iVar3 + -1);
  pcVar1 = pcVar2;
  if (pcVar2 < pcVar4) {
    do {
      if (((*pcVar2 == -1) && (pcVar1 = pcVar2, 0xdf < (byte)pcVar2[1])) ||
         (pcVar1 = pcVar4, (char *)(iVar3 + -2) == pcVar2)) break;
      if ((pcVar2[1] == -1) && (0xdf < (byte)pcVar2[2])) {
        pcVar1 = pcVar2 + 1;
        break;
      }
      if ((char *)(iVar3 + -3) == pcVar2) break;
      if ((pcVar2[2] == -1) && (0xdf < (byte)pcVar2[3])) {
        pcVar1 = pcVar2 + 2;
        break;
      }
      if ((char *)(iVar3 + -4) == pcVar2) break;
      if ((pcVar2[3] == -1) && (0xdf < (byte)pcVar2[4])) {
        pcVar1 = pcVar2 + 3;
        break;
      }
      pcVar2 = pcVar2 + 4;
    } while (pcVar4 != pcVar2);
  }
  if (iVar3 - (int)pcVar1 < 8) {
    return 0xffffffff;
  }
  FUN_68060688(param_1 + 0x1c);
  return 0;
}

