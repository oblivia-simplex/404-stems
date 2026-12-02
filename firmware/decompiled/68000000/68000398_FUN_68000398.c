// FUN_68000398 @ 0x68000398 (192 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_68000398(int param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = (int)*(short *)(param_1 + 2);
  sVar1 = *(short *)(param_1 + 4);
  iVar2 = FUN_6809a420(0x80591b24);
  if (iVar2 == 0) {
    if (*(short *)(s_o4__K_4___G_D_6d__KpKX_8_________80245d54 + iVar3 * 4 + 0xbf4) != sVar1) {
      *(short *)(s_o4__K_4___G_D_6d__KpKX_8_________80245d54 + iVar3 * 4 + 0xbf4) = sVar1;
      s_o4__K_4___G_D_6d__KpKX_8_________80245d54[iVar3 * 4 + 0xbf6] = '\x01';
    }
    if ((*(short *)(param_1 + 2) != 0) &&
       (iVar2 = func_0x68030ef0(0x82dfd314,(int)*(short *)(param_1 + 2),(int)*(short *)(param_1 + 4)
                               ), iVar2 != 0)) {
      return iVar2;
    }
    if (((uint)_DAT_8024587a != (uint)_DAT_80245880) ||
       (((code *)**(undefined4 **)
                   (s_I______05______c______w_________g_801f8f2c + (uint)_DAT_80245880 * 0x10 + 0x48
                   ) == (code *)0x0 ||
        (iVar2 = (*(code *)**(undefined4 **)
                             (s_I______05______c______w_________g_801f8f2c +
                             (uint)_DAT_80245880 * 0x10 + 0x48))(param_1), iVar2 == 0)))) {
      if ((iVar3 == 0) && (DAT_80591a24 != '\0')) {
        func_0x68096e90(0x80591a20,(int)sVar1);
      }
      return 1;
    }
  }
  return iVar2;
}

