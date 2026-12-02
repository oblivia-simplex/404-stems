// FUN_680ecc38 @ 0x680ecc38 (108 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680ecc38(int param_1)

{
  undefined4 uVar1;
  
  FUN_680a2b80(0x82e01144,0x3a,*(undefined4 *)(param_1 + 0x1a88),0);
  FUN_680a2b80(0x82e01144,0x32,*(undefined4 *)(param_1 + 0x1a8c),0);
  _DAT_802496f0 = _DAT_802496f0 | 4;
  if (*(int *)(param_1 + 0x1a74) == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x1a74) + 0xb0);
  }
  *(undefined4 *)(_DAT_80591c18 * 4 + -0x7fa6e3e4) = uVar1;
  if (DAT_833b8505 == '\0') {
    return;
  }
  FUN_67fe0770(0x402a8000,0x3ff000);
  FUN_6809ba28(0x603ff000,0x100);
  thunk_EXT_FUN_0000f75c(0x83ffbb58,0x83ffb400,0x100);
  FUN_6809ba98(0x402a8000,0x3ff000,0x83ffbb58);
  thunk_EXT_FUN_0000f75c(0x83ffbb58,0x83ffb500,0x100);
  FUN_6809ba98(0x402a8000,0x3ff100,0x83ffbb58);
  thunk_EXT_FUN_0000f75c(0x83ffbb58,0x83ffb600,0x100);
  FUN_6809ba98(0x402a8000,0x3ff200,0x83ffbb58);
  thunk_EXT_FUN_0000f75c(0x83ffbb58,0x83ffb700,0x100);
  FUN_6809ba98(0x402a8000,0x3ff300,0x83ffbb58);
  thunk_EXT_FUN_0000f75c(0x83ffbb58,0x83ffb800,0x100);
  FUN_6809ba98(0x402a8000,0x3ff400,0x83ffbb58);
  thunk_EXT_FUN_0000f75c(0x83ffbb58,&DAT_83ffb900,0x100);
  FUN_6809ba98(0x402a8000,0x3ff500,0x83ffbb58);
  thunk_EXT_FUN_0000f75c(0x83ffbb58,0x83ffba00,0x100);
  FUN_6809ba98(0x402a8000,0x3ff600,0x83ffbb58);
  thunk_EXT_FUN_0000f84a(0x83ffbbb0,0xa8,0xff);
  thunk_EXT_FUN_0000f75c(0x83ffbb58,0x83ffbb00,0x58);
  FUN_6809ba98(0x402a8000,0x3ff700,0x83ffbb58);
  DAT_833b8505 = 0;
  return;
}

