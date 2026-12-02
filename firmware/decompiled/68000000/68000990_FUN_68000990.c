// FUN_68000990 @ 0x68000990 (104 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

short * FUN_68000990(short *param_1)

{
  short *psVar1;
  
  psVar1 = (short *)FUN_6809a420(0x80591b24);
  if (psVar1 == (short *)0x0) {
    if ((*param_1 == 0x10) &&
       (psVar1 = (short *)func_0x68030cc0(0x82dfd314,(int)param_1[1],(int)param_1[2]),
       psVar1 != (short *)0x0)) {
      return psVar1;
    }
    if (((uint)_DAT_8024587a != (uint)_DAT_80245880) ||
       (((code *)**(undefined4 **)
                   (s_I______05______c______w_________g_801f8f2c + (uint)_DAT_80245880 * 0x10 + 0x48
                   ) == (code *)0x0 ||
        (psVar1 = (short *)(*(code *)**(undefined4 **)
                                       (s_I______05______c______w_________g_801f8f2c +
                                       (uint)_DAT_80245880 * 0x10 + 0x48))(param_1),
        psVar1 == (short *)0x0)))) {
      return param_1;
    }
  }
  return psVar1;
}

