// FUN_6814af58 @ 0x6814af58 (56 bytes)

int FUN_6814af58(int param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)(param_1 + 4);
  iVar1 = *piVar2;
  if (iVar1 == -1) {
    piVar2 = (int *)(param_1 + 8);
    iVar1 = *piVar2;
    if (iVar1 == -1) {
      piVar2 = (int *)(param_1 + 0xc);
      iVar1 = *piVar2;
      if (iVar1 == -1) {
        piVar2 = (int *)(param_1 + 0x10);
        iVar1 = *piVar2;
        if (iVar1 == -1) {
          return -1;
        }
      }
    }
  }
  *piVar2 = -1;
  return iVar1;
}

