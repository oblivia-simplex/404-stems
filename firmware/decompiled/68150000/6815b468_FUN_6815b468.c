// FUN_6815b468 @ 0x6815b468 (70 bytes)

void FUN_6815b468(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_68096e20(0x80591b24);
  if (iVar1 != 0) {
    return;
  }
  iVar1 = *(int *)(param_1 + 0xc);
  if (0 < iVar1) {
    iVar2 = 0;
    do {
      if (*(int *)(param_1 + 0x39c + iVar2 * 4) != 0) {
        FUN_68095ad8();
        iVar1 = *(int *)(param_1 + 0xc);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  FUN_6815ae10(param_1,1);
  return;
}

