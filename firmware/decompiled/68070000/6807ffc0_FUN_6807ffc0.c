// FUN_6807ffc0 @ 0x6807ffc0 (116 bytes)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_6807ffc0(char *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  cVar1 = *param_1;
  iVar2 = 0;
  do {
    if (cVar1 != *(char *)(param_2 + iVar2)) {
      return 0;
    }
    iVar3 = param_2 + iVar2;
    if (param_1[iVar2 + 1] == '\0') {
      cVar1 = *(char *)(iVar3 + 1);
      goto joined_r0x68080016;
    }
    if (param_1[iVar2 + 1] != *(char *)(iVar3 + 1)) {
      return 0;
    }
    if (param_1[iVar2 + 2] == '\0') {
      cVar1 = *(char *)(iVar3 + 2);
      goto joined_r0x68080016;
    }
    if (param_1[iVar2 + 2] != *(char *)(iVar3 + 2)) {
      return 0;
    }
    if (param_1[iVar2 + 3] == '\0') {
      cVar1 = *(char *)(iVar3 + 3);
      goto joined_r0x68080016;
    }
    if (param_1[iVar2 + 3] != *(char *)(iVar3 + 3)) {
      return 0;
    }
    cVar1 = param_1[iVar2 + 4];
    iVar2 = iVar2 + 4;
  } while (cVar1 != '\0');
  cVar1 = *(char *)(param_2 + iVar2);
joined_r0x68080016:
  if (cVar1 != '\0') {
    return 0;
  }
  return 1;
}

