// FUN_680a0058 @ 0x680a0058 (124 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680a0058(int param_1)

{
  int iVar1;
  
  if (param_1 == 1) {
    iVar1 = FUN_6809a520();
    if (iVar1 != 0) {
      return;
    }
    thunk_EXT_FUN_0000e668(s_REQUEST_TOP_680a00d8);
  }
  _DAT_8024587c = (undefined2)param_1;
  _DAT_8059245c = _DAT_8059245c | 0x8000;
  DAT_80592438 = 0;
  DAT_8059243a = 0;
  if (DAT_80592439 == '\0') {
    DAT_80592439 = '\x01';
  }
  FUN_6809a420(0x80591b24);
  if (param_1 == 0x13) {
    FUN_680a3d30(0x82dfeed0,0x276,0,1);
    FUN_680a3d30(0x82dfeed0,0x276,0,2);
    return;
  }
  return;
}

