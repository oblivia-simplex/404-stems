// FUN_68000428 @ 0x68000428 (144 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68000428(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_68030940(0x82dfd314);
  if (iVar1 != 0) {
    return;
  }
  iVar1 = (int)_DAT_80592442;
  if ((-1 < iVar1) && (_DAT_80592442 = (short)(iVar1 + -1), iVar1 + -1 == 0 || iVar1 < 1)) {
    if (((uint)_DAT_8024587a == (uint)_DAT_80245880) &&
       ((code *)**(undefined4 **)
                  (s_I______05______c______w_________g_801f8f2c + (uint)_DAT_80245880 * 0x10 + 0x48)
        != (code *)0x0)) {
      (*(code *)**(undefined4 **)
                  (s_I______05______c______w_________g_801f8f2c + (uint)_DAT_80245880 * 0x10 + 0x48)
      )(param_1);
    }
    if (0 < _DAT_80592444) {
      _DAT_80592442 = _DAT_80592444;
    }
  }
  if (DAT_80592438 == '\x01') {
    _DAT_8059245c = _DAT_8059245c | 0x8000;
    DAT_80592438 = '\0';
  }
  else {
    if (DAT_8059243a != '\x01') goto LAB_680004aa;
    _DAT_8059245c = _DAT_8059245c | 0x4000;
  }
  DAT_8059243a = '\0';
LAB_680004aa:
  func_0x68095b00();
  FUN_680020b0(1);
  DAT_80592439 = 0;
  return;
}

