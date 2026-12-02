// FUN_680004c0 @ 0x680004c0 (84 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_680004c0(undefined4 param_1)

{
  int iVar1;
  
  FUN_6808aa88(0x82dfd314);
  if ((((uint)_DAT_8024587a == (uint)_DAT_80245880) &&
      ((code *)**(undefined4 **)
                 (s_I______05______c______w_________g_801f8f2c + (uint)_DAT_80245880 * 0x10 + 0x48)
       != (code *)0x0)) &&
     (iVar1 = (*(code *)**(undefined4 **)
                          (s_I______05______c______w_________g_801f8f2c +
                          (uint)_DAT_80245880 * 0x10 + 0x48))(param_1), iVar1 != 0)) {
    return iVar1;
  }
  return -0x7fdb6904;
}

