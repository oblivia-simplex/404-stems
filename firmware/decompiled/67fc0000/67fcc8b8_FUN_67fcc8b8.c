// FUN_67fcc8b8 @ 0x67fcc8b8 (58 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fcc8b8(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if ((1 < param_1 - 2U) && (param_1 != 0)) {
    if (param_1 != 1) goto LAB_67fcc8e0;
    uVar1 = 0;
    FUN_67fcdb10(0);
  }
  FUN_67fcdb58(uVar1);
  FUN_67fcb410(uVar1);
LAB_67fcc8e0:
  FUN_67fcddb8();
  *(short *)(_DAT_80591f60 + 0x34) = (short)param_1;
  return;
}

