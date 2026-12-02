// FUN_68000138 @ 0x68000138 (18 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68000138(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 unaff_r4;
  undefined4 unaff_lr;
  
  FUN_68000ed0();
  func_0x6807fce8();
  piVar1 = _DAT_80591b3c;
  if (_DAT_80591b3c == (int *)0x0) {
    if (_DAT_80591b4c == 0) {
      return;
    }
  }
  else {
    iVar2 = (**(code **)(*_DAT_80591b3c + 4))(_DAT_80591b3c);
    if ((iVar2 == 0) && (*(char *)(piVar1[2] + 0x34) != '\0')) {
      iVar2 = FUN_68035650();
      if (0 < iVar2) {
        iVar3 = FUN_68035640(piVar1[2]);
        iVar2 = iVar2 + 1;
        do {
          (**(code **)*piVar1)(piVar1,iVar3);
          iVar2 = iVar2 + -1;
          iVar3 = iVar3 + 0x10;
        } while (1 < iVar2);
      }
      iVar2 = piVar1[2];
      FUN_68035648(iVar2);
      *(undefined1 *)(iVar2 + 0x34) = 0;
    }
    if (_DAT_80591b4c == 0) {
      if (piVar1 == (int *)0x0) {
        return;
      }
      goto LAB_6800d940;
    }
  }
  iVar2 = _DAT_80591b4c;
  if (*(char *)(_DAT_80591b4c + 0x34) != '\0') {
    FUN_68035648(_DAT_80591b4c);
    *(undefined1 *)(iVar2 + 0x34) = 0;
  }
LAB_6800d940:
  uVar4 = FUN_68143ac8(0x82dfc7a0);
  thunk_EXT_FUN_0000f64e
            (uVar4,*(undefined4 *)(_DAT_80591b4c + 4),*(undefined4 *)(_DAT_80591b4c + 0x10));
  if (_DAT_80b49774 == 0x32) {
    FUN_681691d0(0x82e0971c,0,0x2000,0x32,unaff_r4,unaff_lr);
    _DAT_80b49774 = 0;
  }
  _DAT_80b49774 = _DAT_80b49774 + 1;
  return;
}

