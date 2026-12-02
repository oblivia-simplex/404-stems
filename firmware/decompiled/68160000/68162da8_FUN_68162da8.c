// FUN_68162da8 @ 0x68162da8 (94 bytes)

void FUN_68162da8(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  if (*(int *)(param_1 + 8) != 0) {
    FUN_680a8768();
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_68163238();
    FUN_681631d8(*(undefined4 *)(param_1 + 0x10));
  }
  uVar1 = *(uint *)(param_1 + 0x14);
  if (uVar1 != 0) {
    iVar3 = 0;
    uVar4 = 0;
    do {
      iVar2 = *(int *)(*(int *)(param_1 + 0x18) + iVar3);
      if (iVar2 != 0) {
        FUN_68163238(iVar2);
        FUN_681631d8(iVar2);
        uVar1 = *(uint *)(param_1 + 0x14);
      }
      uVar4 = uVar4 + 1;
      iVar3 = iVar3 + 0xc;
    } while (uVar4 < uVar1);
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_680a8768();
  }
  FUN_680a8768(param_1);
  return;
}

