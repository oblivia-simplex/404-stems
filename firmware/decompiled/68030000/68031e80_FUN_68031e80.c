// FUN_68031e80 @ 0x68031e80 (1462 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68031e80(int param_1)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  
  uRam80592518 = 0xffff0000;
  *(int *)(param_1 + 0xac) = param_1 + 0xce;
  *(int *)(param_1 + 0xb0) = param_1 + 0x2b8;
  *(int *)(param_1 + 0xb4) = param_1 + 0x4a2;
  *(int *)(param_1 + 0xb8) = param_1 + 0x68c;
  *(int *)(param_1 + 0xbc) = param_1 + 0x876;
  *(int *)(param_1 + 0xc0) = param_1 + 0xa60;
  uVar2 = s_o4__K_4___G_D_6d__KpKX_8_________80245d54._0_4_;
                    /* "o4)" */
  uRam8059251c = 0;
  iVar10 = 0xc4b;
  iVar9 = 0;
  *(undefined2 *)(param_1 + 0xc4) = 0;
  *(undefined2 *)(param_1 + 0x90) = 0;
  uVar1 = (undefined2)uVar2;
  *(undefined2 *)(param_1 + 0x9a) = uVar1;
  iVar7 = 0;
  while( true ) {
    iVar3 = param_1 + iVar9;
    iVar5 = *(int *)(iVar7 + -0x7fd1a4b8);
    iVar6 = *(int *)(iVar7 + -0x7fd1a4bc);
    *(short *)(iVar3 + 0xce) =
         (short)*(undefined4 *)(*(int *)(iVar7 + -0x7fd1a4c0) * 4 + -0x7fe5419c);
    iVar4 = *(int *)(iVar7 + -0x7fd1a4b4);
    iVar11 = *(int *)(iVar7 + -0x7fd1a4b0);
    *(short *)(iVar3 + 0x4a2) = (short)*(undefined4 *)(iVar5 * 4 + -0x7fe5419c);
    iVar5 = *(int *)(iVar7 + -0x7fd1a4ac);
    *(short *)(iVar3 + 0x2b8) = (short)*(undefined4 *)(iVar6 * 4 + -0x7fe5419c);
    *(short *)(iVar3 + 0x68c) = (short)*(undefined4 *)(iVar4 * 4 + -0x7fe5419c);
    *(short *)(iVar3 + 0x876) = (short)*(undefined4 *)(iVar11 * 4 + -0x7fe5419c);
    *(short *)(iVar3 + 0xa60) = (short)*(undefined4 *)(iVar5 * 4 + -0x7fe5419c);
    *(undefined1 *)(param_1 + iVar10 + -1) = 0;
    if (iVar7 == 0x480) break;
    iVar4 = *(int *)(iVar7 + -0x7fd1a4a8);
    iVar6 = *(int *)(iVar7 + -0x7fd1a4a4);
    iVar5 = *(int *)(iVar7 + -0x7fd1a4a0);
    iVar11 = *(int *)(iVar7 + -0x7fd1a49c);
    *(undefined1 *)(param_1 + iVar10) = 0;
    *(short *)(iVar3 + 0xd0) = (short)*(undefined4 *)(iVar4 * 4 + -0x7fe5419c);
    *(short *)(iVar3 + 0x2ba) = (short)*(undefined4 *)(iVar6 * 4 + -0x7fe5419c);
    iVar6 = *(int *)(iVar7 + -0x7fd1a498);
    *(short *)(iVar3 + 0x4a4) = (short)*(undefined4 *)(iVar5 * 4 + -0x7fe5419c);
    iVar4 = *(int *)(iVar7 + -0x7fd1a494);
    *(short *)(iVar3 + 0x68e) = (short)*(undefined4 *)(iVar11 * 4 + -0x7fe5419c);
    *(short *)(iVar3 + 0x878) = (short)*(undefined4 *)(iVar6 * 4 + -0x7fe5419c);
    *(short *)(iVar3 + 0xa62) = (short)*(undefined4 *)(iVar4 * 4 + -0x7fe5419c);
    iVar9 = iVar9 + 4;
    iVar10 = iVar10 + 2;
    iVar7 = iVar7 + 0x30;
  }
  iVar9 = 0xc7b;
  iVar10 = 0;
  *(undefined2 *)(param_1 + 0xc6) = 0;
  *(undefined2 *)(param_1 + 0x92) = 0;
  *(undefined2 *)(param_1 + 0x9c) = uVar1;
  iVar7 = 0;
  while( true ) {
    iVar6 = param_1 + iVar10;
    iVar5 = *(int *)(iVar7 + -0x7fd1a4bc);
    *(short *)(iVar6 + 0x130) =
         (short)*(undefined4 *)(*(int *)(iVar7 + -0x7fd1a4c0) * 4 + -0x7fe5419c);
    iVar3 = *(int *)(iVar7 + -0x7fd1a4b8);
    iVar4 = *(int *)(iVar7 + -0x7fd1a4b4);
    iVar11 = *(int *)(iVar7 + -0x7fd1a4b0);
    *(short *)(iVar6 + 0x31a) = (short)*(undefined4 *)(iVar5 * 4 + -0x7fe5419c);
    iVar5 = *(int *)(iVar7 + -0x7fd1a4ac);
    *(short *)(iVar6 + 0x504) = (short)*(undefined4 *)(iVar3 * 4 + -0x7fe5419c);
    *(short *)(iVar6 + 0x6ee) = (short)*(undefined4 *)(iVar4 * 4 + -0x7fe5419c);
    *(short *)(iVar6 + 0x8d8) = (short)*(undefined4 *)(iVar11 * 4 + -0x7fe5419c);
    *(short *)(iVar6 + 0xac2) = (short)*(undefined4 *)(iVar5 * 4 + -0x7fe5419c);
    *(undefined1 *)(param_1 + iVar9) = 0;
    if (iVar7 == 0x480) break;
    iVar10 = iVar10 + 4;
    iVar3 = *(int *)(iVar7 + -0x7fd1a4a4);
    iVar5 = *(int *)(iVar7 + -0x7fd1a4a0);
    iVar11 = *(int *)(iVar7 + -0x7fd1a49c);
    *(short *)(iVar6 + 0x132) =
         (short)*(undefined4 *)(*(int *)(iVar7 + -0x7fd1a4a8) * 4 + -0x7fe5419c);
    *(short *)(iVar6 + 0x31c) = (short)*(undefined4 *)(iVar3 * 4 + -0x7fe5419c);
    iVar4 = *(int *)(iVar7 + -0x7fd1a498);
    iVar3 = *(int *)(iVar7 + -0x7fd1a494);
    *(short *)(iVar6 + 0x506) = (short)*(undefined4 *)(iVar5 * 4 + -0x7fe5419c);
    *(short *)(iVar6 + 0x6f0) = (short)*(undefined4 *)(iVar11 * 4 + -0x7fe5419c);
    *(short *)(iVar6 + 0x8da) = (short)*(undefined4 *)(iVar4 * 4 + -0x7fe5419c);
    iVar4 = param_1 + iVar9;
    *(short *)(iVar6 + 0xac4) = (short)*(undefined4 *)(iVar3 * 4 + -0x7fe5419c);
    iVar9 = iVar9 + 2;
    *(undefined1 *)(iVar4 + 1) = 0;
    iVar7 = iVar7 + 0x30;
  }
  iVar9 = 0xcac;
  iVar10 = 0;
  *(undefined2 *)(param_1 + 200) = 0;
  *(undefined2 *)(param_1 + 0x94) = 0;
  *(undefined2 *)(param_1 + 0x9e) = uVar1;
  iVar7 = 0;
  while( true ) {
    iVar6 = param_1 + iVar10;
    iVar5 = *(int *)(iVar7 + -0x7fd1a4bc);
    *(short *)(iVar6 + 0x192) =
         (short)*(undefined4 *)(*(int *)(iVar7 + -0x7fd1a4c0) * 4 + -0x7fe5419c);
    iVar3 = *(int *)(iVar7 + -0x7fd1a4b8);
    iVar4 = *(int *)(iVar7 + -0x7fd1a4b4);
    iVar11 = *(int *)(iVar7 + -0x7fd1a4b0);
    *(short *)(iVar6 + 0x37c) = (short)*(undefined4 *)(iVar5 * 4 + -0x7fe5419c);
    iVar5 = *(int *)(iVar7 + -0x7fd1a4ac);
    *(short *)(iVar6 + 0x566) = (short)*(undefined4 *)(iVar3 * 4 + -0x7fe5419c);
    *(short *)(iVar6 + 0x750) = (short)*(undefined4 *)(iVar4 * 4 + -0x7fe5419c);
    *(short *)(iVar6 + 0x93a) = (short)*(undefined4 *)(iVar11 * 4 + -0x7fe5419c);
    *(short *)(iVar6 + 0xb24) = (short)*(undefined4 *)(iVar5 * 4 + -0x7fe5419c);
    *(undefined1 *)(param_1 + iVar9) = 0;
    if (iVar7 == 0x480) break;
    iVar10 = iVar10 + 4;
    iVar3 = *(int *)(iVar7 + -0x7fd1a4a4);
    iVar5 = *(int *)(iVar7 + -0x7fd1a4a0);
    iVar11 = *(int *)(iVar7 + -0x7fd1a49c);
    *(short *)(iVar6 + 0x194) =
         (short)*(undefined4 *)(*(int *)(iVar7 + -0x7fd1a4a8) * 4 + -0x7fe5419c);
    *(short *)(iVar6 + 0x37e) = (short)*(undefined4 *)(iVar3 * 4 + -0x7fe5419c);
    iVar4 = *(int *)(iVar7 + -0x7fd1a498);
    iVar3 = *(int *)(iVar7 + -0x7fd1a494);
    *(short *)(iVar6 + 0x568) = (short)*(undefined4 *)(iVar5 * 4 + -0x7fe5419c);
    *(short *)(iVar6 + 0x752) = (short)*(undefined4 *)(iVar11 * 4 + -0x7fe5419c);
    *(short *)(iVar6 + 0x93c) = (short)*(undefined4 *)(iVar4 * 4 + -0x7fe5419c);
    iVar4 = param_1 + iVar9;
    *(short *)(iVar6 + 0xb26) = (short)*(undefined4 *)(iVar3 * 4 + -0x7fe5419c);
    iVar9 = iVar9 + 2;
    *(undefined1 *)(iVar4 + 1) = 0;
    iVar7 = iVar7 + 0x30;
  }
  *(undefined2 *)(param_1 + 0xca) = 0;
  *(undefined2 *)(param_1 + 0x96) = 0;
  *(undefined2 *)(param_1 + 0xa0) = uVar1;
  iVar7 = param_1;
  iVar9 = 0;
  puVar8 = (undefined1 *)(param_1 + 0xcde);
  while( true ) {
    iVar3 = *(int *)(iVar9 + -0x7fd1a4c0);
    iVar10 = *(int *)(iVar9 + -0x7fd1a4bc);
    puVar8[-1] = 0;
    *(short *)(iVar7 + 500) = (short)*(undefined4 *)(iVar3 * 4 + -0x7fe5419c);
    iVar3 = *(int *)(iVar9 + -0x7fd1a4b8);
    iVar4 = *(int *)(iVar9 + -0x7fd1a4b4);
    iVar5 = *(int *)(iVar9 + -0x7fd1a4b0);
    *(short *)(iVar7 + 0x3de) = (short)*(undefined4 *)(iVar10 * 4 + -0x7fe5419c);
    iVar10 = *(int *)(iVar9 + -0x7fd1a4ac);
    *(short *)(iVar7 + 0x5c8) = (short)*(undefined4 *)(iVar3 * 4 + -0x7fe5419c);
    *(short *)(iVar7 + 0x7b2) = (short)*(undefined4 *)(iVar4 * 4 + -0x7fe5419c);
    *(short *)(iVar7 + 0x99c) = (short)*(undefined4 *)(iVar5 * 4 + -0x7fe5419c);
    *(short *)(iVar7 + 0xb86) = (short)*(undefined4 *)(iVar10 * 4 + -0x7fe5419c);
    if (iVar9 == 0x480) break;
    *puVar8 = 0;
    iVar10 = *(int *)(iVar9 + -0x7fd1a4a4);
    iVar4 = *(int *)(iVar9 + -0x7fd1a4a0);
    iVar5 = *(int *)(iVar9 + -0x7fd1a49c);
    *(short *)(iVar7 + 0x1f6) =
         (short)*(undefined4 *)(*(int *)(iVar9 + -0x7fd1a4a8) * 4 + -0x7fe5419c);
    *(short *)(iVar7 + 0x3e0) = (short)*(undefined4 *)(iVar10 * 4 + -0x7fe5419c);
    iVar3 = *(int *)(iVar9 + -0x7fd1a498);
    *(short *)(iVar7 + 0x5ca) = (short)*(undefined4 *)(iVar4 * 4 + -0x7fe5419c);
    iVar10 = *(int *)(iVar9 + -0x7fd1a494);
    *(short *)(iVar7 + 0x7b4) = (short)*(undefined4 *)(iVar5 * 4 + -0x7fe5419c);
    *(short *)(iVar7 + 0x99e) = (short)*(undefined4 *)(iVar3 * 4 + -0x7fe5419c);
    *(short *)(iVar7 + 0xb88) = (short)*(undefined4 *)(iVar10 * 4 + -0x7fe5419c);
    iVar7 = iVar7 + 4;
    iVar9 = iVar9 + 0x30;
    puVar8 = puVar8 + 2;
  }
  *(undefined2 *)(param_1 + 0xa2) = uVar1;
  *(undefined2 *)(param_1 + 0xcc) = 0;
  *(undefined2 *)(param_1 + 0x98) = 0;
  iVar7 = 0;
  iVar9 = param_1;
  puVar8 = (undefined1 *)(param_1 + 0xd0f);
  while( true ) {
    iVar3 = *(int *)(iVar7 + -0x7fd1a4c0);
    iVar10 = *(int *)(iVar7 + -0x7fd1a4bc);
    puVar8[-1] = 0;
    *(short *)(iVar9 + 0x256) = (short)*(undefined4 *)(iVar3 * 4 + -0x7fe5419c);
    iVar3 = *(int *)(iVar7 + -0x7fd1a4b8);
    iVar4 = *(int *)(iVar7 + -0x7fd1a4b4);
    iVar5 = *(int *)(iVar7 + -0x7fd1a4b0);
    *(short *)(iVar9 + 0x440) = (short)*(undefined4 *)(iVar10 * 4 + -0x7fe5419c);
    iVar10 = *(int *)(iVar7 + -0x7fd1a4ac);
    *(short *)(iVar9 + 0x62a) = (short)*(undefined4 *)(iVar3 * 4 + -0x7fe5419c);
    *(short *)(iVar9 + 0x814) = (short)*(undefined4 *)(iVar4 * 4 + -0x7fe5419c);
    *(short *)(iVar9 + 0x9fe) = (short)*(undefined4 *)(iVar5 * 4 + -0x7fe5419c);
    *(short *)(iVar9 + 0xbe8) = (short)*(undefined4 *)(iVar10 * 4 + -0x7fe5419c);
    if (iVar7 == 0x480) break;
    *puVar8 = 0;
    iVar10 = *(int *)(iVar7 + -0x7fd1a4a4);
    iVar4 = *(int *)(iVar7 + -0x7fd1a4a0);
    iVar5 = *(int *)(iVar7 + -0x7fd1a49c);
    *(short *)(iVar9 + 600) =
         (short)*(undefined4 *)(*(int *)(iVar7 + -0x7fd1a4a8) * 4 + -0x7fe5419c);
    *(short *)(iVar9 + 0x442) = (short)*(undefined4 *)(iVar10 * 4 + -0x7fe5419c);
    iVar3 = *(int *)(iVar7 + -0x7fd1a498);
    *(short *)(iVar9 + 0x62c) = (short)*(undefined4 *)(iVar4 * 4 + -0x7fe5419c);
    iVar10 = *(int *)(iVar7 + -0x7fd1a494);
    *(short *)(iVar9 + 0x816) = (short)*(undefined4 *)(iVar5 * 4 + -0x7fe5419c);
    *(short *)(iVar9 + 0xa00) = (short)*(undefined4 *)(iVar3 * 4 + -0x7fe5419c);
    *(short *)(iVar9 + 0xbea) = (short)*(undefined4 *)(iVar10 * 4 + -0x7fe5419c);
    iVar9 = iVar9 + 4;
    iVar7 = iVar7 + 0x30;
    puVar8 = puVar8 + 2;
  }
  *(undefined4 *)(param_1 + 0x8c) = 900;
  *(undefined4 *)(param_1 + 0xa4) = 0x7f0001;
  *(undefined2 *)(param_1 + 0xa8) = 0x7f;
  *(undefined2 *)(param_1 + 0x18) = 0xff;
  *(short *)(param_1 + 0x1a) = (short)_DAT_801abef0;
  *(short *)(param_1 + 0x1c) = (short)uRam801abef4;
  *(short *)(param_1 + 0x1e) = (short)uRam801abef8;
  *(short *)(param_1 + 0x20) = (short)uRam801abefc;
  *(short *)(param_1 + 0x22) = (short)uRam801abf00;
  *(short *)(param_1 + 0x24) = (short)uRam801abf04;
  *(short *)(param_1 + 0x26) = (short)uRam801abf08;
  *(short *)(param_1 + 0x28) = (short)uRam801abf0c;
  *(short *)(param_1 + 0x2a) = (short)uRam801abf14;
  *(short *)(param_1 + 0x2c) = (short)uRam801abf18;
  *(short *)(param_1 + 0x2e) = (short)uRam801abf1c;
  *(short *)(param_1 + 0x30) = (short)uRam801abf20;
  *(short *)(param_1 + 0x32) = (short)uRam801abf28;
  *(short *)(param_1 + 0x34) = (short)uRam801abf2c;
  *(short *)(param_1 + 0x36) = (short)uRam801abf30;
  *(short *)(param_1 + 0x38) = (short)uRam801abf34;
  *(short *)(param_1 + 0x3a) = (short)uRam801abf3c;
  *(short *)(param_1 + 0x3c) = (short)uRam801abf40;
  *(short *)(param_1 + 0x3e) = (short)uRam801abf44;
  *(short *)(param_1 + 0x40) = (short)uRam801abf48;
  *(short *)(param_1 + 0x42) = (short)uRam801abf50;
  *(short *)(param_1 + 0x44) = (short)uRam801abf54;
  *(short *)(param_1 + 0x46) = (short)uRam801abf58;
  *(short *)(param_1 + 0x48) = (short)uRam801abf5c;
  *(short *)(param_1 + 0x4a) = (short)uRam801abf98;
  *(short *)(param_1 + 0x4e) = (short)uRam801abfa0;
  *(short *)(param_1 + 0x50) = (short)uRam801abfa4;
  *(short *)(param_1 + 0x52) = (short)uRam801abfa8;
  *(short *)(param_1 + 0x54) = (short)uRam801abfac;
  *(short *)(param_1 + 0x56) = (short)uRam801abfb0;
  *(short *)(param_1 + 0x58) = (short)uRam801abfbc;
  *(short *)(param_1 + 0x5a) = (short)uRam801abfb8;
  *(short *)(param_1 + 0x5c) = (short)uRam801abfc0;
  *(short *)(param_1 + 0x5e) = (short)uRam801abfc4;
  *(short *)(param_1 + 0x60) = (short)uRam801abfc8;
  *(short *)(param_1 + 0x62) = (short)uRam801abfcc;
  *(short *)(param_1 + 100) = (short)uRam801abfd0;
  *(short *)(param_1 + 0x66) = (short)uRam801abfd4;
  *(short *)(param_1 + 0x68) = (short)*(undefined4 *)(*(short *)(param_1 + 0x68) * 4 + -0x7fe5419c);
  *(short *)(param_1 + 0x6a) = (short)*(undefined4 *)(*(short *)(param_1 + 0x6a) * 4 + -0x7fe5419c);
  *(short *)(param_1 + 0x6e) = (short)uRam801ac050;
  *(short *)(param_1 + 0x70) = (short)uRam801ac054;
  *(short *)(param_1 + 0x72) = (short)uRam801ac058;
  *(short *)(param_1 + 0x74) = (short)uRam801ac05c;
  *(short *)(param_1 + 0x76) = (short)uRam801ac060;
  *(short *)(param_1 + 0x78) = (short)uRam801ac064;
  *(short *)(param_1 + 0x7a) = (short)uRam801ac068;
  *(short *)(param_1 + 0x7c) = (short)uRam801ac06c;
  *(short *)(param_1 + 0x7e) = (short)uRam801ac070;
  *(short *)(param_1 + 0x80) = (short)uRam801ac074;
  *(short *)(param_1 + 0x82) = (short)uRam801ac078;
  *(short *)(param_1 + 0x84) = (short)uRam801ac07c;
  *(short *)(param_1 + 0x86) = (short)uRam801ac080;
  *(short *)(param_1 + 0x88) = (short)uRam801ac084;
  uRam80592503 = 0;
  uRam80592520 = 0;
  return;
}

