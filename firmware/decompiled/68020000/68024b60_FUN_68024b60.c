// FUN_68024b60 @ 0x68024b60 (194 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_68024b60(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  
  *(undefined1 *)(iRam805918b4 + 8) = 0x41;
  *(undefined1 *)(iRam805918b8 + 8) = 0x42;
  iVar2 = FUN_67ffa4c0();
  if (iVar2 != 0) {
    return 0xffffffff;
  }
  uStack_28 = 0;
  uStack_1c = 0;
  uStack_24 = 1;
  uStack_20 = 0;
  iVar2 = FUN_67ffa610(0x41,&uStack_28);
  if (iVar2 != 0) {
    return 0xffffffff;
  }
  iVar2 = FUN_67ffa610(0x42,&uStack_28);
  if (iVar2 != 0) {
    return 0xffffffff;
  }
  uStack_28 = 0x20000;
  uStack_1c = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  iVar2 = FUN_67ffa610(0x7f,&uStack_28);
  uVar1 = _DAT_80245754;
  if (iVar2 != 0) {
    return 0xffffffff;
  }
  uRam80591884 = 1;
  iVar2 = FUN_6807ff06(0x42);
  if (iVar2 != 0) {
    iVar2 = -1;
    do {
      thunk_EXT_FUN_0000408c(200);
      iVar3 = FUN_6807ff06(0x42);
      if (iVar2 == 0) break;
      iVar2 = iVar2 + 1;
    } while (iVar3 != 0);
    if (iVar3 != 0) {
      uRam80591886 = 0;
      goto LAB_68024c18;
    }
  }
  uRam80591886 = 1;
  thunk_EXT_FUN_00008bf6(uVar1,&iStack_18);
  uRam80591882 = iStack_18 == 8;
LAB_68024c18:
  if (_DAT_80591888 != (code *)0x0) {
    (*_DAT_80591888)(0x42);
  }
  return 0;
}

