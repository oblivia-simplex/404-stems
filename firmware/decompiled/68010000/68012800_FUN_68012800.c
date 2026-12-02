// FUN_68012800 @ 0x68012800 (148 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68012800(void)

{
  int iVar1;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined1 local_1c;
  undefined1 uStack_1b;
  undefined2 uStack_1a;
  undefined4 uStack_18;
  undefined1 uStack_14;
  
  iVar1 = FUN_6809ef98(0x82e01144,0x5d,0);
  if (iVar1 != 0) {
    return;
  }
  _DAT_805925fc = 4;
  uStack_14 = 0xf7;
  uStack_1b = 2;
  uStack_1a = 0;
  uStack_18 = 0x1d010060;
  local_24 = _DAT_80245b1c;
  uStack_20 = _DAT_80245b20;
  local_1c = DAT_80245b24;
  FUN_680695d8(&local_24,0x11,0);
  thunk_EXT_FUN_0000408c(100);
  uStack_14 = 0xf7;
  uStack_18 = 0xf7f7f7f7;
  local_24 = _DAT_80245b1c;
  uStack_20 = _DAT_80245b20;
  local_1c = (undefined1)_DAT_80245b24;
  uStack_1b = (undefined1)((ushort)_DAT_80245b24 >> 8);
  uStack_1a = 1;
  FUN_680695d8(&local_24,0xd,9);
  return;
}

