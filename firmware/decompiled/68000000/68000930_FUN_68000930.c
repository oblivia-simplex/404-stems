// FUN_68000930 @ 0x68000930 (94 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_68000930(int param_1)

{
  int iVar1;
  
  FUN_6809a420(0x80591b24);
  iVar1 = FUN_68030b60(0x82dfd314,(int)*(short *)(param_1 + 2),*(undefined4 *)(param_1 + 4),
                       *(undefined4 *)(param_1 + 8));
  if (iVar1 != 0) {
    return iVar1;
  }
  if ((((uint)_DAT_8024587a == (uint)_DAT_80245880) &&
      ((code *)**(undefined4 **)
                 (s_I______05______c______w_________g_801f8f2c + (uint)_DAT_80245880 * 0x10 + 0x48)
       != (code *)0x0)) &&
     (iVar1 = (*(code *)**(undefined4 **)
                          (s_I______05______c______w_________g_801f8f2c +
                          (uint)_DAT_80245880 * 0x10 + 0x48))(param_1), iVar1 != 0)) {
    return iVar1;
  }
  return param_1;
}

