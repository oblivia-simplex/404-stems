// FUN_68000ab0 @ 0x68000ab0 (66 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68000ab0(void)

{
  int iVar1;
  
  if ((((uint)_DAT_8024587a == (uint)_DAT_80245880) &&
      ((code *)**(undefined4 **)
                 (s_I______05______c______w_________g_801f8f2c + (uint)_DAT_80245880 * 0x10 + 0x48)
       != (code *)0x0)) &&
     (iVar1 = (*(code *)**(undefined4 **)
                          (s_I______05______c______w_________g_801f8f2c +
                          (uint)_DAT_80245880 * 0x10 + 0x48))(), iVar1 != 0)) {
    return;
  }
  _DAT_802496f0 = 0xffff;
  return;
}

