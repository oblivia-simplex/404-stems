// FUN_67fcb4e8 @ 0x67fcb4e8 (158 bytes)

/* WARNING: Removing unreachable block (ram,0x67fcdb94) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fcb4e8(void)

{
  int iVar1;
  short sVar2;
  
  func_0x68065cd0();
  if (_DAT_80591e34 != (code *)0x0) {
    (*_DAT_80591e34)();
    _DAT_80591e38 = 0xffff;
  }
  sVar2 = sRam80591e58;
  DAT_80591d60 = 0;
  iVar1 = sRam80591e58 * 0x10;
  _DAT_80591e28 = *(undefined4 *)(&DAT_801f4374 + sRam80591e58 * 0x10);
  _DAT_80591e2c = *(undefined4 *)(&DAT_801f4378 + iVar1);
  _DAT_80591e30 = *(undefined4 *)(&DAT_801f437c + iVar1);
  _DAT_80591e34 = *(code **)(&DAT_801f4380 + iVar1);
  _DAT_80591e40 = sRam80591e58;
  FUN_68065c00();
  if (sVar2 == 1) {
    FUN_67fd0520(0);
  }
  FUN_680687b0(uRam80591e54,5);
  if (iRam80591f64 == 1) {
    iRam80591f64 = 0;
    if (*(short *)(_DAT_80591f60 + 0x34) != 1) {
      thunk_FUN_680a47c8();
      FUN_67fcdeb8(0x80009d81);
      FUN_67fcded8(0x80009f19);
      FUN_67fcdee8(0x8000a089);
      FUN_67fcdef8(0x8000a0c9);
      thunk_FUN_680a47b8();
      return;
    }
    return;
  }
  if (iRam80591f64 < 1) {
    iRam80591f64 = 0;
    return;
  }
  iRam80591f64 = iRam80591f64 + -1;
  return;
}

