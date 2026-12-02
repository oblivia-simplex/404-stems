// FUN_68122c28 @ 0x68122c28 (70 bytes)

void FUN_68122c28(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x8c) != 0) {
    iVar2 = *(int *)(param_1 + 0x28) + *(int *)(param_1 + 0x8c);
    if (iVar2 < 0) {
      iVar2 = iVar2 + 0x168;
    }
    FUN_68143328(param_1 + 0x1c,iVar2);
  }
  iVar2 = *(int *)(param_1 + 0xd4);
  iVar1 = iVar2 + -0x32;
  *(int *)(param_1 + 0xd4) = iVar1;
  if (iVar1 == 0 || iVar2 < 0x32) {
    if (iVar1 == 0) {
      return;
    }
    iVar2 = *(int *)(param_1 + 0xd0) + 1;
    *(undefined4 *)(param_1 + 0xd4) = 0x32;
    if (0x1e < *(int *)(param_1 + 0xd0)) {
      iVar2 = 0;
    }
    *(int *)(param_1 + 0xd0) = iVar2;
  }
  return;
}

