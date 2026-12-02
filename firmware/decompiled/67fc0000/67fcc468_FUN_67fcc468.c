// FUN_67fcc468 @ 0x67fcc468 (194 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_67fcc468(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  thunk_EXT_FUN_0000e668(s_ExecUndo_67fcff18);
  iVar1 = FUN_67fd0648();
  if ((((iVar1 == 1) && (iVar1 = FUN_67fd0498(), -1 < *(char *)(iVar1 + 1))) &&
      (0x3f < *(byte *)(iVar1 + 2))) && (DAT_82e1036c == '\0')) {
    thunk_EXT_FUN_0000e668(s_Prefetch_canceled_67fcff24);
    DAT_82e1036c = DAT_82e1036c + '\x01';
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  if (_DAT_82e10368 != 0) {
    iVar3 = 0;
    iVar1 = _DAT_82e10368;
    do {
      iVar4 = *(int *)(iVar1 + 4);
      iVar3 = iVar3 + (uint)*(byte *)(iVar1 + 0x1a);
      if (iVar4 == 0) break;
      iVar1 = *(int *)(iVar4 + 4);
      iVar3 = iVar3 + (uint)*(byte *)(iVar4 + 0x1a);
      if (iVar1 == 0) break;
      iVar4 = *(int *)(iVar1 + 4);
      iVar3 = iVar3 + (uint)*(byte *)(iVar1 + 0x1a);
      if (iVar4 == 0) break;
      iVar1 = *(int *)(iVar4 + 4);
      iVar3 = iVar3 + (uint)*(byte *)(iVar4 + 0x1a);
    } while (iVar1 != 0);
    iVar1 = _DAT_82e10368;
    if (iVar3 != 0) {
      while (*(char *)(iVar1 + 0x1a) == '\0') {
        iVar1 = *(int *)(iVar1 + 4);
        if (iVar1 == 0) {
          return uVar2;
        }
        if (*(char *)(iVar1 + 0x1a) != '\0') break;
        iVar1 = *(int *)(iVar1 + 4);
        if (iVar1 == 0) {
          return uVar2;
        }
        if (*(char *)(iVar1 + 0x1a) != '\0') break;
        iVar1 = *(int *)(iVar1 + 4);
        if (iVar1 == 0) {
          return uVar2;
        }
        if (*(char *)(iVar1 + 0x1a) != '\0') break;
        iVar1 = *(int *)(iVar1 + 4);
        if (iVar1 == 0) {
          return uVar2;
        }
      }
      *(undefined1 *)(iVar1 + 0x1a) = 0;
      uVar2 = FUN_68085100(*(undefined1 *)(iVar1 + 0x12),*(undefined1 *)(iVar1 + 0x11));
      FUN_680a6c40(0x12,uVar2);
      thunk_EXT_FUN_0000e668(&LAB_67fcff38,(int)*(short *)(iVar1 + 0x18));
      return 1;
    }
  }
  return 0;
}

