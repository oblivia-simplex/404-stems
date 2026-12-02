// FUN_67fcfb88 @ 0x67fcfb88 (118 bytes)

/* WARNING: Possible PIC construction at 0x67fcfbd2: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x67fcfbd6) */
/* WARNING: Removing unreachable block (ram,0x6809ba78) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fcfb88(void)

{
  int iVar1;
  undefined2 auStack_14 [2];
  
  _DAT_8059227c = 0;
  thunk_EXT_FUN_0000f89e(0x833b8180,0xa0);
  _DAT_80592278 = 0;
  iVar1 = FUN_67fd1a60();
  if (iVar1 != 0) {
    auStack_14[0] = 0x13;
    FUN_67fd3690(auStack_14);
    return;
  }
  iVar1 = func_0x67fd15e8();
  if (iVar1 != 0) {
    return;
  }
  if (DAT_80592244 == '\x01') {
    DAT_80592244 = 4;
  }
  else {
    if (DAT_80592244 != '\x02') {
      return;
    }
    DAT_80592244 = 3;
  }
  thunk_EXT_FUN_00001106(_DAT_80591eb4,2);
  return;
}

