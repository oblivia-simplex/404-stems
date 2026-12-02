// FUN_680329e8 @ 0x680329e8 (82 bytes)

void FUN_680329e8(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  param_1 = param_2 * 0x62 + param_1;
  iVar2 = 0;
  do {
    iVar1 = param_1 + iVar2 * 2;
    FUN_68099628(&DAT_80591adc,0xad,
                 (int)*(short *)(iVar1 + 0xce) | (int)*(short *)(iVar1 + 0x2b8) << 8 |
                 (uint)*(ushort *)(param_1 + 0x4a2 + iVar2 * 2) << 0x10,(int)(short)iVar2);
    iVar2 = iVar2 + 1;
  } while (iVar2 != 0x31);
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

