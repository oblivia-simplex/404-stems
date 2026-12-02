// FUN_67fc65c8 @ 0x67fc65c8 (244 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fc65c8(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  FUN_67fc7d20();
  iVar1 = 0x46;
  puVar2 = (undefined4 *)0x8383a308;
  do {
    puVar2 = puVar2 + 1;
    (*(code *)*puVar2)();
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  FUN_68087028(0x51,9,0x47d3);
  FUN_67fc74f8();
  FUN_67fc7918();
  FUN_6809ee20();
  do {
    if ((_DAT_401b8000 & 1) != 0) break;
  } while ((_DAT_401b8000 & 1) == 0);
  thunk_EXT_FUN_0000408c(500);
  FUN_67fc73f0();
  FUN_67fc7d90();
  local_28 = _DAT_801aa230;
  local_24 = _DAT_801aa234;
  local_20 = _DAT_801aa238;
  local_1c = _DAT_801aa23c;
  local_18 = _DAT_801aa240;
  local_14 = _DAT_801aa244;
  _DAT_802487bc = thunk_EXT_FUN_00002d78(&local_28);
  FUN_67fc7850();
  FUN_67fc79a8();
  FUN_67fc7a20();
  iVar1 = FUN_67fc73e0();
  if (iVar1 == 0) {
    FUN_67fc7920();
  }
  FUN_67fc7a98(0x80d08dc4);
  FUN_67fc74d0();
  FUN_67fc76a0();
  FUN_67fc74e8();
  thunk_EXT_FUN_0001cf78();
  return;
}

