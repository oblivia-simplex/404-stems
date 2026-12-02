// padconf_serialize @ 0x6814daf8 (2148 bytes)
// Writes PADCONF.BIN (byte-swapped copy of the in-memory project)

/* WARNING: Removing unreachable block (ram,0x68094cec) */
/* Writes PADCONF.BIN (byte-swapped copy of the in-memory project) */

byte padconf_serialize(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint *puVar4;
  char *pcVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int unaff_r4;
  undefined4 *puVar11;
  uint unaff_r5;
  uint unaff_r6;
  byte bVar12;
  uint unaff_r7;
  uint uVar13;
  undefined4 unaff_r8;
  int unaff_r9;
  uint unaff_r10;
  uint *unaff_r11;
  uint *puStack00000004;
  int *in_stack_00000008;
  uint *puStack0000000c;
  uint *puStack00000010;
  uint *puStack00000014;
  uint *puStack00000018;
  uint *puStack0000001c;
  uint *puStack00000020;
  uint *in_stack_00000024;
  int in_stack_00000028;
  undefined4 in_stack_0000002c;
  undefined4 in_stack_00000030;
  undefined4 in_stack_00000034;
  undefined4 in_stack_00000038;
  undefined4 in_stack_0000003c;
  undefined4 in_stack_00000040;
  undefined4 in_stack_00000044;
  undefined4 in_stack_00000048;
  undefined4 in_stack_0000004c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined1 auStack_f7 [247];
  
  puStack0000000c = (uint *)(param_1 + -0x1c);
  *puStack0000000c = unaff_r6;
  puVar4 = (uint *)(unaff_r9 + -0x24);
  *puVar4 = unaff_r5;
  puStack00000004 = unaff_r11 + -6;
  *puStack00000004 = unaff_r7;
  unaff_r11[1] = unaff_r7;
  unaff_r11[2] = unaff_r7;
  puStack00000010 = unaff_r11 + -5;
  *puStack00000010 = unaff_r6;
  unaff_r11[3] = unaff_r7;
  unaff_r11[4] = unaff_r7;
  puStack00000014 = unaff_r11 + -4;
  *puStack00000014 = unaff_r7;
  unaff_r11[6] = unaff_r6;
  puStack00000018 = unaff_r11 + -3;
  *puStack00000018 = unaff_r7;
  unaff_r11[5] = 10000;
  unaff_r11[7] = 0x40;
  unaff_r11[10] = 2;
  unaff_r11[8] = unaff_r7;
  unaff_r11[9] = unaff_r6;
  puStack0000001c = unaff_r11 + -2;
  *puStack0000001c = 9000;
  unaff_r11[0xb] = unaff_r7;
  puStack00000020 = unaff_r11 + -1;
  *puStack00000020 = unaff_r7;
  unaff_r11[0xc] = 100;
  unaff_r11[0xd] = unaff_r7;
  unaff_r11[0xe] = unaff_r7;
  thunk_EXT_FUN_0000f89e(unaff_r11 + 0xf,0x44);
  unaff_r11[0x10] = 9000;
  unaff_r11[0x11] = unaff_r7;
  unaff_r11[0x14] = unaff_r7;
  unaff_r11[0x12] = unaff_r6;
  unaff_r11[0x13] = unaff_r7;
  unaff_r11[0x16] = 100;
  thunk_EXT_FUN_0000f89e(unaff_r4 + unaff_r10 * 0x80 + 0xf840,0x40);
  iVar2 = in_stack_00000028;
  iVar8 = unaff_r10 * 0x24;
  *(undefined4 *)(&DAT_82e495fc + iVar8) = unaff_r8;
  *(uint *)(&DAT_82e49600 + iVar8) = unaff_r5;
  if (unaff_r10 < 0xa0) {
    uVar13 = *(uint *)(in_stack_00000028 + 4);
    iVar6 = FUN_6809f8f0();
    if (iVar6 != 0) {
      uVar9 = *puVar4;
      uVar7 = *(int *)(&DAT_82e495ec + iVar8) * 2000 + uVar13;
      *in_stack_00000024 = uVar13;
      if (uVar9 < uVar7) {
        *puVar4 = uVar7;
      }
      if (*unaff_r11 < uVar13) {
        *unaff_r11 = uVar13;
      }
      FUN_6809e600();
      FUN_6809d128(&DAT_80591800);
    }
    uVar13 = *(uint *)(iVar2 + 8);
    iVar6 = FUN_6809f8f0();
    if (iVar6 != 0) {
      iVar8 = *(int *)(&DAT_82e495ec + iVar8);
      *puVar4 = uVar13;
      uVar7 = iVar8 * 2000 + *in_stack_00000024;
      if (uVar13 < uVar7) {
        *puVar4 = uVar7;
      }
      else if (uVar13 < *unaff_r11) {
        *unaff_r11 = uVar13;
      }
      FUN_6809e600();
      FUN_6809d128(&DAT_80591800);
    }
    iVar6 = *(int *)(iVar2 + 0xc);
    iVar8 = FUN_6809f8f0();
    if ((iVar8 != 0) && (*in_stack_00000008 != iVar6)) {
      *in_stack_00000008 = iVar6;
      engine_set_pad_param(&DAT_80591800);
      thunk_EXT_FUN_0000e668(0x8023cad2);
      *(undefined1 *)(unaff_r4 + 0x1c) = 1;
      *(undefined4 *)(unaff_r4 + 0x20) = 100;
      FUN_6809e650(&DAT_82e009d0,0x69);
    }
    uVar13 = *(uint *)(iVar2 + 0x10);
    iVar8 = FUN_6809f8f0();
    if ((iVar8 != 0) && (*puStack0000000c != uVar13)) {
      *puStack0000000c = uVar13;
      if (uVar13 != 0) {
        prj_set_param();
      }
      thunk_EXT_FUN_0000e668(0x8023cad2);
      *(undefined1 *)(unaff_r4 + 0x1c) = 1;
      *(undefined4 *)(unaff_r4 + 0x20) = 100;
      FUN_6809e650(&DAT_82e009d0,0x6a);
    }
  }
  FUN_6814c680();
  if (unaff_r10 < 0xa0) {
    uVar13 = *(uint *)(iVar2 + 0x18);
    iVar8 = FUN_6809f8f0();
    if ((iVar8 != 0) && (*puStack00000010 != uVar13)) {
      *puStack00000010 = uVar13;
      engine_set_pad_param(&DAT_80591800);
      thunk_EXT_FUN_0000e668(0x8023cad2);
      *(undefined1 *)(unaff_r4 + 0x1c) = 1;
      *(undefined4 *)(unaff_r4 + 0x20) = 100;
      FUN_6809e650(&DAT_82e009d0,0x6c);
    }
    uVar13 = *(uint *)(iVar2 + 0x1c);
    iVar8 = FUN_6809f8f0();
    if ((iVar8 != 0) && (*puStack00000014 != uVar13)) {
      *puStack00000014 = uVar13;
      thunk_EXT_FUN_0000e668(0x8023cad2);
      *(undefined1 *)(unaff_r4 + 0x1c) = 1;
      *(undefined4 *)(unaff_r4 + 0x20) = 100;
      FUN_6809e650(&DAT_82e009d0,0x6d);
    }
    uVar13 = *(uint *)(iVar2 + 0x20);
    iVar8 = FUN_6809f8f0();
    if ((iVar8 != 0) && (*puStack00000018 != uVar13)) {
      *puStack00000018 = uVar13;
      engine_set_pad_param(&DAT_80591800);
      FUN_680a6c90(&DAT_82dffc88,0x7b,0,0);
      thunk_EXT_FUN_0000e668(0x8023cad2);
      *(undefined1 *)(unaff_r4 + 0x1c) = 1;
      *(undefined4 *)(unaff_r4 + 0x20) = 100;
      FUN_6809e650(&DAT_82e009d0,0x6e);
    }
    uVar13 = *(uint *)(iVar2 + 0x24);
    iVar8 = FUN_6809f8f0();
    if ((iVar8 != 0) && (*puStack0000001c != uVar13)) {
      *puStack0000001c = uVar13;
      engine_set_pad_param(&DAT_80591800);
      FUN_680a6c90(&DAT_82dffc88,0x7b,0,0);
      thunk_EXT_FUN_0000e668(0x8023cad2);
      *(undefined1 *)(unaff_r4 + 0x1c) = 1;
      *(undefined4 *)(unaff_r4 + 0x20) = 100;
      FUN_6809e650(&DAT_82e009d0,0x6f);
    }
    uVar13 = *(uint *)(iVar2 + 0x28);
    iVar8 = FUN_6809f8f0();
    if (((iVar8 != 0) && (*puStack00000020 != uVar13)) &&
       ((iVar8 = FUN_6809e6c8(), iVar8 == 0 || (((*puStack00000020 ^ uVar13) & 6) == 0)))) {
      *puStack00000020 = uVar13;
      engine_set_pad_param(&DAT_80591800);
      thunk_EXT_FUN_0000e668(0x8023cad2);
      *(undefined1 *)(unaff_r4 + 0x1c) = 1;
      *(undefined4 *)(unaff_r4 + 0x20) = 100;
      FUN_6809e650(&DAT_82e009d0,0x70);
    }
  }
  FUN_6814c680();
  if (unaff_r10 < 0xa0) {
    uVar13 = *(uint *)(iVar2 + 0x30);
    iVar8 = FUN_6809f8f0();
    if ((iVar8 != 0) && (unaff_r11[1] != uVar13)) {
      unaff_r11[1] = uVar13;
      if (uVar13 != 0) {
        *puStack00000004 = 1;
      }
      engine_set_pad_param(&DAT_80591800);
      thunk_EXT_FUN_0000e668(0x8023cad2);
      *(undefined1 *)(unaff_r4 + 0x1c) = 1;
      *(undefined4 *)(unaff_r4 + 0x20) = 100;
      FUN_6809e650(&DAT_82e009d0,0x72);
    }
    iVar6 = *(int *)(iVar2 + 0x34);
    iVar8 = FUN_6809f8f0();
    if ((iVar8 != 0) && (iVar8 = unaff_r10 * 0xac + unaff_r4, *(int *)(iVar8 + 0x104) != iVar6)) {
      *(int *)(iVar8 + 0x104) = iVar6;
      engine_set_pad_param(&DAT_80591800);
      thunk_EXT_FUN_0000e668(0x8023cad2);
      *(undefined1 *)(unaff_r4 + 0x1c) = 1;
      *(undefined4 *)(unaff_r4 + 0x20) = 100;
      FUN_6809e650(&DAT_82e009d0,0x73);
    }
    iVar6 = *(int *)(iVar2 + 0x38);
    iVar8 = FUN_6809f8f0();
    if ((iVar8 != 0) && (iVar8 = unaff_r10 * 0xac + unaff_r4, *(int *)(iVar8 + 0x108) != iVar6)) {
      *(int *)(iVar8 + 0x108) = iVar6;
      engine_set_pad_param(&DAT_80591800);
      thunk_EXT_FUN_0000e668(0x8023cad2);
      *(undefined1 *)(unaff_r4 + 0x1c) = 1;
      *(undefined4 *)(unaff_r4 + 0x20) = 100;
      FUN_6809e650(&DAT_82e009d0,0x74);
    }
    iVar6 = *(int *)(iVar2 + 0x3c);
    iVar8 = FUN_6809f8f0();
    if ((iVar8 != 0) && (iVar8 = unaff_r10 * 0xac + unaff_r4, *(int *)(iVar8 + 0x10c) != iVar6)) {
      *(int *)(iVar8 + 0x10c) = iVar6;
      FUN_6809e600();
      FUN_6809d128(&DAT_80591800);
      thunk_EXT_FUN_0000e668(0x8023cad2);
      *(undefined1 *)(unaff_r4 + 0x1c) = 1;
      *(undefined4 *)(unaff_r4 + 0x20) = 100;
      FUN_6809e650(&DAT_82e009d0,0x75);
    }
    uVar13 = *(uint *)(iVar2 + 0x40);
    iVar8 = FUN_6809f8f0();
    if ((iVar8 != 0) && (unaff_r11[5] != uVar13)) {
      unaff_r11[5] = uVar13;
      engine_set_pad_param(&DAT_80591800);
      thunk_EXT_FUN_0000e668(0x8023cad2);
      *(undefined1 *)(unaff_r4 + 0x1c) = 1;
      *(undefined4 *)(unaff_r4 + 0x20) = 100;
      FUN_6809e650(&DAT_82e009d0,0x76);
    }
    uVar13 = *(uint *)(iVar2 + 0x44);
    iVar8 = FUN_6809f8f0();
    if (((iVar8 != 0) && (unaff_r11[6] != uVar13)) && (iVar8 = FUN_6809e6c8(), iVar8 == 0)) {
      unaff_r11[6] = uVar13;
      engine_set_pad_param(&DAT_80591800);
      thunk_EXT_FUN_0000e668(0x8023cad2);
      *(undefined1 *)(unaff_r4 + 0x1c) = 1;
      *(undefined4 *)(unaff_r4 + 0x20) = 100;
      FUN_6809e650(&DAT_82e009d0,0x77);
    }
    uVar13 = *(uint *)(iVar2 + 0x48);
    iVar8 = FUN_6809f8f0();
    if ((iVar8 != 0) && (unaff_r11[7] != uVar13)) {
      unaff_r11[7] = uVar13;
      engine_set_pad_param(&DAT_80591800);
      thunk_EXT_FUN_0000e668(0x8023cad2);
      *(undefined1 *)(unaff_r4 + 0x1c) = 1;
      *(undefined4 *)(unaff_r4 + 0x20) = 100;
      FUN_6809e650(&DAT_82e009d0,0x78);
    }
    uVar13 = *(uint *)(iVar2 + 0x4c);
    iVar8 = FUN_6809f8f0();
    if ((iVar8 != 0) && (unaff_r11[8] != uVar13)) {
      unaff_r11[8] = uVar13;
      thunk_EXT_FUN_0000e668(0x8023cad2);
      *(undefined1 *)(unaff_r4 + 0x1c) = 1;
      *(undefined4 *)(unaff_r4 + 0x20) = 100;
      FUN_6809e650(&DAT_82e009d0,0x79);
    }
    uVar13 = *(uint *)(iVar2 + 0x50);
    iVar8 = FUN_6809f8f0();
    if ((iVar8 != 0) && (unaff_r11[9] != uVar13)) {
      unaff_r11[9] = uVar13;
      engine_set_pad_param(&DAT_80591800);
      thunk_EXT_FUN_0000e668(0x8023cad2);
      *(undefined1 *)(unaff_r4 + 0x1c) = 1;
      *(undefined4 *)(unaff_r4 + 0x20) = 100;
      FUN_6809e650(&DAT_82e009d0,0x7a);
    }
    uVar13 = *(uint *)(iVar2 + 0x54);
    iVar8 = FUN_6809f8f0();
    if ((iVar8 != 0) && (unaff_r11[10] != uVar13)) {
      unaff_r11[10] = uVar13;
      engine_set_pad_param(&DAT_80591800);
      thunk_EXT_FUN_0000e668(0x8023cad2);
      *(undefined1 *)(unaff_r4 + 0x1c) = 1;
      *(undefined4 *)(unaff_r4 + 0x20) = 100;
      FUN_6809e650(&DAT_82e009d0,0x7b);
    }
    uVar13 = *(uint *)(iVar2 + 0x58);
    iVar8 = FUN_6809f8f0();
    if ((iVar8 != 0) && (unaff_r11[0xb] != uVar13)) {
      unaff_r11[0xb] = uVar13;
      engine_set_pad_param(&DAT_80591800);
      thunk_EXT_FUN_0000e668(0x8023cad2);
      *(undefined1 *)(unaff_r4 + 0x1c) = 1;
      *(undefined4 *)(unaff_r4 + 0x20) = 100;
      FUN_6809e650(&DAT_82e009d0,0x7d);
    }
    uVar13 = *(uint *)(iVar2 + 0x5c);
    iVar8 = FUN_6809f8f0();
    if ((iVar8 != 0) && (unaff_r11[0xc] != uVar13)) {
      unaff_r11[0xc] = uVar13;
      engine_set_pad_param(&DAT_80591800);
      thunk_EXT_FUN_0000e668(0x8023cad2);
      *(undefined1 *)(unaff_r4 + 0x1c) = 1;
      *(undefined4 *)(unaff_r4 + 0x20) = 100;
      FUN_6809e650(&DAT_82e009d0,0x7e);
    }
    uVar13 = *(uint *)(iVar2 + 0x60);
    iVar8 = FUN_6809f8f0();
    if ((iVar8 != 0) && (unaff_r11[0xd] != uVar13)) {
      unaff_r11[0xd] = uVar13;
      engine_set_pad_param(&DAT_80591800);
      thunk_EXT_FUN_0000e668(0x8023cad2);
      *(undefined1 *)(unaff_r4 + 0x1c) = 1;
      *(undefined4 *)(unaff_r4 + 0x20) = 100;
      FUN_6809e650(&DAT_82e009d0,0x7f);
    }
  }
  iVar8 = unaff_r4 + unaff_r10 * 0x18;
  thunk_EXT_FUN_0000f8ec(iVar8 + 0x6cfc,iVar2 + 0xac,0x17);
  *(undefined1 *)(iVar8 + 0x6d13) = 0;
  thunk_EXT_FUN_0000e668(0x8023cad2);
  *(undefined1 *)(unaff_r4 + 0x1c) = 1;
  uVar1 = FUN_680a6c50();
  iVar8 = FUN_6814e7c8(uVar1,uVar1);
  if ((iVar8 == 0) && (bRam82e2cd24 == '\0')) {
    return 0;
  }
  iVar8 = FUN_680a8728(0x6c2c);
  iVar2 = FUN_680a8728(0x5080);
  if (iVar2 == 0) {
    return 0;
  }
  if (iVar8 == 0) {
    return 0;
  }
  thunk_EXT_FUN_000036ee();
  uStack_fc = uRam82e2cd30;
  uStack_fc = thunk_EXT_FUN_0001ba94(&uStack_fc);
  uStack_100 = uRam82e2cd34;
  uStack_100 = thunk_EXT_FUN_0001ba94(&uStack_100);
  uStack_104 = uRam82e2cd38;
  uStack_104 = thunk_EXT_FUN_0001ba94(&uStack_104);
  uStack_108 = uRam82e2cd3c;
  uStack_108 = thunk_EXT_FUN_0001ba94(&uStack_108);
  uStack_10c = uRam82e2cd40;
  uStack_10c = thunk_EXT_FUN_0001ba94(&uStack_10c);
  uStack_110 = uRam82e2cd44;
  uStack_110 = thunk_EXT_FUN_0001ba94(&uStack_110);
  uStack_114 = uRam82e2cd48;
  uStack_114 = thunk_EXT_FUN_0001ba94(&uStack_114);
  uStack_118 = uRam82e2cd4c;
  uStack_118 = thunk_EXT_FUN_0001ba94(&uStack_118);
  uStack_11c = uRam82e2cd50;
  uStack_11c = thunk_EXT_FUN_0001ba94(&uStack_11c);
  uStack_120 = uRam82e2cd54;
  uStack_120 = thunk_EXT_FUN_0001ba94(&uStack_120);
  uStack_124 = uRam82e2cd58;
  uStack_124 = thunk_EXT_FUN_0001ba94(&uStack_124);
  uStack_128 = uRam82e2cd5c;
  uStack_128 = thunk_EXT_FUN_0001ba94(&uStack_128);
  uStack_12c = uRam82e2cd60;
  uStack_12c = thunk_EXT_FUN_0001ba94(&uStack_12c);
  uStack_130 = uRam82e2cd64;
  uStack_130 = thunk_EXT_FUN_0001ba94(&uStack_130);
  uStack_134 = uRam82e2cd68;
  uStack_134 = thunk_EXT_FUN_0001ba94(&uStack_134);
  uStack_138 = uRam82e2cd6c;
  uStack_138 = thunk_EXT_FUN_0001ba94(&uStack_138);
  uStack_13c = uRam82e2cd70;
  uStack_13c = thunk_EXT_FUN_0001ba94(&uStack_13c);
  uStack_140 = uRam82e2cd74;
  uStack_140 = thunk_EXT_FUN_0001ba94(&uStack_140);
  uStack_144 = uRam82e2cd78;
  uStack_144 = thunk_EXT_FUN_0001ba94(&uStack_144);
  uStack_148 = uRam82e2cd7c;
  uStack_148 = thunk_EXT_FUN_0001ba94(&uStack_148);
  uStack_14c = uRam82e2cd80;
  uStack_14c = thunk_EXT_FUN_0001ba94(&uStack_14c);
  uStack_150 = uRam82e2cd84;
  uStack_150 = thunk_EXT_FUN_0001ba94(&uStack_150);
  uStack_154 = uRam82e2cd88;
  uStack_154 = thunk_EXT_FUN_0001ba94(&uStack_154);
  uStack_158 = uRam82e2cd8c;
  uStack_158 = thunk_EXT_FUN_0001ba94(&uStack_158);
  uStack_15c = uRam82e2cd90;
  uStack_15c = thunk_EXT_FUN_0001ba94(&uStack_15c);
  uStack_160 = uRam82e2cd94;
  uStack_160 = thunk_EXT_FUN_0001ba94(&uStack_160);
  uStack_164 = uRam82e2cd98;
  uStack_164 = thunk_EXT_FUN_0001ba94(&uStack_164);
  uStack_168 = uRam82e2cd9c;
  uStack_168 = thunk_EXT_FUN_0001ba94(&uStack_168);
  iVar6 = 0;
  puVar11 = (undefined4 *)0x82e495d0;
  do {
    iVar10 = iVar8 + iVar6;
    puVar11 = puVar11 + 9;
    *(undefined4 *)(iVar6 + -0x7d1d3228) = *puVar11;
    thunk_EXT_FUN_0000f75c(iVar10,iVar6 + -0x7d1d3228,0xac);
    uVar3 = thunk_EXT_FUN_0001ba94(iVar10);
    *(undefined4 *)(iVar8 + iVar6) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar10 + 4);
    *(undefined4 *)(iVar10 + 4) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar10 + 8);
    *(undefined4 *)(iVar10 + 8) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar10 + 0xc);
    *(undefined4 *)(iVar10 + 0xc) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar10 + 0x10);
    *(undefined4 *)(iVar10 + 0x10) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar10 + 0x14);
    *(undefined4 *)(iVar10 + 0x14) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar10 + 0x18);
    *(undefined4 *)(iVar10 + 0x18) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar10 + 0x1c);
    *(undefined4 *)(iVar10 + 0x1c) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar10 + 0x20);
    *(undefined4 *)(iVar10 + 0x20) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar10 + 0x24);
    *(undefined4 *)(iVar10 + 0x24) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar10 + 0x28);
    *(undefined4 *)(iVar10 + 0x28) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar10 + 0x2c);
    *(undefined4 *)(iVar10 + 0x2c) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar10 + 0x30);
    *(undefined4 *)(iVar10 + 0x30) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar10 + 0x34);
    *(undefined4 *)(iVar10 + 0x34) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar10 + 0x38);
    *(undefined4 *)(iVar10 + 0x38) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar10 + 0x3c);
    *(undefined4 *)(iVar10 + 0x3c) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar10 + 0x40);
    *(undefined4 *)(iVar10 + 0x40) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar10 + 0x44);
    *(undefined4 *)(iVar10 + 0x44) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar10 + 0x48);
    *(undefined4 *)(iVar10 + 0x48) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar10 + 0x4c);
    *(undefined4 *)(iVar10 + 0x4c) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar10 + 0x50);
    *(undefined4 *)(iVar10 + 0x50) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar10 + 0x54);
    *(undefined4 *)(iVar10 + 0x54) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar10 + 100);
    *(undefined4 *)(iVar10 + 100) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar10 + 0x58);
    *(undefined4 *)(iVar10 + 0x58) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar10 + 0x5c);
    *(undefined4 *)(iVar10 + 0x5c) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar10 + 0x60);
    *(undefined4 *)(iVar10 + 0x60) = uVar3;
    thunk_EXT_FUN_0000f89e(iVar10 + 0x68,0x44);
    iVar6 = iVar6 + 0xac;
  } while (iVar6 != 0x6b80);
  iVar6 = 0;
  do {
    iVar10 = iVar2 + iVar6;
    thunk_EXT_FUN_0000f75c(iVar10,iVar6 + -0x7d1c3af8,0x80);
    uVar3 = thunk_EXT_FUN_0001ba94(iVar10);
    *(undefined4 *)(iVar2 + iVar6) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar10 + 4);
    *(undefined4 *)(iVar10 + 4) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar10 + 8);
    *(undefined4 *)(iVar10 + 8) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar10 + 0xc);
    *(undefined4 *)(iVar10 + 0xc) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar10 + 0x10);
    *(undefined4 *)(iVar10 + 0x10) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar10 + 0x14);
    *(undefined4 *)(iVar10 + 0x14) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar10 + 0x18);
    *(undefined4 *)(iVar10 + 0x18) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar10 + 0x1c);
    *(undefined4 *)(iVar10 + 0x1c) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar10 + 0x20);
    *(undefined4 *)(iVar10 + 0x20) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar10 + 0x24);
    *(undefined4 *)(iVar10 + 0x24) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar10 + 0x28);
    *(undefined4 *)(iVar10 + 0x28) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar10 + 0x2c);
    *(undefined4 *)(iVar10 + 0x2c) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar10 + 0x30);
    *(undefined4 *)(iVar10 + 0x30) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar10 + 0x34);
    *(undefined4 *)(iVar10 + 0x34) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar10 + 0x38);
    *(undefined4 *)(iVar10 + 0x38) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar10 + 0x3c);
    *(undefined4 *)(iVar10 + 0x3c) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar10 + 0x40);
    *(undefined4 *)(iVar10 + 0x40) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar10 + 0x44);
    *(undefined4 *)(iVar10 + 0x44) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar10 + 0x48);
    *(undefined4 *)(iVar10 + 0x48) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar10 + 0x4c);
    *(undefined4 *)(iVar10 + 0x4c) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar10 + 0x50);
    *(undefined4 *)(iVar10 + 0x50) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar10 + 0x54);
    *(undefined4 *)(iVar10 + 0x54) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar10 + 0x58);
    *(undefined4 *)(iVar10 + 0x58) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar10 + 0x5c);
    *(undefined4 *)(iVar10 + 0x5c) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar10 + 0x60);
    *(undefined4 *)(iVar10 + 0x60) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar10 + 100);
    *(undefined4 *)(iVar10 + 100) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar10 + 0x68);
    *(undefined4 *)(iVar10 + 0x68) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar10 + 0x6c);
    *(undefined4 *)(iVar10 + 0x6c) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar10 + 0x70);
    *(undefined4 *)(iVar10 + 0x70) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar10 + 0x74);
    *(undefined4 *)(iVar10 + 0x74) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar10 + 0x78);
    *(undefined4 *)(iVar10 + 0x78) = uVar3;
    uVar3 = thunk_EXT_FUN_0001ba94(iVar10 + 0x7c);
    iVar6 = iVar6 + 0x80;
    *(undefined4 *)(iVar10 + 0x7c) = uVar3;
  } while (iVar6 != 0x5000);
  FUN_68094ad8(auStack_f7,uVar1);
  iVar6 = FUN_680a4720(auStack_f7,0x601);
  if (iVar6 < 0) {
    thunk_EXT_FUN_0000e668(0x8023cc7d);
    return 0;
  }
  iVar10 = FUN_680a3478(iVar6,0x82e2cd0c,0x10);
  if (iVar10 == 0x10) {
    thunk_EXT_FUN_0000408c(0);
    iVar10 = FUN_6814f2b0(0x82e2cd08,iVar6);
    if (iVar10 == 0) {
      pcVar5 = s_nERRRRRRROOOOOOOORRRRR_Write_Err_680952c4;
    }
    else {
      thunk_EXT_FUN_0000408c(0);
      iVar10 = FUN_680a3478(iVar6,iVar8,0x6b80);
      if (iVar10 == 0x6b80) {
        thunk_EXT_FUN_0000408c(0);
        iVar10 = FUN_680a3478(iVar6,0x82e33a04,0xf00);
        if (iVar10 == 0xf00) {
          iVar10 = FUN_680a3478(iVar6,iVar2,0x5000);
          if (iVar10 == 0x5000) {
            FUN_68096bf0(iVar6,&stack0x00000008);
            if (puStack00000010 != (uint *)0x7b00 || puStack00000014 != (uint *)0x0) {
              puVar4 = puStack00000010;
              if (puStack00000010 != (uint *)0xcb00 || puStack00000014 != (uint *)0x0) {
                puVar4 = (uint *)((uint)puStack00000010 ^ 52000);
              }
              if (puStack00000014 != (uint *)0x0 ||
                  puStack00000010 != (uint *)0xcb00 && puVar4 != (uint *)0x0) {
                pcVar5 = (char *)0x8023cc2a;
                goto LAB_68095250;
              }
            }
            bVar12 = 1;
            uVar1 = 0x8023cd5a;
            goto LAB_6809525e;
          }
          pcVar5 = (char *)0x8023cbfb;
        }
        else {
          pcVar5 = (char *)0x8023cd2d;
        }
      }
      else {
        pcVar5 = s_nERRRRRRROOOOOOOORRRRR_Write_Err_680952f8;
      }
    }
  }
  else {
    pcVar5 = s_Write_Error_HEAD_LENGTH_680952a8;
  }
LAB_68095250:
  thunk_EXT_FUN_0000e668(pcVar5);
  bVar12 = 0;
  uVar1 = 0x8023cd7b;
LAB_6809525e:
  thunk_EXT_FUN_0000e668(uVar1);
  FUN_680a8768(iVar8);
  FUN_680a8768(iVar2);
  FUN_680a4698(iVar6);
  if (bVar12 == 0) {
    thunk_EXT_FUN_0000e668(0x8023cad2);
  }
  bRam82e2cd24 = bVar12 ^ 1;
  uRam82e2cd28 = 0xffffffff;
  return bVar12;
}

