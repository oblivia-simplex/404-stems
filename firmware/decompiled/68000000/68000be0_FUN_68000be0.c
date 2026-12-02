// FUN_68000be0 @ 0x68000be0 (62 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68000be0(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_6809a420(0x80591b24);
  if (iVar1 == 0) {
    if ((uint)_DAT_8024587a != (uint)_DAT_80245880) {
      return;
    }
    if ((code *)**(undefined4 **)
                  (s_I______05______c______w_________g_801f8f2c + (uint)_DAT_80245880 * 0x10 + 0x48)
        != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x68000c1a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)**(undefined4 **)
                  (s_I______05______c______w_________g_801f8f2c + (uint)_DAT_80245880 * 0x10 + 0x48)
      )(param_1);
      return;
    }
  }
  return;
}

