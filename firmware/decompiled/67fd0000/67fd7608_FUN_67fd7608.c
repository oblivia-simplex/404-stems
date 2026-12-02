// FUN_67fd7608 @ 0x67fd7608 (84 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fd7608(ushort param_1)

{
  if (DAT_80592245 == '\0') {
    if (16000 < param_1 - 4000) {
      return;
    }
    uRam8059224c = 0;
    uRam80592250 = param_1;
    FUN_68069380(6);
    func_0x67fd7970();
    if (DAT_80592244 != '\0') {
      func_0x67fd8f40();
    }
  }
  else {
    uRam8059224c = 0;
    uRam80592250 = param_1;
    FUN_68069380(6);
    func_0x67fd7970();
  }
  *(ushort *)(_DAT_80591f60 + 6) = param_1;
  return;
}

