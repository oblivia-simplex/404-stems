// FUN_67fcf840 @ 0x67fcf840 (88 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fcf840(int param_1,int param_2)

{
  int iVar1;
  
  if (cRam8059224a != '\x01') {
    return;
  }
  iVar1 = func_0x67fd15e8();
  if (iVar1 == 0) {
    if (DAT_80592244 - 3 < 2) {
      DAT_80592244 = 0;
    }
    else if (DAT_80592244 != 0) {
      return;
    }
    DAT_83538e40 = 0;
    _DAT_83538e48 = (param_1 + param_2 * 0x80) * 0x78;
    _DAT_83538e30 = 1;
    _DAT_83538e50 = 0;
    thunk_EXT_FUN_00001106(_DAT_80591eb4,2);
    return;
  }
  return;
}

