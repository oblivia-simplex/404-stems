// FUN_680c6498 @ 0x680c6498 (88 bytes)

bool FUN_680c6498(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  FUN_6808c608();
  iVar3 = *(int *)(param_1 + 4);
  if (iVar3 == 0) {
    return true;
  }
  iVar4 = 0;
  do {
    iVar2 = 0;
    while (iVar3 != 0) {
      uVar1 = FUN_680c6568(iVar3,param_2 / 2);
      iVar3 = *(int *)(iVar3 + 0x200);
      iVar2 = iVar2 + (uVar1 ^ 1);
      if (iVar3 == 0) {
        iVar4 = iVar4 + iVar2;
        goto LAB_680c64de;
      }
    }
    iVar4 = iVar4 + iVar2;
    if (iVar2 == 0) {
LAB_680c64de:
      return iVar4 == 0;
    }
    iVar3 = *(int *)(param_1 + 4);
  } while( true );
}

