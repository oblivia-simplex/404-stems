// FUN_67ffd410 @ 0x67ffd410 (352 bytes)

/* WARNING: Removing unreachable block (ram,0x680a29d4) */

void FUN_67ffd410(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (iRam83ffb490 == 1) {
    uRam83ffb7ac = uRam8021831c;
    uRam83ffb7fc = uRam8021840c;
    uRam83ffb84c = uRam802184fc;
    uRam83ffb89c = uRam802185ec;
  }
  else if (iRam83ffb490 == 0) {
    iVar2 = -0x7fde7fd8;
    iVar3 = 0;
    do {
      iVar1 = iVar3 * 3;
      iVar4 = iVar3 + 0x6c;
      *(undefined4 *)(iVar3 + -0x7c00494c) = *(undefined4 *)(iVar1 + -0x7fde7fcc);
      *(undefined4 *)(iVar3 + -0x7c004948) = *(undefined4 *)(iVar1 + -0x7fde7fc0);
      *(undefined4 *)(iVar3 + -0x7c004944) = *(undefined4 *)(iVar1 + -0x7fde7fb4);
      *(undefined4 *)(iVar3 + -0x7c004940) = *(undefined4 *)(iVar1 + -0x7fde7fa8);
      *(undefined4 *)(iVar3 + -0x7c00493c) = *(undefined4 *)(iVar1 + -0x7fde7f9c);
      *(undefined4 *)(iVar3 + -0x7c004938) = *(undefined4 *)(iVar2 + 0x48);
      *(undefined4 *)(iVar3 + -0x7c004934) = *(undefined4 *)(iVar2 + 0x54);
      *(undefined4 *)(iVar3 + -0x7c004930) = *(undefined4 *)(iVar1 + -0x7fde7f78);
      *(undefined4 *)(iVar3 + -0x7c00492c) = *(undefined4 *)(iVar2 + 0x6c);
      *(undefined4 *)(iVar3 + -0x7c004928) = *(undefined4 *)(iVar2 + 0x78);
      *(undefined4 *)(iVar3 + -0x7c004924) = *(undefined4 *)(iVar2 + 0x84);
      *(undefined4 *)(iVar3 + -0x7c004920) = *(undefined4 *)(iVar1 + -0x7fde7f48);
      *(undefined4 *)(iVar3 + -0x7c00491c) = *(undefined4 *)(iVar2 + 0x9c);
      *(undefined4 *)(iVar3 + -0x7c004918) = *(undefined4 *)(iVar2 + 0xa8);
      *(undefined4 *)(iVar3 + -0x7c004914) = *(undefined4 *)(iVar2 + 0xb4);
      *(undefined4 *)(iVar3 + -0x7c004910) = *(undefined4 *)(iVar1 + -0x7fde7f18);
      *(undefined4 *)(iVar3 + -0x7c00490c) = *(undefined4 *)(iVar2 + 0xcc);
      *(undefined4 *)(iVar3 + -0x7c004908) = *(undefined4 *)(iVar2 + 0xd8);
      *(undefined4 *)(iVar3 + -0x7c004904) = *(undefined4 *)(iVar2 + 0xe4);
      *(undefined4 *)(iVar3 + -0x7c004900) = *(undefined4 *)(iVar1 + -0x7fde7ee8);
      *(undefined4 *)(iVar3 + -0x7c0048fc) = *(undefined4 *)(iVar2 + 0xfc);
      *(undefined4 *)(iVar3 + -0x7c0048f8) = *(undefined4 *)(iVar2 + 0x108);
      *(undefined4 *)(iVar3 + -0x7c0048f4) = *(undefined4 *)(iVar2 + 0x114);
      *(undefined4 *)(iVar3 + -0x7c0048f0) = *(undefined4 *)(iVar1 + -0x7fde7eb8);
      *(undefined4 *)(&DAT_83ffb714 + iVar3) = *(undefined4 *)(iVar2 + 300);
      *(undefined4 *)(&DAT_83ffb718 + iVar3) = *(undefined4 *)(iVar2 + 0x138);
      *(undefined4 *)(&DAT_83ffb71c + iVar3) = *(undefined4 *)(iVar2 + 0x144);
      iVar2 = iVar2 + 0x144;
      iVar3 = iVar4;
    } while (iVar4 != 0x4a4);
    FUN_68034a38(&DAT_80591adc);
  }
  iRam83ffb490 = uRam802179c8;
  DAT_833b8505 = 1;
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

