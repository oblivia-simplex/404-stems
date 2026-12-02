// FUN_6800c470 @ 0x6800c470 (176 bytes)

void FUN_6800c470(void)

{
  bool bVar1;
  uint *puVar2;
  uint uVar3;
  int iVar4;
  bool bVar5;
  
  iVar4 = 0;
  DAT_833b8505 = '\0';
  FUN_6809ba28(0x603ff000,0x1000);
  thunk_EXT_FUN_0000f75c(0x83ffb400,0x603ff000,0x758);
  bVar1 = true;
  uRam833b8504 = 0;
  do {
    puVar2 = (uint *)(iVar4 * 0xc + -0x7fde87e0);
    while( true ) {
      uVar3 = *(uint *)(iVar4 * 4 + -0x7c004c00);
      if ((uVar3 < puVar2[-1]) || (*puVar2 < uVar3)) break;
      iVar4 = iVar4 + 1;
      puVar2 = puVar2 + 3;
      if (iVar4 == 0x1d6) {
        if (bVar1) {
          return;
        }
        goto LAB_6800c510;
      }
    }
    *(uint *)(iVar4 * 4 + -0x7c004c00) = puVar2[-2];
    thunk_EXT_FUN_0000e668(s_outrange__d__x_6800c520,iVar4);
    bVar5 = iVar4 == 0x1d5;
    iVar4 = iVar4 + 1;
    bVar1 = false;
    uRam833b8504 = 1;
    if (bVar5) {
LAB_6800c510:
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
  } while( true );
}

