// FUN_68093c90 @ 0x68093c90 (182 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_68093c90(undefined4 *param_1)

{
  undefined4 uVar1;
  
  *param_1 = 0x8021d86c;
  *(undefined1 *)(param_1 + 2) = 0;
  FUN_68087fc8(param_1);
  _DAT_80bcc200 = _DAT_80bcc200 + 1;
  if (1 < _DAT_80bcc200) {
    DAT_80bcc202 = 1;
  }
  uVar1 = FUN_68093d58(param_1 + 0xe);
                    /* "G:/XPAGE/WORK1/" */
  *param_1 = 0x80223ae8;
  param_1[0xe] = 0x80223c48;
  param_1[0x68e] = 0x80223c64;
  *(undefined4 *)((int)param_1 + 0x1a62) = 0;
  *(undefined4 *)((int)param_1 + 0x1a66) = 0;
  *(undefined2 *)((int)param_1 + 0x1a6a) = 0;
  FUN_6815c148(uVar1,_DAT_80591b40,_DAT_80591b44,0,s_G__XPAGE_WORK1__68093d48);
  param_1[0x695] = 0xffffffff;
  FUN_68091e10(0x82e009d4,param_1 + 0x68e);
  _DAT_8059259c = 0;
  _DAT_805925a0 = 0;
  return param_1;
}

