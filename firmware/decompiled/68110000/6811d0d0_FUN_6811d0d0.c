// FUN_6811d0d0 @ 0x6811d0d0 (192 bytes)

void FUN_6811d0d0(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  
  uVar2 = thunk_FUN_68159be8(&DAT_82e0d748);
  if (*(char *)(param_1 + 0x3f0) == '\0') {
    bVar4 = DAT_82e0d96c == '\0';
    if ((bool)*(char *)(param_1 + 0x462) != bVar4) goto LAB_6811d124;
  }
  else {
    uVar3 = thunk_FUN_68159be8(&DAT_82e0dea0);
    uVar2 = uVar2 | uVar3;
    bVar4 = DAT_82e0d96c == '\0';
    if (*(char *)(param_1 + 0x3f0) != '\0') {
      bVar4 = bVar4 || DAT_82e0e0c4 == '\0';
    }
    if ((bool)*(char *)(param_1 + 0x462) != bVar4) {
LAB_6811d124:
      uVar2 = 1;
      *(bool *)(param_1 + 0x462) = bVar4;
    }
  }
  if (*(int *)(param_1 + 1000) != iRam80245b0c) {
    uVar2 = 1;
    *(int *)(param_1 + 1000) = iRam80245b0c;
  }
  iVar1 = iRam80245b14;
  if (*(int *)(param_1 + 0x3ec) == iRam80245b10) {
    if (*(int *)(param_1 + 0x3f4) == iRam80245b14) {
      if (uVar2 == 0) {
        return;
      }
      goto FUN_68095ad8;
    }
  }
  else {
    bVar4 = *(int *)(param_1 + 0x3f4) == iRam80245b14;
    *(int *)(param_1 + 0x3ec) = iRam80245b10;
    if (bVar4) goto FUN_68095ad8;
  }
  *(int *)(param_1 + 0x3f4) = iVar1;
FUN_68095ad8:
  if (*(char *)(param_1 + 0x94) != '\0') {
    *(undefined1 *)(param_1 + 0x55) = 1;
  }
  *(undefined1 *)(param_1 + 0x78) = 1;
  return;
}

