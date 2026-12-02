// FUN_6807849c @ 0x6807849c (56 bytes)

int FUN_6807849c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = 0;
  if ((*(byte *)(param_1 + 0xaa048) & 1) == 0) {
    iVar3 = *(int *)(param_1 + 0xaa058);
    iVar2 = iVar3;
    do {
      if (((*(int *)(iVar2 + 0x20) == 0) || (*(int *)(iVar2 + 0x20) == param_2)) &&
         (iVar1 = FUN_6807787e(param_1,iVar2), iVar1 != 0)) {
        return iVar1;
      }
      iVar2 = *(int *)(iVar2 + 0x24);
    } while (iVar2 != iVar3);
  }
  return iVar1;
}

