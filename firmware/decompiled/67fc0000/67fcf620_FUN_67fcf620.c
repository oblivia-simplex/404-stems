// FUN_67fcf620 @ 0x67fcf620 (220 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_67fcf620(void)

{
  char cVar1;
  
  DAT_80591d61 = 0;
  uRam80591ee2 = 0;
  DAT_80591ee5 = 0;
  DAT_80591d62 = 0;
  DAT_80591ee0 = 0;
  _DAT_80591d6c = 0;
  func_0x67fcde08();
  FUN_67fcdc00(2);
  if (_DAT_80591ef8 != (code *)0x0) {
    (*_DAT_80591ef8)();
  }
  cVar1 = DAT_80591ee1;
  if (_DAT_80591eea != 1) {
    if (_DAT_80591eea == -1000) {
      FUN_68069380(8);
      FUN_68066b60(8);
      cVar1 = DAT_80591ee1;
    }
    else {
      FUN_68069380(9);
      cVar1 = DAT_80591ee1;
    }
  }
  if (cVar1 == '\0') {
    DAT_80591ee1 = cVar1;
    FUN_67fd2ed0((int)_DAT_80591ee6);
  }
  DAT_80591ee1 = 0;
  FUN_680864b8((int)_DAT_80591ee6);
  _DAT_80591ee6 = 0xffff;
  FUN_67fd45a8(0xffffffff);
  FUN_67fd2e78((int)_DAT_80591ee8);
  FUN_68068048(0);
  func_0x67fd0898();
  FUN_680676e0();
  FUN_67fd3308();
  if ((cVar1 == '\0') && (_DAT_80591eea == 1)) {
    FUN_67fd1b00((int)*(short *)(_DAT_80591f60 + 2),1);
  }
  FUN_67fd3308();
  FUN_67fce4e0();
  _DAT_80591ee8 = 0xffff;
  FUN_68066b50();
  return (int)_DAT_80591eea;
}

