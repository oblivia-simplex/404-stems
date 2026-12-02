// FUN_680dc520 @ 0x680dc520 (136 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680dc520(int param_1)

{
  char cVar1;
  
  FUN_680a2b80(0x82e01144,0x66,0,0);
  FUN_680a2b80(0x82e01144,0x79,1,0);
  cVar1 = *(char *)(param_1 + 0x685);
  if (cVar1 == '\b') {
    *(undefined1 *)(param_1 + 0x685) = 6;
    FUN_6805f610(0x9e,0x50,0x7f);
    cVar1 = *(char *)(param_1 + 0x685);
  }
  *(char *)(param_1 + 0x686) = cVar1;
  if (cVar1 != -1) {
    *(undefined1 *)(param_1 + 0x685) = 0xff;
    thunk_EXT_FUN_0000e668(0x802452cd,0xffffffff);
    _DAT_802496f0 = 0xffff;
  }
  FUN_680a0058(1);
  thunk_EXT_FUN_0000f84a(param_1 + 0xe10,0x44,0xff);
  thunk_EXT_FUN_0000e668(&LAB_680dc5a8);
  return;
}

