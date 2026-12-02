// FUN_680c8220 @ 0x680c8220 (80 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680c8220(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
                    /* "chkPADO n:%d,%d" */
  thunk_EXT_FUN_0000e668(s_chkPADO_n__d__d_680c8270);
  uRam805925cc = 1;
  thunk_EXT_FUN_0000e680(0x805925d4,0x80245323,param_3);
  thunk_EXT_FUN_0000e680(0x805925dc,0x80245323,param_2);
  FUN_6808d878(param_1,1,param_2,param_3);
  _DAT_80592438 = CONCAT11(DAT_80592439,1);
  if (DAT_80592439 != '\0') {
    return;
  }
  _DAT_8059245c = _DAT_8059245c | 0x8000;
  _DAT_80592438 = 0x100;
  DAT_8059243a = 0;
  return;
}

