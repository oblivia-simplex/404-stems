// FUN_680c4908 @ 0x680c4908 (104 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680c4908(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 0x128);
  if (0 < iVar1) {
    iVar3 = 0;
    do {
      if (*(int *)(param_1 + 0x28 + iVar3 * 4) != 0) {
        thunk_FUN_680a8768();
        iVar1 = *(int *)(param_1 + 0x128);
        *(undefined4 *)(param_1 + 0x28 + iVar3 * 4) = 0;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  FUN_68086940();
  FUN_68085638();
  puVar2 = *(undefined4 **)(param_1 + 0x24);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_680a88f8(*puVar2);
    FUN_680a88f8(puVar2[1]);
    FUN_680a88f8(puVar2[2]);
    FUN_680a88f8(puVar2[3]);
    if (_DAT_80245820 < 0) {
      return;
    }
    thunk_EXT_FUN_00002008(_DAT_80245820,puVar2 + -1);
    return;
  }
  return;
}

