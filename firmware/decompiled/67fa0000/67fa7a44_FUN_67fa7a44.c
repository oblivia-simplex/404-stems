// FUN_67fa7a44 @ 0x67fa7a44 (128 bytes)

void FUN_67fa7a44(int param_1)

{
  char cVar1;
  bool bVar2;
  int *piVar3;
  code *pcVar4;
  
  if (*(int *)(param_1 + 0x7c) != 0) {
    FUN_67fb1a24(param_1);
  }
  if (*(byte *)(param_1 + 0x23) == 1) {
    FUN_67fb1ebc(param_1);
  }
  else if ((int)((uint)*(byte *)(param_1 + 0x23) << 0x1e) < 0) {
    FUN_67fa805c(param_1 + 0x4c);
    FUN_67fa805c(param_1);
    pcVar4 = *(code **)(*(int *)(param_1 + 0x28) + 8);
    if (pcVar4 != (code *)0x0) {
      (*pcVar4)(param_1);
    }
  }
  FUN_67fa6f40(param_1);
  piVar3 = DAT_67fb264c;
  if (-1 < (int)((uint)*(ushort *)(param_1 + 0x10) << 0x13)) {
    return;
  }
  if (*DAT_67fb2648 == param_1) {
    cVar1 = isThreadModePrivileged();
    isUsingMainStack();
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setThreadModePrivileged(cVar1 == '\x01');
      bVar2 = (bool)isThreadMode();
      if (bVar2) {
        cVar1 = isUsingMainStack();
        setStackMode(cVar1 == '\x01');
      }
    }
  }
  if (*DAT_67fb264c == param_1) {
    *DAT_67fb2650 = *DAT_67fb2650 & 0xfffffffe;
    *piVar3 = 0;
  }
  return;
}

