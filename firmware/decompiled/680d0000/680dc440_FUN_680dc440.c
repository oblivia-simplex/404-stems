// FUN_680dc440 @ 0x680dc440 (150 bytes)

undefined4 FUN_680dc440(int param_1,char *param_2)

{
  int iVar1;
  
  iVar1 = sys_get(&DAT_80591adc,0x1cd,0);
  if (iVar1 == 1) {
    return 1;
  }
  if ((*param_2 == ' ') && (param_2[1] == '\x7f')) {
    if (param_2[2] != '\0') {
      return 0;
    }
    *(undefined1 *)(param_1 + 0x4bb) = 0;
    thunk_EXT_FUN_0000e668(s_send_sysexc_to_enable_BMC_out_680dc4d8);
    thunk_EXT_FUN_0000e668(0x80245245,0,0);
    thunk_EXT_FUN_0000e668(0x8024536e);
    thunk_EXT_FUN_0000f85a(param_1 + 0xd90,0x80);
    FUN_680a2b80(0x82e01144,0x66,1,0);
    FUN_680a2b80(0x82e01144,0x79,0,0);
    func_0x680dc238(param_1);
    return 1;
  }
  return 0;
}

