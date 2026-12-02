// FUN_67ffd128 @ 0x67ffd128 (62 bytes)

/* WARNING: Removing unreachable block (ram,0x68083440) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_67ffd128(undefined2 param_1,undefined2 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  _DAT_8059201c = param_1;
  _DAT_8059201e = param_2;
  _DAT_8059205c = param_3;
  iVar1 = FUN_68083468();
  iVar2 = thunk_EXT_FUN_000036ee();
  if (iVar1 != iVar2) {
    *_DAT_802492bc = 0x80053181;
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
  uVar3 = FUN_68084218(0x80053181);
  return uVar3;
}

