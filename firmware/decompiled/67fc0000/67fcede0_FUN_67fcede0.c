// FUN_67fcede0 @ 0x67fcede0 (120 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fcede0(void)

{
  int iVar1;
  undefined4 local_1c;
  undefined1 uStack_18;
  char local_17;
  char local_14;
  char local_13;
  byte local_12;
  
  iVar1 = FUN_67fd0438(&local_1c,&uStack_18);
  if (iVar1 == 1) {
    do {
      FUN_67fd04a8(local_1c,&uStack_18);
      if (*(short *)(_DAT_80591f60 + 0xc) == 3) {
        if (local_17 < '\0') {
          if (((local_17 == -0x72) && (local_13 == '@')) && (0x3f < local_12)) {
LAB_67fcee40:
            FUN_68065c00(_DAT_80591e30);
            FUN_67fd3488(0xffffffff);
            return;
          }
        }
        else if (-1 < local_14) goto LAB_67fcee40;
      }
      iVar1 = FUN_67fd0438(&local_1c,&uStack_18);
    } while (iVar1 == 1);
  }
  return;
}

