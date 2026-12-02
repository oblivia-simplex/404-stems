// FUN_67ffd2b8 @ 0x67ffd2b8 (130 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67ffd2b8(void)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  do {
    if ((*(int *)(iVar3 * 4 + -0x7f4a0c4c) != 0) && (*(char *)(iVar3 + -0x7f49fc4c) == '\x01')) {
      uVar1 = FUN_6809adb6();
      if (0x7fffffff < uVar1) {
        uVar1 = 0;
        do {
          iVar2 = FUN_6809adb6(*(undefined4 *)(iVar3 * 4 + -0x7f4a0c4c));
          thunk_EXT_FUN_0000408c(1);
          if (3 < uVar1) break;
          uVar1 = uVar1 + 1;
        } while (iVar2 < 0);
      }
      *(undefined4 *)(iVar3 * 4 + -0x7f4a0c4c) = 0;
      *(undefined1 *)(iVar3 + -0x7f49fc4c) = 0;
      _DAT_80b607b4 = _DAT_80b607b4 + -1;
    }
    iVar3 = iVar3 + 1;
    if (iVar3 == 0x400) {
      return;
    }
  } while( true );
}

