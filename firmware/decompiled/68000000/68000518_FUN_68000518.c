// FUN_68000518 @ 0x68000518 (70 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68000518(undefined4 param_1)

{
  uint uVar1;
  
  if (_DAT_80245880 == 0x34) {
    uVar1 = 0x34;
  }
  else {
    FUN_6808aa88(0x82dfd314);
    uVar1 = (uint)_DAT_80245880;
  }
  if (_DAT_8024587a != uVar1) {
    return;
  }
  if ((code *)**(undefined4 **)(s_I______05______c______w_________g_801f8f2c + uVar1 * 0x10 + 0x48)
      != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x6800055c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)**(undefined4 **)(s_I______05______c______w_________g_801f8f2c + uVar1 * 0x10 + 0x48))
              (param_1);
    return;
  }
  return;
}

