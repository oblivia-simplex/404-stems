// FUN_67ffd1a8 @ 0x67ffd1a8 (90 bytes)

/* WARNING: Removing unreachable block (ram,0x68083440) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_67ffd1a8(undefined2 param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  DAT_8059200b = 1;
  _DAT_80592064 = param_7;
  _DAT_80592374 = param_5;
  _DAT_80592378 = param_6;
  _DAT_80592020 = param_1;
  _DAT_80592022 = param_2;
  _DAT_80592060 = param_3;
  _DAT_80592370 = param_4;
  iVar1 = FUN_68083468();
  iVar2 = thunk_EXT_FUN_000036ee();
  if (iVar1 != iVar2) {
    *_DAT_802492bc = 0x800559f1;
    _DAT_802492bc = _DAT_802492bc + 1;
    DAT_802492b4 = 1;
    if (_DAT_802492bc == (undefined4 *)&DAT_802492b4) {
      _DAT_802492bc = (undefined4 *)0x802491b4;
    }
    thunk_FUN_680a47c8();
    iVar2 = (int)_DAT_80591ec4;
    iVar1 = iVar2 + 1;
    if (0x13e < iVar2) {
      iVar1 = 0;
    }
    if (iVar1 == _DAT_80591ec6) {
      *(undefined2 *)(iVar1 * 2 + -0x7f49e3bc) = 0xe;
    }
    else {
      _DAT_80591ec4 = (short)iVar1;
      *(undefined2 *)(iVar2 * 2 + -0x7f49e3bc) = 0xc;
    }
    thunk_FUN_680a47b8();
    thunk_EXT_FUN_00001106(_DAT_80591ecc,2);
    return 1;
  }
  uVar3 = FUN_68084218(0x800559f1);
  return uVar3;
}

