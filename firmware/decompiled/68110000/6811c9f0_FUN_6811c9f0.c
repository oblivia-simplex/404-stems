// FUN_6811c9f0 @ 0x6811c9f0 (156 bytes)

void FUN_6811c9f0(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_114 [256];
  
  if (*(char *)(param_1 + 200) == '\0') {
    bVar1 = false;
    if ((*(char *)(param_1 + 0x54) == '\0') || (DAT_802499bc == '\0')) goto LAB_6811ca52;
    iVar2 = *(int *)(param_1 + 0xbc);
    iVar3 = iVar2 + -0x32;
    *(int *)(param_1 + 0xbc) = iVar3;
    if (iVar3 != 0 && 0x31 < iVar2) goto LAB_6811ca3c;
  }
  else {
    iVar2 = *(int *)(param_1 + 0xbc);
    iVar3 = iVar2 + -0x32;
    *(int *)(param_1 + 0xbc) = iVar3;
    if (iVar3 != 0 && 0x31 < iVar2) {
LAB_6811ca3c:
      bVar1 = false;
      goto LAB_6811ca52;
    }
  }
  if (*(int *)(param_1 + 0xb8) == 0) {
    *(undefined4 *)(param_1 + 0xb8) = 1;
    iVar2 = 0xc0;
  }
  else {
    *(undefined4 *)(param_1 + 0xb8) = 0;
    iVar2 = 0xc4;
  }
  bVar1 = true;
  *(undefined4 *)(param_1 + 0xbc) = *(undefined4 *)(param_1 + iVar2);
LAB_6811ca52:
  FUN_68085248(0x82e02518,auStack_114,param_1 + 0x70,*(undefined4 *)(param_1 + 0x58));
  iVar2 = FUN_6807ffc0(param_1 + 0x109,auStack_114);
  if (iVar2 == 0) {
    thunk_EXT_FUN_0000f4a8(param_1 + 0x109,auStack_114);
  }
  else if (!bVar1) {
    return;
  }
  FUN_68095ad8(param_1);
  return;
}

