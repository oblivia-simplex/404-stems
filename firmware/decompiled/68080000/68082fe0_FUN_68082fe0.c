// FUN_68082fe0 @ 0x68082fe0 (60 bytes)

void FUN_68082fe0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + 0x44);
  if (0 < iVar2) {
    iVar3 = 0;
    do {
      if (*(int *)(param_1 + 0x3d4 + iVar3 * 4) != 0) {
        uVar1 = FUN_68039c70();
        iVar2 = *(int *)(param_1 + 0x44);
        *(undefined4 *)(param_1 + 0x3d4 + iVar3 * 4) = uVar1;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar2);
  }
  FUN_6815bdf0(param_1 + 0x38);
  return;
}

