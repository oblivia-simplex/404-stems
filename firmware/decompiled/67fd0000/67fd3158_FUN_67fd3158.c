// FUN_67fd3158 @ 0x67fd3158 (190 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_67fd3158(void)

{
  short sVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  short *psVar5;
  undefined4 uVar6;
  short sVar7;
  
  sVar7 = -0x6a;
  psVar5 = (short *)FUN_68074578();
  sVar1 = *psVar5;
  if (_DAT_833b8f64 == sVar1) {
    if (_DAT_833b8f80 != (undefined4 *)0x0) {
      *(undefined4 *)(_DAT_833b8f84 + 4) = 0;
      FUN_680742c0();
    }
    puVar4 = _DAT_8353949c;
    if (_DAT_833b8760 == 0) {
      _DAT_833b8f80 = (undefined4 *)0x0;
      return -100;
    }
    _DAT_8353949c = (undefined4 *)_DAT_8353949c[1];
    if (_DAT_8353949c != (undefined4 *)0x0) {
      *_DAT_8353949c = 0;
    }
    uVar6 = FUN_680743c0(puVar4);
    FUN_680743e8(uVar6,0x802e5b38,8);
    puVar3 = _DAT_833b8f68;
    sVar7 = 1;
    puVar2 = _DAT_833b8f68;
    if (_DAT_833b8f68 == (undefined1 *)0x0) {
      puVar2 = &DAT_83539498 + sVar1 * 0x10;
    }
    puVar4[2] = 1;
    _DAT_833b8760 = _DAT_833b8760 + -1;
    _DAT_833b8f80 = puVar4;
    *(undefined4 **)(puVar2 + 4) = puVar4;
    *puVar4 = puVar3;
    puVar4[1] = 0;
    _DAT_833b8f84 = 0;
    *(undefined4 **)(psVar5 + 2) = puVar4;
    psVar5[1] = 0;
    _DAT_833b8f66 = 1;
  }
  return (int)sVar7;
}

