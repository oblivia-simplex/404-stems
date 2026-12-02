// FUN_68006c00 @ 0x68006c00 (70 bytes)

/* WARNING: Removing unreachable block (ram,0x68083440) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_68006c00(undefined4 param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  *(undefined1 *)(puRam802496d4 + 1) = param_2;
  *(undefined1 *)((int)puRam802496d4 + 5) = param_3;
  puVar3 = puRam802496d4 + 2;
  *puRam802496d4 = param_1;
  *(undefined1 *)((int)puRam802496d4 + 6) = param_4;
  uRam802496cc = 1;
  puRam802496d4 = puVar3;
  if (puVar3 == (undefined4 *)0x802496cc) {
    puRam802496d4 = (undefined4 *)0x802494cc;
  }
  *_DAT_802492bc = 0x80062c29;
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

