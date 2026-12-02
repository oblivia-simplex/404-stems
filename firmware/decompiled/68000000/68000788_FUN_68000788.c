// FUN_68000788 @ 0x68000788 (212 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_68000788(void)

{
  short sVar1;
  int iVar2;
  
  if ((DAT_8059243b_1 < 0x55) &&
     ((*(byte *)((DAT_8059243b_1 >> 3) + 0x80592448) >> (DAT_8059243b_1 & 7) & 1) != 0)) {
    FUN_6809a420(0x80591b24);
    uRam8059243e = 1;
    sRam80245892 = (short)(char)DAT_8059243b_1;
    if (((uint)_DAT_8024587a != (uint)_DAT_80245880) ||
       (((code *)**(undefined4 **)
                   (s_I______05______c______w_________g_801f8f2c + (uint)_DAT_80245880 * 0x10 + 0x48
                   ) == (code *)0x0 ||
        (iVar2 = (*(code *)**(undefined4 **)
                             (s_I______05______c______w_________g_801f8f2c +
                             (uint)_DAT_80245880 * 0x10 + 0x48))(0x80245890), iVar2 == 0)))) {
      func_0x68002258(0x80245890);
    }
    sRam80245886 = (short)(char)DAT_8059243b_1;
    if ((((uint)_DAT_8024587a != (uint)_DAT_80245880) ||
        ((code *)**(undefined4 **)
                   (s_I______05______c______w_________g_801f8f2c + (uint)_DAT_80245880 * 0x10 + 0x48
                   ) == (code *)0x0)) ||
       (iVar2 = (*(code *)**(undefined4 **)
                            (s_I______05______c______w_________g_801f8f2c +
                            (uint)_DAT_80245880 * 0x10 + 0x48))(0x80245884), iVar2 == 0)) {
      FUN_68002218(0x80245884);
    }
    func_0x68095b00();
    uRam8059243e = 0;
    sVar1 = sRam80245876;
    if (DAT_8059243d == '\x01') {
      sVar1 = sRam80245878;
    }
    return (int)sVar1;
  }
  FUN_6807ffb8(0xffffffff);
  _DAT_8059243b = 0xffff;
  DAT_8059243d = 0;
  return 0;
}

