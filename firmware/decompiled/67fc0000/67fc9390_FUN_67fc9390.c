// FUN_67fc9390 @ 0x67fc9390 (222 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_67fc9390(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined2 uStack_24;
  undefined4 uStack_22;
  
  FUN_67fcdc00(0);
  thunk_FUN_680a47c8();
  if (iRam83538e38 == 1) {
    do {
      iRam83538e38 = 0;
      uRam80d09044 = _DAT_83538e50;
      uRam80d09048 = uRam83538e54;
      uRam80d09024 = _DAT_83538e30;
      uRam80d09028 = uRam83538e34;
      uRam80d0902c = 0;
      uRam80d09030 = uRam83538e3c;
      uRam80d09034 = _DAT_83538e40;
      iRam80d09038 = _DAT_83538e44;
      uRam80d0903c = _DAT_83538e48;
      uRam80d09040 = uRam83538e4c;
      thunk_FUN_680a47b8();
      uVar1 = uRam80d0903c;
      if ((char)uRam80d09034 != '\0') {
        if (iRam80d09038 == 5) {
          uStack_24 = (undefined2)uRam80d0903c;
          uStack_22 = 1;
        }
        uVar1 = FUN_6806b8d0(&uStack_24);
      }
      iVar2 = FUN_680687b0(uVar1,uRam80d09044);
      iVar3 = thunk_FUN_680a47c8();
      if (iVar2 == 1) {
        iVar3 = iRam83538e38;
      }
    } while (iVar2 == 1 && iVar3 == 1);
    iRam83538e38 = 0;
    thunk_FUN_680a47b8();
    if (iVar2 == 1) {
      FUN_680878d8(0x8023b7f0);
      thunk_FUN_680a34e8(5);
      uVar1 = 0x80233388;
    }
    else {
      uVar1 = 0x8024571c;
    }
    FUN_680878d8(uVar1);
    uVar4 = FUN_68069380(7);
    return uVar4;
  }
  iVar3 = thunk_EXT_FUN_00004814();
  return (uint)(iVar3 == 0);
}

