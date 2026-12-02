// FUN_67fcb158 @ 0x67fcb158 (34 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fcb158(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = func_0x67fcc598();
  if (iVar1 == *(short *)(_DAT_80591f60 + 0x34)) {
    return;
  }
  uVar2 = 1;
  if ((1 < iVar1 - 2U) && (iVar1 != 0)) {
    if (iVar1 != 1) goto LAB_67fcc8e0;
    uVar2 = 0;
    FUN_67fcdb10(0);
  }
  FUN_67fcdb58(uVar2);
  FUN_67fcb410(uVar2);
LAB_67fcc8e0:
  FUN_67fcddb8();
  *(short *)(_DAT_80591f60 + 0x34) = (short)iVar1;
  return;
}

