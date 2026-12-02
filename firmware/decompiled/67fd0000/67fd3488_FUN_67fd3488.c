// FUN_67fd3488 @ 0x67fd3488 (64 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_67fd3488(int param_1)

{
  thunk_FUN_680a47c8();
  if (DAT_80592244 == '\0') {
    if ((DAT_80592245 != '\x01') && (_DAT_80592268 = _DAT_8059226c, param_1 != -1)) {
      _DAT_80592268 = param_1;
    }
    DAT_80592244 = 1;
    thunk_FUN_680a47b8();
    FUN_680698a8(2);
    return 1;
  }
  thunk_FUN_680a47b8();
  return 0xffffffff;
}

