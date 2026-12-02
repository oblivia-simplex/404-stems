// FUN_6814daa0 @ 0x6814daa0 (94 bytes)

/* WARNING: Removing unreachable block (ram,0x68094cec) */

int FUN_6814daa0(int param_1,int param_2,uint param_3)

{
  uint *puVar1;
  uint *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  char *pcVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  undefined4 *puVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined1 auStack_147 [247];
  undefined4 uStack_50;
  undefined4 *puStack_4c;
  int *piStack_48;
  int *piStack_44;
  int *piStack_40;
  int *piStack_3c;
  int *piStack_38;
  int *piStack_34;
  uint *puStack_30;
  uint *puStack_2c;
  int iStack_28;
  
  if (0xa0 < param_3) {
    return param_1;
  }
  FUN_6809ef00(param_3);
  iVar8 = FUN_680955e0(param_3);
  if (iVar8 == 0) {
    return 0;
  }
  iVar15 = param_3 * 0xac + param_1;
  uVar14 = *(uint *)(param_2 + 4);
  puVar2 = (uint *)(iVar15 + 0xfc);
  *puVar2 = uVar14;
  uVar13 = *(uint *)(param_2 + 8);
  *(uint *)(iVar15 + 0xd0) = uVar13;
  puStack_2c = (uint *)(iVar15 + 0xd4);
  *puStack_2c = uVar14;
  piStack_48 = (int *)(iVar15 + 0xdc);
  *piStack_48 = 0x7f;
  piStack_44 = (int *)(iVar15 + 0xe0);
  *piStack_44 = 1;
  puVar1 = (uint *)(iVar15 + 0xd8);
  *puVar1 = uVar13;
  puStack_4c = (undefined4 *)(iVar15 + 0xe4);
  *puStack_4c = 0;
  *(undefined4 *)(iVar15 + 0x100) = 0;
  *(undefined4 *)(iVar15 + 0x104) = 0;
  piStack_40 = (int *)(iVar15 + 0xe8);
  *piStack_40 = 1;
  *(undefined4 *)(iVar15 + 0x108) = 0;
  *(undefined4 *)(iVar15 + 0x10c) = 0;
  piStack_3c = (int *)(iVar15 + 0xec);
  *piStack_3c = 0;
  *(undefined4 *)(iVar15 + 0x114) = 1;
  piStack_38 = (int *)(iVar15 + 0xf0);
  *piStack_38 = 0;
  *(undefined4 *)(iVar15 + 0x110) = 10000;
  *(undefined4 *)(iVar15 + 0x118) = 0x40;
  *(undefined4 *)(iVar15 + 0x124) = 2;
  *(undefined4 *)(iVar15 + 0x11c) = 0;
  *(undefined4 *)(iVar15 + 0x120) = 1;
  piStack_34 = (int *)(iVar15 + 0xf4);
  *piStack_34 = 9000;
  *(undefined4 *)(iVar15 + 0x128) = 0;
  puStack_30 = (uint *)(iVar15 + 0xf8);
  *puStack_30 = 0;
  *(undefined4 *)(iVar15 + 300) = 100;
  *(undefined4 *)(iVar15 + 0x130) = 0;
  *(undefined4 *)(iVar15 + 0x134) = 0;
  iStack_28 = param_2;
  thunk_EXT_FUN_0000f89e(iVar15 + 0x138,0x44);
  *(undefined4 *)(iVar15 + 0x13c) = 9000;
  *(undefined4 *)(iVar15 + 0x140) = 0;
  *(undefined4 *)(iVar15 + 0x14c) = 0;
  *(undefined4 *)(iVar15 + 0x144) = 1;
  *(undefined4 *)(iVar15 + 0x148) = 0;
  *(undefined4 *)(iVar15 + 0x154) = 100;
  thunk_EXT_FUN_0000f89e(param_1 + param_3 * 0x80 + 0xf840,0x40);
  iVar4 = iStack_28;
  iVar8 = param_3 * 0x24;
  *(uint *)(&DAT_82e495fc + iVar8) = uVar14;
  *(uint *)(&DAT_82e49600 + iVar8) = uVar13;
  if (param_3 < 0xa0) {
    uVar13 = *(uint *)(iStack_28 + 4);
    iVar9 = FUN_6809f8f0(param_3);
    if (iVar9 != 0) {
      uVar14 = *puVar1;
      uVar10 = *(int *)(&DAT_82e495ec + iVar8) * 2000 + uVar13;
      *puStack_2c = uVar13;
      if (uVar14 < uVar10) {
        *puVar1 = uVar10;
        uVar14 = uVar10;
      }
      uVar10 = *puVar2;
      if (*puVar2 < uVar13) {
        *puVar2 = uVar13;
        uVar10 = uVar13;
      }
      FUN_6809e600(param_3,uVar13,uVar14,uVar10);
      FUN_6809d128(&DAT_80591800,param_3);
    }
    uVar13 = *(uint *)(iVar4 + 8);
    iVar9 = FUN_6809f8f0(param_3);
    if (iVar9 != 0) {
      iVar8 = *(int *)(&DAT_82e495ec + iVar8);
      *puVar1 = uVar13;
      uVar10 = *puStack_2c;
      uVar14 = iVar8 * 2000 + uVar10;
      if (uVar13 < uVar14) {
        *puVar1 = uVar14;
        uVar11 = *puVar2;
        uVar13 = uVar14;
      }
      else {
        uVar11 = *puVar2;
        if (uVar13 < *puVar2) {
          *puVar2 = uVar13;
          uVar11 = uVar13;
        }
      }
      FUN_6809e600(param_3,uVar10,uVar13,uVar11);
      FUN_6809d128(&DAT_80591800,param_3);
    }
    iVar9 = *(int *)(iVar4 + 0xc);
    iVar8 = FUN_6809f8f0(param_3);
    if ((iVar8 != 0) && (*piStack_48 != iVar9)) {
      *piStack_48 = iVar9;
      engine_set_pad_param(&DAT_80591800,param_3,0x69,iVar9);
      thunk_EXT_FUN_0000e668(0x8023cad2);
      *(undefined1 *)(param_1 + 0x1c) = 1;
      *(undefined4 *)(param_1 + 0x20) = 100;
      FUN_6809e650(&DAT_82e009d0,0x69);
    }
    iVar9 = *(int *)(iVar4 + 0x10);
    iVar8 = FUN_6809f8f0(param_3);
    if ((iVar8 != 0) && (*piStack_44 != iVar9)) {
      *piStack_44 = iVar9;
      if (iVar9 != 0) {
        prj_set_param(param_1,0x70,*puStack_30 & 0xffffffdf,param_3);
      }
      thunk_EXT_FUN_0000e668(0x8023cad2);
      *(undefined1 *)(param_1 + 0x1c) = 1;
      *(undefined4 *)(param_1 + 0x20) = 100;
      FUN_6809e650(&DAT_82e009d0,0x6a);
    }
  }
  uStack_50 = 0;
  FUN_6814c680(param_1,0x6b,*(undefined4 *)(iVar4 + 0x14),param_3);
  if (param_3 < 0xa0) {
    iVar9 = *(int *)(iVar4 + 0x18);
    iVar8 = FUN_6809f8f0(param_3);
    if ((iVar8 != 0) && (*piStack_40 != iVar9)) {
      *piStack_40 = iVar9;
      engine_set_pad_param(&DAT_80591800,param_3,0x6c,iVar9);
      thunk_EXT_FUN_0000e668(0x8023cad2);
      *(undefined1 *)(param_1 + 0x1c) = 1;
      *(undefined4 *)(param_1 + 0x20) = 100;
      FUN_6809e650(&DAT_82e009d0,0x6c);
    }
    iVar9 = *(int *)(iVar4 + 0x1c);
    iVar8 = FUN_6809f8f0(param_3);
    if ((iVar8 != 0) && (*piStack_3c != iVar9)) {
      *piStack_3c = iVar9;
      thunk_EXT_FUN_0000e668(0x8023cad2);
      *(undefined1 *)(param_1 + 0x1c) = 1;
      *(undefined4 *)(param_1 + 0x20) = 100;
      FUN_6809e650(&DAT_82e009d0,0x6d);
    }
    iVar9 = *(int *)(iVar4 + 0x20);
    iVar8 = FUN_6809f8f0(param_3);
    if ((iVar8 != 0) && (*piStack_38 != iVar9)) {
      *piStack_38 = iVar9;
      engine_set_pad_param(&DAT_80591800,param_3,0x6e,iVar9);
      FUN_680a6c90(&DAT_82dffc88,0x7b,0,0);
      thunk_EXT_FUN_0000e668(0x8023cad2);
      *(undefined1 *)(param_1 + 0x1c) = 1;
      *(undefined4 *)(param_1 + 0x20) = 100;
      FUN_6809e650(&DAT_82e009d0,0x6e);
    }
    iVar9 = *(int *)(iVar4 + 0x24);
    iVar8 = FUN_6809f8f0(param_3);
    if ((iVar8 != 0) && (*piStack_34 != iVar9)) {
      *piStack_34 = iVar9;
      engine_set_pad_param(&DAT_80591800,param_3,0x6f,iVar9);
      FUN_680a6c90(&DAT_82dffc88,0x7b,0,0);
      thunk_EXT_FUN_0000e668(0x8023cad2);
      *(undefined1 *)(param_1 + 0x1c) = 1;
      *(undefined4 *)(param_1 + 0x20) = 100;
      FUN_6809e650(&DAT_82e009d0,0x6f);
    }
    uVar13 = *(uint *)(iVar4 + 0x28);
    iVar8 = FUN_6809f8f0(param_3);
    if (((iVar8 != 0) && (*puStack_30 != uVar13)) &&
       ((iVar8 = FUN_6809e6c8(param_3), iVar8 == 0 || (((*puStack_30 ^ uVar13) & 6) == 0)))) {
      *puStack_30 = uVar13;
      engine_set_pad_param(&DAT_80591800,param_3,0x70,uVar13);
      thunk_EXT_FUN_0000e668(0x8023cad2);
      *(undefined1 *)(param_1 + 0x1c) = 1;
      *(undefined4 *)(param_1 + 0x20) = 100;
      FUN_6809e650(&DAT_82e009d0,0x70);
    }
  }
  uStack_50 = 0;
  FUN_6814c680(param_1,0x71,*(undefined4 *)(iVar4 + 0x2c),param_3);
  if (param_3 < 0xa0) {
    iVar9 = *(int *)(iVar4 + 0x30);
    iVar8 = FUN_6809f8f0(param_3);
    if ((iVar8 != 0) && (*(int *)(iVar15 + 0x100) != iVar9)) {
      *(int *)(iVar15 + 0x100) = iVar9;
      if (iVar9 != 0) {
        *puStack_4c = 1;
      }
      engine_set_pad_param(&DAT_80591800,param_3,0x72,iVar9);
      thunk_EXT_FUN_0000e668(0x8023cad2);
      *(undefined1 *)(param_1 + 0x1c) = 1;
      *(undefined4 *)(param_1 + 0x20) = 100;
      FUN_6809e650(&DAT_82e009d0,0x72);
    }
    iVar9 = *(int *)(iVar4 + 0x34);
    iVar8 = FUN_6809f8f0(param_3);
    if ((iVar8 != 0) && (iVar8 = param_3 * 0xac + param_1, *(int *)(iVar8 + 0x104) != iVar9)) {
      *(int *)(iVar8 + 0x104) = iVar9;
      engine_set_pad_param(&DAT_80591800,param_3,0x73,iVar9);
      thunk_EXT_FUN_0000e668(0x8023cad2);
      *(undefined1 *)(param_1 + 0x1c) = 1;
      *(undefined4 *)(param_1 + 0x20) = 100;
      FUN_6809e650(&DAT_82e009d0,0x73);
    }
    iVar9 = *(int *)(iVar4 + 0x38);
    iVar8 = FUN_6809f8f0(param_3);
    if ((iVar8 != 0) && (iVar8 = param_3 * 0xac + param_1, *(int *)(iVar8 + 0x108) != iVar9)) {
      *(int *)(iVar8 + 0x108) = iVar9;
      engine_set_pad_param(&DAT_80591800,param_3,0x74,iVar9);
      thunk_EXT_FUN_0000e668(0x8023cad2);
      *(undefined1 *)(param_1 + 0x1c) = 1;
      *(undefined4 *)(param_1 + 0x20) = 100;
      FUN_6809e650(&DAT_82e009d0,0x74);
    }
    iVar9 = *(int *)(iVar4 + 0x3c);
    iVar8 = FUN_6809f8f0(param_3);
    if ((iVar8 != 0) && (iVar8 = param_3 * 0xac + param_1, *(int *)(iVar8 + 0x10c) != iVar9)) {
      uVar13 = *puVar1;
      uVar14 = *puVar2;
      *(int *)(iVar8 + 0x10c) = iVar9;
      FUN_6809e600(param_3,*puStack_2c,uVar13,uVar14);
      FUN_6809d128(&DAT_80591800,param_3);
      thunk_EXT_FUN_0000e668(0x8023cad2);
      *(undefined1 *)(param_1 + 0x1c) = 1;
      *(undefined4 *)(param_1 + 0x20) = 100;
      FUN_6809e650(&DAT_82e009d0,0x75);
    }
    iVar9 = *(int *)(iVar4 + 0x40);
    iVar8 = FUN_6809f8f0(param_3);
    if ((iVar8 != 0) && (*(int *)(iVar15 + 0x110) != iVar9)) {
      *(int *)(iVar15 + 0x110) = iVar9;
      engine_set_pad_param(&DAT_80591800,param_3,0x76,iVar9);
      thunk_EXT_FUN_0000e668(0x8023cad2);
      *(undefined1 *)(param_1 + 0x1c) = 1;
      *(undefined4 *)(param_1 + 0x20) = 100;
      FUN_6809e650(&DAT_82e009d0,0x76);
    }
    iVar9 = *(int *)(iVar4 + 0x44);
    iVar8 = FUN_6809f8f0(param_3);
    if (((iVar8 != 0) && (*(int *)(iVar15 + 0x114) != iVar9)) &&
       (iVar8 = FUN_6809e6c8(param_3), iVar8 == 0)) {
      *(int *)(iVar15 + 0x114) = iVar9;
      engine_set_pad_param(&DAT_80591800,param_3,0x77,iVar9);
      thunk_EXT_FUN_0000e668(0x8023cad2);
      *(undefined1 *)(param_1 + 0x1c) = 1;
      *(undefined4 *)(param_1 + 0x20) = 100;
      FUN_6809e650(&DAT_82e009d0,0x77);
    }
    iVar9 = *(int *)(iVar4 + 0x48);
    iVar8 = FUN_6809f8f0(param_3);
    if ((iVar8 != 0) && (*(int *)(iVar15 + 0x118) != iVar9)) {
      *(int *)(iVar15 + 0x118) = iVar9;
      engine_set_pad_param(&DAT_80591800,param_3,0x78,iVar9);
      thunk_EXT_FUN_0000e668(0x8023cad2);
      *(undefined1 *)(param_1 + 0x1c) = 1;
      *(undefined4 *)(param_1 + 0x20) = 100;
      FUN_6809e650(&DAT_82e009d0,0x78);
    }
    iVar9 = *(int *)(iVar4 + 0x4c);
    iVar8 = FUN_6809f8f0(param_3);
    if ((iVar8 != 0) && (*(int *)(iVar15 + 0x11c) != iVar9)) {
      *(int *)(iVar15 + 0x11c) = iVar9;
      thunk_EXT_FUN_0000e668(0x8023cad2);
      *(undefined1 *)(param_1 + 0x1c) = 1;
      *(undefined4 *)(param_1 + 0x20) = 100;
      FUN_6809e650(&DAT_82e009d0,0x79);
    }
    iVar9 = *(int *)(iVar4 + 0x50);
    iVar8 = FUN_6809f8f0(param_3);
    if ((iVar8 != 0) && (*(int *)(iVar15 + 0x120) != iVar9)) {
      *(int *)(iVar15 + 0x120) = iVar9;
      engine_set_pad_param(&DAT_80591800,param_3,0x7a,iVar9);
      thunk_EXT_FUN_0000e668(0x8023cad2);
      *(undefined1 *)(param_1 + 0x1c) = 1;
      *(undefined4 *)(param_1 + 0x20) = 100;
      FUN_6809e650(&DAT_82e009d0,0x7a);
    }
    iVar9 = *(int *)(iVar4 + 0x54);
    iVar8 = FUN_6809f8f0(param_3);
    if ((iVar8 != 0) && (*(int *)(iVar15 + 0x124) != iVar9)) {
      *(int *)(iVar15 + 0x124) = iVar9;
      engine_set_pad_param(&DAT_80591800,param_3,0x7b,iVar9);
      thunk_EXT_FUN_0000e668(0x8023cad2);
      *(undefined1 *)(param_1 + 0x1c) = 1;
      *(undefined4 *)(param_1 + 0x20) = 100;
      FUN_6809e650(&DAT_82e009d0,0x7b);
    }
    iVar9 = *(int *)(iVar4 + 0x58);
    iVar8 = FUN_6809f8f0(param_3);
    if ((iVar8 != 0) && (*(int *)(iVar15 + 0x128) != iVar9)) {
      *(int *)(iVar15 + 0x128) = iVar9;
      engine_set_pad_param(&DAT_80591800,param_3,0x7d,iVar9);
      thunk_EXT_FUN_0000e668(0x8023cad2);
      *(undefined1 *)(param_1 + 0x1c) = 1;
      *(undefined4 *)(param_1 + 0x20) = 100;
      FUN_6809e650(&DAT_82e009d0,0x7d);
    }
    iVar9 = *(int *)(iVar4 + 0x5c);
    iVar8 = FUN_6809f8f0(param_3);
    if ((iVar8 != 0) && (*(int *)(iVar15 + 300) != iVar9)) {
      *(int *)(iVar15 + 300) = iVar9;
      engine_set_pad_param(&DAT_80591800,param_3,0x7e,iVar9);
      thunk_EXT_FUN_0000e668(0x8023cad2);
      *(undefined1 *)(param_1 + 0x1c) = 1;
      *(undefined4 *)(param_1 + 0x20) = 100;
      FUN_6809e650(&DAT_82e009d0,0x7e);
    }
    iVar9 = *(int *)(iVar4 + 0x60);
    iVar8 = FUN_6809f8f0(param_3);
    if ((iVar8 != 0) && (*(int *)(iVar15 + 0x130) != iVar9)) {
      *(int *)(iVar15 + 0x130) = iVar9;
      engine_set_pad_param(&DAT_80591800,param_3,0x7f,iVar9);
      thunk_EXT_FUN_0000e668(0x8023cad2);
      *(undefined1 *)(param_1 + 0x1c) = 1;
      *(undefined4 *)(param_1 + 0x20) = 100;
      FUN_6809e650(&DAT_82e009d0,0x7f);
    }
  }
  iVar8 = param_1 + param_3 * 0x18;
  thunk_EXT_FUN_0000f8ec(iVar8 + 0x6cfc,iVar4 + 0xac,0x17);
  *(undefined1 *)(iVar8 + 0x6d13) = 0;
  thunk_EXT_FUN_0000e668(0x8023cad2);
  *(undefined1 *)(param_1 + 0x1c) = 1;
  uVar3 = FUN_680a6c50();
  iVar8 = FUN_6814e7c8(uVar3,uVar3);
  if ((iVar8 == 0) && (bRam82e2cd24 == '\0')) {
    return 0;
  }
  iVar8 = FUN_680a8728(0x6c2c);
  iVar4 = FUN_680a8728(0x5080);
  if (iVar4 == 0) {
    return 0;
  }
  if (iVar8 == 0) {
    return 0;
  }
  thunk_EXT_FUN_000036ee();
  uStack_14c = uRam82e2cd30;
  uStack_14c = thunk_EXT_FUN_0001ba94(&uStack_14c);
  uStack_150 = uRam82e2cd34;
  uStack_150 = thunk_EXT_FUN_0001ba94(&uStack_150);
  uStack_154 = uRam82e2cd38;
  uStack_154 = thunk_EXT_FUN_0001ba94(&uStack_154);
  uStack_158 = uRam82e2cd3c;
  uStack_158 = thunk_EXT_FUN_0001ba94(&uStack_158);
  uStack_15c = uRam82e2cd40;
  uStack_15c = thunk_EXT_FUN_0001ba94(&uStack_15c);
  uStack_160 = uRam82e2cd44;
  uStack_160 = thunk_EXT_FUN_0001ba94(&uStack_160);
  uStack_164 = uRam82e2cd48;
  uStack_164 = thunk_EXT_FUN_0001ba94(&uStack_164);
  uStack_168 = uRam82e2cd4c;
  uStack_168 = thunk_EXT_FUN_0001ba94(&uStack_168);
  uStack_16c = uRam82e2cd50;
  uStack_16c = thunk_EXT_FUN_0001ba94(&uStack_16c);
  uStack_170 = uRam82e2cd54;
  uStack_170 = thunk_EXT_FUN_0001ba94(&uStack_170);
  uStack_174 = uRam82e2cd58;
  uStack_174 = thunk_EXT_FUN_0001ba94(&uStack_174);
  uStack_178 = uRam82e2cd5c;
  uStack_178 = thunk_EXT_FUN_0001ba94(&uStack_178);
  uStack_17c = uRam82e2cd60;
  uStack_17c = thunk_EXT_FUN_0001ba94(&uStack_17c);
  uStack_180 = uRam82e2cd64;
  uStack_180 = thunk_EXT_FUN_0001ba94(&uStack_180);
  uStack_184 = uRam82e2cd68;
  uStack_184 = thunk_EXT_FUN_0001ba94(&uStack_184);
  uStack_188 = uRam82e2cd6c;
  uStack_188 = thunk_EXT_FUN_0001ba94(&uStack_188);
  uStack_18c = uRam82e2cd70;
  uStack_18c = thunk_EXT_FUN_0001ba94(&uStack_18c);
  uStack_190 = uRam82e2cd74;
  uStack_190 = thunk_EXT_FUN_0001ba94(&uStack_190);
  uStack_194 = uRam82e2cd78;
  uStack_194 = thunk_EXT_FUN_0001ba94(&uStack_194);
  uStack_198 = uRam82e2cd7c;
  uStack_198 = thunk_EXT_FUN_0001ba94(&uStack_198);
  uStack_19c = uRam82e2cd80;
  uStack_19c = thunk_EXT_FUN_0001ba94(&uStack_19c);
  uStack_1a0 = uRam82e2cd84;
  uStack_1a0 = thunk_EXT_FUN_0001ba94(&uStack_1a0);
  uStack_1a4 = uRam82e2cd88;
  uStack_1a4 = thunk_EXT_FUN_0001ba94(&uStack_1a4);
  uStack_1a8 = uRam82e2cd8c;
  uStack_1a8 = thunk_EXT_FUN_0001ba94(&uStack_1a8);
  uStack_1ac = uRam82e2cd90;
  uStack_1ac = thunk_EXT_FUN_0001ba94(&uStack_1ac);
  uStack_1b0 = uRam82e2cd94;
  uStack_1b0 = thunk_EXT_FUN_0001ba94(&uStack_1b0);
  uStack_1b4 = uRam82e2cd98;
  uStack_1b4 = thunk_EXT_FUN_0001ba94(&uStack_1b4);
  uStack_1b8 = uRam82e2cd9c;
  uStack_1b8 = thunk_EXT_FUN_0001ba94(&uStack_1b8);
  iVar15 = 0;
  puVar12 = (undefined4 *)0x82e495d0;
  do {
    iVar9 = iVar8 + iVar15;
    puVar12 = puVar12 + 9;
    *(undefined4 *)(iVar15 + -0x7d1d3228) = *puVar12;
    thunk_EXT_FUN_0000f75c(iVar9,iVar15 + -0x7d1d3228,0xac);
    uVar5 = thunk_EXT_FUN_0001ba94(iVar9);
    *(undefined4 *)(iVar8 + iVar15) = uVar5;
    uVar5 = thunk_EXT_FUN_0001ba94(iVar9 + 4);
    *(undefined4 *)(iVar9 + 4) = uVar5;
    uVar5 = thunk_EXT_FUN_0001ba94(iVar9 + 8);
    *(undefined4 *)(iVar9 + 8) = uVar5;
    uVar5 = thunk_EXT_FUN_0001ba94(iVar9 + 0xc);
    *(undefined4 *)(iVar9 + 0xc) = uVar5;
    uVar5 = thunk_EXT_FUN_0001ba94(iVar9 + 0x10);
    *(undefined4 *)(iVar9 + 0x10) = uVar5;
    uVar5 = thunk_EXT_FUN_0001ba94(iVar9 + 0x14);
    *(undefined4 *)(iVar9 + 0x14) = uVar5;
    uVar5 = thunk_EXT_FUN_0001ba94(iVar9 + 0x18);
    *(undefined4 *)(iVar9 + 0x18) = uVar5;
    uVar5 = thunk_EXT_FUN_0001ba94(iVar9 + 0x1c);
    *(undefined4 *)(iVar9 + 0x1c) = uVar5;
    uVar5 = thunk_EXT_FUN_0001ba94(iVar9 + 0x20);
    *(undefined4 *)(iVar9 + 0x20) = uVar5;
    uVar5 = thunk_EXT_FUN_0001ba94(iVar9 + 0x24);
    *(undefined4 *)(iVar9 + 0x24) = uVar5;
    uVar5 = thunk_EXT_FUN_0001ba94(iVar9 + 0x28);
    *(undefined4 *)(iVar9 + 0x28) = uVar5;
    uVar5 = thunk_EXT_FUN_0001ba94(iVar9 + 0x2c);
    *(undefined4 *)(iVar9 + 0x2c) = uVar5;
    uVar5 = thunk_EXT_FUN_0001ba94(iVar9 + 0x30);
    *(undefined4 *)(iVar9 + 0x30) = uVar5;
    uVar5 = thunk_EXT_FUN_0001ba94(iVar9 + 0x34);
    *(undefined4 *)(iVar9 + 0x34) = uVar5;
    uVar5 = thunk_EXT_FUN_0001ba94(iVar9 + 0x38);
    *(undefined4 *)(iVar9 + 0x38) = uVar5;
    uVar5 = thunk_EXT_FUN_0001ba94(iVar9 + 0x3c);
    *(undefined4 *)(iVar9 + 0x3c) = uVar5;
    uVar5 = thunk_EXT_FUN_0001ba94(iVar9 + 0x40);
    *(undefined4 *)(iVar9 + 0x40) = uVar5;
    uVar5 = thunk_EXT_FUN_0001ba94(iVar9 + 0x44);
    *(undefined4 *)(iVar9 + 0x44) = uVar5;
    uVar5 = thunk_EXT_FUN_0001ba94(iVar9 + 0x48);
    *(undefined4 *)(iVar9 + 0x48) = uVar5;
    uVar5 = thunk_EXT_FUN_0001ba94(iVar9 + 0x4c);
    *(undefined4 *)(iVar9 + 0x4c) = uVar5;
    uVar5 = thunk_EXT_FUN_0001ba94(iVar9 + 0x50);
    *(undefined4 *)(iVar9 + 0x50) = uVar5;
    uVar5 = thunk_EXT_FUN_0001ba94(iVar9 + 0x54);
    *(undefined4 *)(iVar9 + 0x54) = uVar5;
    uVar5 = thunk_EXT_FUN_0001ba94(iVar9 + 100);
    *(undefined4 *)(iVar9 + 100) = uVar5;
    uVar5 = thunk_EXT_FUN_0001ba94(iVar9 + 0x58);
    *(undefined4 *)(iVar9 + 0x58) = uVar5;
    uVar5 = thunk_EXT_FUN_0001ba94(iVar9 + 0x5c);
    *(undefined4 *)(iVar9 + 0x5c) = uVar5;
    uVar5 = thunk_EXT_FUN_0001ba94(iVar9 + 0x60);
    *(undefined4 *)(iVar9 + 0x60) = uVar5;
    thunk_EXT_FUN_0000f89e(iVar9 + 0x68,0x44);
    iVar15 = iVar15 + 0xac;
  } while (iVar15 != 0x6b80);
  iVar15 = 0;
  do {
    iVar9 = iVar4 + iVar15;
    thunk_EXT_FUN_0000f75c(iVar9,iVar15 + -0x7d1c3af8,0x80);
    uVar5 = thunk_EXT_FUN_0001ba94(iVar9);
    *(undefined4 *)(iVar4 + iVar15) = uVar5;
    uVar5 = thunk_EXT_FUN_0001ba94(iVar9 + 4);
    *(undefined4 *)(iVar9 + 4) = uVar5;
    uVar5 = thunk_EXT_FUN_0001ba94(iVar9 + 8);
    *(undefined4 *)(iVar9 + 8) = uVar5;
    uVar5 = thunk_EXT_FUN_0001ba94(iVar9 + 0xc);
    *(undefined4 *)(iVar9 + 0xc) = uVar5;
    uVar5 = thunk_EXT_FUN_0001ba94(iVar9 + 0x10);
    *(undefined4 *)(iVar9 + 0x10) = uVar5;
    uVar5 = thunk_EXT_FUN_0001ba94(iVar9 + 0x14);
    *(undefined4 *)(iVar9 + 0x14) = uVar5;
    uVar5 = thunk_EXT_FUN_0001ba94(iVar9 + 0x18);
    *(undefined4 *)(iVar9 + 0x18) = uVar5;
    uVar5 = thunk_EXT_FUN_0001ba94(iVar9 + 0x1c);
    *(undefined4 *)(iVar9 + 0x1c) = uVar5;
    uVar5 = thunk_EXT_FUN_0001ba94(iVar9 + 0x20);
    *(undefined4 *)(iVar9 + 0x20) = uVar5;
    uVar5 = thunk_EXT_FUN_0001ba94(iVar9 + 0x24);
    *(undefined4 *)(iVar9 + 0x24) = uVar5;
    uVar5 = thunk_EXT_FUN_0001ba94(iVar9 + 0x28);
    *(undefined4 *)(iVar9 + 0x28) = uVar5;
    uVar5 = thunk_EXT_FUN_0001ba94(iVar9 + 0x2c);
    *(undefined4 *)(iVar9 + 0x2c) = uVar5;
    uVar5 = thunk_EXT_FUN_0001ba94(iVar9 + 0x30);
    *(undefined4 *)(iVar9 + 0x30) = uVar5;
    uVar5 = thunk_EXT_FUN_0001ba94(iVar9 + 0x34);
    *(undefined4 *)(iVar9 + 0x34) = uVar5;
    uVar5 = thunk_EXT_FUN_0001ba94(iVar9 + 0x38);
    *(undefined4 *)(iVar9 + 0x38) = uVar5;
    uVar5 = thunk_EXT_FUN_0001ba94(iVar9 + 0x3c);
    *(undefined4 *)(iVar9 + 0x3c) = uVar5;
    uVar5 = thunk_EXT_FUN_0001ba94(iVar9 + 0x40);
    *(undefined4 *)(iVar9 + 0x40) = uVar5;
    uVar5 = thunk_EXT_FUN_0001ba94(iVar9 + 0x44);
    *(undefined4 *)(iVar9 + 0x44) = uVar5;
    uVar5 = thunk_EXT_FUN_0001ba94(iVar9 + 0x48);
    *(undefined4 *)(iVar9 + 0x48) = uVar5;
    uVar5 = thunk_EXT_FUN_0001ba94(iVar9 + 0x4c);
    *(undefined4 *)(iVar9 + 0x4c) = uVar5;
    uVar5 = thunk_EXT_FUN_0001ba94(iVar9 + 0x50);
    *(undefined4 *)(iVar9 + 0x50) = uVar5;
    uVar5 = thunk_EXT_FUN_0001ba94(iVar9 + 0x54);
    *(undefined4 *)(iVar9 + 0x54) = uVar5;
    uVar5 = thunk_EXT_FUN_0001ba94(iVar9 + 0x58);
    *(undefined4 *)(iVar9 + 0x58) = uVar5;
    uVar5 = thunk_EXT_FUN_0001ba94(iVar9 + 0x5c);
    *(undefined4 *)(iVar9 + 0x5c) = uVar5;
    uVar5 = thunk_EXT_FUN_0001ba94(iVar9 + 0x60);
    *(undefined4 *)(iVar9 + 0x60) = uVar5;
    uVar5 = thunk_EXT_FUN_0001ba94(iVar9 + 100);
    *(undefined4 *)(iVar9 + 100) = uVar5;
    uVar5 = thunk_EXT_FUN_0001ba94(iVar9 + 0x68);
    *(undefined4 *)(iVar9 + 0x68) = uVar5;
    uVar5 = thunk_EXT_FUN_0001ba94(iVar9 + 0x6c);
    *(undefined4 *)(iVar9 + 0x6c) = uVar5;
    uVar5 = thunk_EXT_FUN_0001ba94(iVar9 + 0x70);
    *(undefined4 *)(iVar9 + 0x70) = uVar5;
    uVar5 = thunk_EXT_FUN_0001ba94(iVar9 + 0x74);
    *(undefined4 *)(iVar9 + 0x74) = uVar5;
    uVar5 = thunk_EXT_FUN_0001ba94(iVar9 + 0x78);
    *(undefined4 *)(iVar9 + 0x78) = uVar5;
    uVar5 = thunk_EXT_FUN_0001ba94(iVar9 + 0x7c);
    iVar15 = iVar15 + 0x80;
    *(undefined4 *)(iVar9 + 0x7c) = uVar5;
  } while (iVar15 != 0x5000);
  FUN_68094ad8(auStack_147,uVar3);
  iVar15 = FUN_680a4720(auStack_147,0x601);
  if (iVar15 < 0) {
    thunk_EXT_FUN_0000e668(0x8023cc7d);
    return 0;
  }
  iVar9 = FUN_680a3478(iVar15,0x82e2cd0c,0x10);
  if (iVar9 == 0x10) {
    thunk_EXT_FUN_0000408c(0);
    iVar9 = FUN_6814f2b0(0x82e2cd08,iVar15);
    if (iVar9 == 0) {
      pcVar7 = s_nERRRRRRROOOOOOOORRRRR_Write_Err_680952c4;
    }
    else {
      thunk_EXT_FUN_0000408c(0);
      iVar9 = FUN_680a3478(iVar15,iVar8,0x6b80);
      if (iVar9 == 0x6b80) {
        thunk_EXT_FUN_0000408c(0);
        iVar9 = FUN_680a3478(iVar15,0x82e33a04,0xf00);
        if (iVar9 == 0xf00) {
          iVar9 = FUN_680a3478(iVar15,iVar4,0x5000);
          if (iVar9 == 0x5000) {
            FUN_68096bf0(iVar15,&piStack_48);
            if (piStack_40 != (int *)0x7b00 || piStack_3c != (int *)0x0) {
              piVar6 = piStack_40;
              if (piStack_40 != (int *)0xcb00 || piStack_3c != (int *)0x0) {
                piVar6 = (int *)((uint)piStack_40 ^ 52000);
              }
              if (piStack_3c != (int *)0x0 || piStack_40 != (int *)0xcb00 && piVar6 != (int *)0x0) {
                pcVar7 = (char *)0x8023cc2a;
                goto LAB_68095250;
              }
            }
            iVar9 = 1;
            uVar3 = 0x8023cd5a;
            goto LAB_6809525e;
          }
          pcVar7 = (char *)0x8023cbfb;
        }
        else {
          pcVar7 = (char *)0x8023cd2d;
        }
      }
      else {
        pcVar7 = s_nERRRRRRROOOOOOOORRRRR_Write_Err_680952f8;
      }
    }
  }
  else {
    pcVar7 = s_Write_Error_HEAD_LENGTH_680952a8;
  }
LAB_68095250:
  thunk_EXT_FUN_0000e668(pcVar7);
  iVar9 = 0;
  uVar3 = 0x8023cd7b;
LAB_6809525e:
  thunk_EXT_FUN_0000e668(uVar3);
  FUN_680a8768(iVar8);
  FUN_680a8768(iVar4);
  FUN_680a4698(iVar15);
  if (iVar9 == 0) {
    thunk_EXT_FUN_0000e668(0x8023cad2);
  }
  bRam82e2cd24 = (byte)iVar9 ^ 1;
  uRam82e2cd28 = 0xffffffff;
  return iVar9;
}

