// FUN_68059c28 @ 0x68059c28 (364 bytes)

void FUN_68059c28(int *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  undefined1 auStack_24 [4];
  int local_20;
  undefined1 auStack_1c [4];
  int local_18;
  
  uVar1 = param_1[0xb];
  if ((uVar1 < 0x11) && ((1 << (uVar1 & 0xff) & 0x18020U) != 0)) {
    FUN_68093bf0(0x80249734,0);
    uVar1 = param_1[0xb];
  }
  if (uVar1 == 7) {
    FUN_68093bf0(0x80249734,0);
  }
  FUN_680a47c8();
  if (*param_1 == 0) {
    FUN_680a47b8();
    return;
  }
  iVar2 = FUN_67fe84e0();
  if ((iVar2 == 0) && (*(char *)((int)param_1 + 0x55) == '\0')) {
    FUN_680a47b8();
    FUN_680a47c8();
    if (*param_1 == 0) {
      uVar1 = 1;
    }
    else {
      uVar1 = FUN_67fea040(*param_1,0);
      uVar1 = uVar1 ^ 1;
    }
    FUN_680a47b8();
    thunk_EXT_FUN_00003ffa(param_1[10] * 8 + -0x7cc479f8);
    *(undefined1 *)(param_1 + 0x15) = 1;
    if (uVar1 != 0) {
      *(undefined1 *)(param_1 + 0x15) = 0;
      return;
    }
    *(undefined4 *)(param_1[10] * 4 + -0x7d1b1630) = 0;
    if (param_2 != 0) {
      iVar2 = *param_1;
      while ((iVar2 != 0 && (*(int *)(iVar2 + 0x1439c) != 0))) {
        iVar2 = *param_1;
        *(int *)(param_1[10] * 4 + -0x7d1b1630) = *(int *)(param_1[10] * 4 + -0x7d1b1630) + 1;
      }
    }
    DAT_82e4ea50 = 0;
    *(undefined1 *)(param_1 + 0x15) = 0;
    thunk_EXT_FUN_00003ffa(auStack_1c);
    return;
  }
  FUN_680a47b8();
  thunk_EXT_FUN_00003ffa(auStack_1c);
  thunk_EXT_FUN_00003ffa(auStack_24);
  if ((*param_1 == 0) || (iVar2 = FUN_67fe84e0(), iVar2 == 0)) {
    if ((*(char *)((int)param_1 + 0x55) != '\0') && ((uint)(local_20 - local_18) < 5)) {
      do {
        thunk_EXT_FUN_00003ffa(auStack_24);
        if (*(char *)((int)param_1 + 0x55) == '\0') {
          return;
        }
      } while ((uint)(local_20 - local_18) < 5);
    }
  }
  else if (*param_1 != 0) {
    do {
      iVar2 = FUN_67fe84e0();
      if (iVar2 == 0) {
        return;
      }
      if (4 < (uint)(local_20 - local_18)) {
        return;
      }
      thunk_EXT_FUN_00003ffa(auStack_24);
    } while (*param_1 != 0);
  }
  return;
}

