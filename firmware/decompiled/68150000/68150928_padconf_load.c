// padconf_load @ 0x68150928 (4678 bytes)
// Reads PADCONF.BIN: header words into the project struct (file 0x10 -> mem 0x28, bank words 0x40 -> 0x58, bank volumes 0x6c -> 0x84), project name at 0x98, then pad records; file offset = mem offset - 0x18 in the header

/* Reads PADCONF.BIN: header words into the project struct (file 0x10 -> mem 0x28, bank words 0x40
   -> 0x58, bank volumes 0x6c -> 0x84), project name at 0x98, then pad records; file offset = mem
   offset - 0x18 in the header */

undefined4 padconf_load(int param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  undefined1 uVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  uint *puVar38;
  uint *puVar39;
  uint uVar40;
  uint uVar41;
  int iVar42;
  int *piVar43;
  int iVar44;
  uint *puVar45;
  undefined1 auStack_14c [4];
  int local_148;
  int local_144;
  undefined1 auStack_140 [4];
  int local_13c;
  int local_48 [9];
  
  iVar42 = 0;
  DAT_80b6c431 = 1;
  puVar4 = (undefined1 *)(param_1 + 0x19900);
  *(undefined1 *)(param_1 + 0x19900) = 0;
  uVar5 = FUN_680a6c50();
  FUN_68094ad8(&local_148,uVar5);
  thunk_EXT_FUN_0000e668(0x8023cdb6,&local_148);
  do {
    iVar44 = param_1 + iVar42;
    thunk_EXT_FUN_0000f84a(iVar44 + 0xf800,0x40,0xff);
    thunk_EXT_FUN_0000f89e(iVar44 + 0xf840,0x40);
    thunk_EXT_FUN_0000f84a(iVar44 + 0xf880,0x40,0xff);
    thunk_EXT_FUN_0000f89e(iVar44 + 0xf8c0,0x40);
    thunk_EXT_FUN_0000f84a(iVar44 + 0xf900,0x40,0xff);
    thunk_EXT_FUN_0000f89e(iVar44 + 0xf940,0x40);
    thunk_EXT_FUN_0000f84a(iVar44 + 0xf980,0x40,0xff);
    thunk_EXT_FUN_0000f89e(iVar44 + 0xf9c0,0x40);
    thunk_EXT_FUN_0000f84a(iVar44 + 64000,0x40,0xff);
    thunk_EXT_FUN_0000f89e(iVar44 + 0xfa40,0x40);
    thunk_EXT_FUN_0000f84a(iVar44 + 0xfa80,0x40,0xff);
    thunk_EXT_FUN_0000f89e(iVar44 + 0xfac0,0x40);
    thunk_EXT_FUN_0000f84a(iVar44 + 0xfb00,0x40,0xff);
    thunk_EXT_FUN_0000f89e(iVar44 + 0xfb40,0x40);
    thunk_EXT_FUN_0000f84a(iVar44 + 0xfb80,0x40,0xff);
    thunk_EXT_FUN_0000f89e(iVar44 + 0xfbc0,0x40);
    thunk_EXT_FUN_0000f84a(iVar44 + 0xfc00,0x40,0xff);
    thunk_EXT_FUN_0000f89e(iVar44 + 0xfc40,0x40);
    thunk_EXT_FUN_0000f84a(iVar44 + 0xfc80,0x40,0xff);
    thunk_EXT_FUN_0000f89e(iVar44 + 0xfcc0,0x40);
    thunk_EXT_FUN_0000f84a(iVar44 + 0xfd00,0x40,0xff);
    thunk_EXT_FUN_0000f89e(iVar44 + 0xfd40,0x40);
    thunk_EXT_FUN_0000f84a(iVar44 + 0xfd80,0x40,0xff);
    thunk_EXT_FUN_0000f89e(iVar44 + 0xfdc0,0x40);
    thunk_EXT_FUN_0000f84a(iVar44 + 0xfe00,0x40,0xff);
    thunk_EXT_FUN_0000f89e(iVar44 + 0xfe40,0x40);
    thunk_EXT_FUN_0000f84a(iVar44 + 0xfe80,0x40,0xff);
    thunk_EXT_FUN_0000f89e(iVar44 + 0xfec0,0x40);
    thunk_EXT_FUN_0000f84a(iVar44 + 0xff00,0x40,0xff);
    thunk_EXT_FUN_0000f89e(iVar44 + 0xff40,0x40);
    thunk_EXT_FUN_0000f84a(iVar44 + 0xff80,0x40,0xff);
    thunk_EXT_FUN_0000f89e(iVar44 + 0xffc0,0x40);
    thunk_EXT_FUN_0000f84a(iVar44 + 0x10000,0x40,0xff);
    thunk_EXT_FUN_0000f89e(iVar44 + 0x10040,0x40);
    thunk_EXT_FUN_0000f84a(iVar44 + 0x10080,0x40,0xff);
    thunk_EXT_FUN_0000f89e(iVar44 + 0x100c0,0x40);
    thunk_EXT_FUN_0000f84a(iVar44 + 0x10100,0x40,0xff);
    thunk_EXT_FUN_0000f89e(iVar44 + 0x10140,0x40);
    thunk_EXT_FUN_0000f84a(iVar44 + 0x10180,0x40,0xff);
    thunk_EXT_FUN_0000f89e(iVar44 + 0x101c0,0x40);
    thunk_EXT_FUN_0000f84a(iVar44 + 0x10200,0x40,0xff);
    thunk_EXT_FUN_0000f89e(iVar44 + 0x10240,0x40);
    thunk_EXT_FUN_0000f84a(iVar44 + 0x10280,0x40,0xff);
    thunk_EXT_FUN_0000f89e(iVar44 + 0x102c0,0x40);
    thunk_EXT_FUN_0000f84a(iVar44 + 0x10300,0x40,0xff);
    thunk_EXT_FUN_0000f89e(iVar44 + 0x10340,0x40);
    iVar42 = iVar42 + 0xb80;
  } while (iVar42 != 0x5080);
  iVar42 = FUN_680a4720(&local_148,0);
  if (iVar42 < 0) {
    FUN_680948a8(param_1);
  }
  else {
    FUN_68096bf0(iVar42,local_48);
    bVar1 = false;
    uVar40 = 0;
    if (local_48[2] != 0x7b00U || local_48[3] != 0) {
      uVar40 = local_48[2] ^ 0xcb00;
    }
    if (local_48[3] != 0 || local_48[2] != 0x7b00U && uVar40 != 0) {
      if (local_48[2] != 52000 || local_48[3] != 0) {
        FUN_680a4698(iVar42);
        uVar5 = FUN_680a4720(&local_148,0);
        FUN_68096bf0(uVar5,local_48);
        if (local_48[2] == 0x7b00 && local_48[3] == 0) {
          DAT_80b6c431 = 0;
          return 0;
        }
        bVar1 = local_48[2] != 52000;
        if (bVar1 || local_48[3] != 0) {
          local_48[2] = local_48[2] ^ 0xcb00;
        }
        if (local_48[3] == 0 && (!bVar1 || local_48[2] == 0)) {
          DAT_80b6c431 = 0;
          return 0;
        }
        FUN_680a4698(uVar5);
        FUN_680948a8(param_1);
        *puVar4 = 1;
        DAT_80b6c431 = 0;
        return 0;
      }
      bVar1 = true;
    }
    iVar44 = FUN_680a4708(iVar42,&local_148,0x10);
    if (((iVar44 == 0x10) &&
        (*(undefined4 *)(param_1 + 0x24) = 0xffffffff, *(int *)(param_1 + 4) == local_148)) &&
       (*(int *)(param_1 + 8) == local_144)) {
      local_48[0] = 0;
      thunk_EXT_FUN_0000f8ec(local_48,auStack_140,4);
      iVar44 = local_48[0];
      if (*(int *)(param_1 + 0x10) == local_13c) {
        *(int *)(param_1 + 0x24) = local_48[0];
        iVar6 = FUN_680a4708(iVar42,auStack_14c,4);
        if (iVar6 == 4) {
          uVar5 = thunk_EXT_FUN_0001ba94(auStack_14c);
          *(undefined4 *)(param_1 + 0x28) = uVar5;
        }
        iVar7 = FUN_680a4708(iVar42,auStack_14c,4);
        if (iVar7 == 4) {
          uVar5 = thunk_EXT_FUN_0001ba94(auStack_14c);
          *(undefined4 *)(param_1 + 0x2c) = uVar5;
        }
        iVar8 = FUN_680a4708(iVar42,auStack_14c,4);
        if (iVar8 == 4) {
          uVar5 = thunk_EXT_FUN_0001ba94(auStack_14c);
          *(undefined4 *)(param_1 + 0x30) = uVar5;
        }
        iVar9 = FUN_680a4708(iVar42,auStack_14c,4);
        if (iVar9 == 4) {
          uVar5 = thunk_EXT_FUN_0001ba94(auStack_14c);
          *(undefined4 *)(param_1 + 0x34) = uVar5;
        }
        iVar10 = FUN_680a4708(iVar42,auStack_14c,4);
        if (iVar10 == 4) {
          uVar5 = thunk_EXT_FUN_0001ba94(auStack_14c);
          *(undefined4 *)(param_1 + 0x38) = uVar5;
        }
        iVar11 = FUN_680a4708(iVar42,auStack_14c,4);
        if (iVar11 == 4) {
          uVar5 = thunk_EXT_FUN_0001ba94(auStack_14c);
          *(undefined4 *)(param_1 + 0x3c) = uVar5;
        }
        iVar12 = FUN_680a4708(iVar42,auStack_14c,4);
        if (iVar12 == 4) {
          uVar5 = thunk_EXT_FUN_0001ba94(auStack_14c);
          *(undefined4 *)(param_1 + 0x40) = uVar5;
        }
        iVar13 = FUN_680a4708(iVar42,auStack_14c,4);
        if (iVar13 == 4) {
          uVar5 = thunk_EXT_FUN_0001ba94(auStack_14c);
          *(undefined4 *)(param_1 + 0x44) = uVar5;
        }
        iVar14 = FUN_680a4708(iVar42,auStack_14c,4);
        if (iVar14 == 4) {
          uVar5 = thunk_EXT_FUN_0001ba94(auStack_14c);
          *(undefined4 *)(param_1 + 0x48) = uVar5;
        }
        iVar15 = FUN_680a4708(iVar42,auStack_14c,4);
        if (iVar15 == 4) {
          uVar5 = thunk_EXT_FUN_0001ba94(auStack_14c);
          *(undefined4 *)(param_1 + 0x4c) = uVar5;
        }
        iVar16 = FUN_680a4708(iVar42,auStack_14c,4);
        if (iVar16 == 4) {
          uVar5 = thunk_EXT_FUN_0001ba94(auStack_14c);
          *(undefined4 *)(param_1 + 0x50) = uVar5;
        }
        iVar17 = FUN_680a4708(iVar42,auStack_14c,4);
        if (iVar17 == 4) {
          uVar5 = thunk_EXT_FUN_0001ba94(auStack_14c);
          *(undefined4 *)(param_1 + 0x54) = uVar5;
        }
        iVar18 = FUN_680a4708(iVar42,auStack_14c,4);
        if (iVar18 == 4) {
          uVar5 = thunk_EXT_FUN_0001ba94(auStack_14c);
          *(undefined4 *)(param_1 + 0x58) = uVar5;
        }
        iVar19 = FUN_680a4708(iVar42,auStack_14c,4);
        if (iVar19 == 4) {
          uVar5 = thunk_EXT_FUN_0001ba94(auStack_14c);
          *(undefined4 *)(param_1 + 0x5c) = uVar5;
        }
        iVar20 = FUN_680a4708(iVar42,auStack_14c,4);
        if (iVar20 == 4) {
          uVar5 = thunk_EXT_FUN_0001ba94(auStack_14c);
          *(undefined4 *)(param_1 + 0x60) = uVar5;
        }
        iVar21 = FUN_680a4708(iVar42,auStack_14c,4);
        if (iVar21 == 4) {
          uVar5 = thunk_EXT_FUN_0001ba94(auStack_14c);
          *(undefined4 *)(param_1 + 100) = uVar5;
        }
        iVar22 = FUN_680a4708(iVar42,auStack_14c,4);
        if (iVar22 == 4) {
          uVar5 = thunk_EXT_FUN_0001ba94(auStack_14c);
          *(undefined4 *)(param_1 + 0x68) = uVar5;
        }
        iVar23 = FUN_680a4708(iVar42,auStack_14c,4);
        if (iVar23 == 4) {
          uVar5 = thunk_EXT_FUN_0001ba94(auStack_14c);
          *(undefined4 *)(param_1 + 0x6c) = uVar5;
        }
        iVar24 = FUN_680a4708(iVar42,auStack_14c,4);
        if (iVar24 == 4) {
          uVar5 = thunk_EXT_FUN_0001ba94(auStack_14c);
          *(undefined4 *)(param_1 + 0x70) = uVar5;
        }
        iVar25 = FUN_680a4708(iVar42,auStack_14c,4);
        if (iVar25 == 4) {
          uVar5 = thunk_EXT_FUN_0001ba94(auStack_14c);
          *(undefined4 *)(param_1 + 0x74) = uVar5;
        }
        iVar26 = FUN_680a4708(iVar42,auStack_14c,4);
        if (iVar26 == 4) {
          uVar5 = thunk_EXT_FUN_0001ba94(auStack_14c);
          *(undefined4 *)(param_1 + 0x78) = uVar5;
        }
        iVar27 = FUN_680a4708(iVar42,auStack_14c,4);
        if (iVar27 == 4) {
          uVar5 = thunk_EXT_FUN_0001ba94(auStack_14c);
          *(undefined4 *)(param_1 + 0x7c) = uVar5;
        }
        iVar28 = FUN_680a4708(iVar42,auStack_14c,4);
        if (iVar28 == 4) {
          uVar5 = thunk_EXT_FUN_0001ba94(auStack_14c);
          *(undefined4 *)(param_1 + 0x80) = uVar5;
        }
        iVar29 = FUN_680a4708(iVar42,auStack_14c,4);
        if (iVar29 == 4) {
          uVar5 = thunk_EXT_FUN_0001ba94(auStack_14c);
          *(undefined4 *)(param_1 + 0x84) = uVar5;
        }
        iVar30 = FUN_680a4708(iVar42,auStack_14c,4);
        if (iVar30 == 4) {
          uVar5 = thunk_EXT_FUN_0001ba94(auStack_14c);
          *(undefined4 *)(param_1 + 0x88) = uVar5;
        }
        iVar31 = FUN_680a4708(iVar42,auStack_14c,4);
        if (iVar31 == 4) {
          uVar5 = thunk_EXT_FUN_0001ba94(auStack_14c);
          *(undefined4 *)(param_1 + 0x8c) = uVar5;
        }
        iVar32 = FUN_680a4708(iVar42,auStack_14c,4);
        if (iVar32 == 4) {
          uVar5 = thunk_EXT_FUN_0001ba94(auStack_14c);
          *(undefined4 *)(param_1 + 0x90) = uVar5;
        }
        iVar33 = FUN_680a4708(iVar42,auStack_14c,4);
        if (iVar33 == 4) {
          uVar5 = thunk_EXT_FUN_0001ba94(auStack_14c);
          *(undefined4 *)(param_1 + 0x94) = uVar5;
        }
        bVar2 = iVar33 == 4 &&
                (iVar32 == 4 &&
                (iVar31 == 4 &&
                (iVar30 == 4 &&
                (iVar29 == 4 &&
                (iVar28 == 4 &&
                (iVar27 == 4 &&
                (iVar26 == 4 &&
                (iVar25 == 4 &&
                (iVar24 == 4 &&
                (iVar23 == 4 &&
                (iVar22 == 4 &&
                (iVar21 == 4 &&
                (iVar20 == 4 &&
                (iVar19 == 4 &&
                (iVar18 == 4 &&
                (iVar17 == 4 &&
                (iVar16 == 4 &&
                (iVar15 == 4 &&
                (iVar14 == 4 &&
                (iVar13 == 4 &&
                (iVar12 == 4 &&
                (iVar11 == 4 &&
                (iVar10 == 4 && (iVar9 == 4 && (iVar8 == 4 && (iVar7 == 4 && iVar6 == 4)))))))))))))
                )))))))))))));
        if (bVar1) {
          iVar6 = FUN_680a4708(iVar42,param_1 + 0x98,1);
          iVar7 = FUN_680a4708(iVar42,param_1 + 0x99,1);
          iVar8 = FUN_680a4708(iVar42,param_1 + 0x9a,1);
          iVar9 = FUN_680a4708(iVar42,param_1 + 0x9b,1);
          iVar10 = FUN_680a4708(iVar42,param_1 + 0x9c,1);
          iVar11 = FUN_680a4708(iVar42,param_1 + 0x9d,1);
          iVar12 = FUN_680a4708(iVar42,param_1 + 0x9e,1);
          iVar13 = FUN_680a4708(iVar42,param_1 + 0x9f,1);
          iVar14 = FUN_680a4708(iVar42,param_1 + 0xa0,1);
          iVar15 = FUN_680a4708(iVar42,param_1 + 0xa1,1);
          iVar16 = FUN_680a4708(iVar42,param_1 + 0xa2,1);
          iVar17 = FUN_680a4708(iVar42,param_1 + 0xa3,1);
          iVar18 = FUN_680a4708(iVar42,param_1 + 0xa4,1);
          iVar19 = FUN_680a4708(iVar42,param_1 + 0xa5,1);
          iVar20 = FUN_680a4708(iVar42,param_1 + 0xa6,1);
          iVar21 = FUN_680a4708(iVar42,param_1 + 0xa7,1);
          iVar22 = FUN_680a4708(iVar42,param_1 + 0xa8,1);
          iVar23 = FUN_680a4708(iVar42,param_1 + 0xa9,1);
          iVar24 = FUN_680a4708(iVar42,param_1 + 0xaa,1);
          iVar25 = FUN_680a4708(iVar42,param_1 + 0xab,1);
          iVar26 = FUN_680a4708(iVar42,param_1 + 0xac,1);
          iVar27 = FUN_680a4708(iVar42,param_1 + 0xad,1);
          iVar28 = FUN_680a4708(iVar42,param_1 + 0xae,1);
          iVar29 = FUN_680a4708(iVar42,param_1 + 0xaf,1);
          iVar30 = FUN_680a4708(iVar42,param_1 + 0xb0,1);
          iVar31 = FUN_680a4708(iVar42,param_1 + 0xb1,1);
          iVar32 = FUN_680a4708(iVar42,param_1 + 0xb2,1);
          iVar33 = FUN_680a4708(iVar42,param_1 + 0xb3,1);
          iVar34 = FUN_680a4708(iVar42,param_1 + 0xb4,1);
          iVar35 = FUN_680a4708(iVar42,param_1 + 0xb5,1);
          iVar36 = FUN_680a4708(iVar42,param_1 + 0xb6,1);
          iVar37 = FUN_680a4708(iVar42,param_1 + 0xb7,1);
          bVar2 = (((((((((((((((((((((((((((((((bVar2 && iVar6 == 1) && iVar7 == 1) && iVar8 == 1)
                                             && iVar9 == 1) && iVar10 == 1) && iVar11 == 1) &&
                                          iVar12 == 1) && iVar13 == 1) && iVar14 == 1) &&
                                       iVar15 == 1) && iVar16 == 1) && iVar17 == 1) && iVar18 == 1)
                                   && iVar19 == 1) && iVar20 == 1) && iVar21 == 1) && iVar22 == 1)
                               && iVar23 == 1) && iVar24 == 1) && iVar25 == 1) && iVar26 == 1) &&
                           iVar27 == 1) && iVar28 == 1) && iVar29 == 1) && iVar30 == 1) &&
                       iVar31 == 1) && iVar32 == 1) && iVar33 == 1) && iVar34 == 1) && iVar35 == 1)
                  && iVar36 == 1) && iVar37 == 1;
          *(undefined1 *)(param_1 + 0xb7) = 0;
        }
        else {
          local_48[6] = 0;
          local_48[7] = 0;
          local_48[4] = 0;
          local_48[5] = 0;
          local_48[2] = 0;
          local_48[3] = 0;
          local_48[0] = 0;
          local_48[1] = 0;
          iVar6 = FUN_680a6c50();
          thunk_EXT_FUN_0000e680
                    (local_48,s_A__EXPORT_PROJECT_PROJECT__02d_8023c48e + 0x12,iVar6 + 1);
          thunk_EXT_FUN_0000f64e(param_1 + 0x98,local_48,0x20);
        }
        iVar6 = prj_get_param(param_1,0x21,0);
        if (iVar6 == 0) {
          prj_set_param(param_1,0x21,9000,0);
        }
        iVar6 = prj_get_param(param_1,0x22,0);
        if (iVar6 == 0) {
          prj_set_param(param_1,0x22,9000,0);
        }
        iVar6 = prj_get_param(param_1,0x23,0);
        if (iVar6 == 0) {
          prj_set_param(param_1,0x23,9000,0);
        }
        iVar6 = prj_get_param(param_1,0x24,0);
        if (iVar6 == 0) {
          prj_set_param(param_1,0x24,9000,0);
        }
        iVar6 = prj_get_param(param_1,0x25,0);
        if (iVar6 == 0) {
          prj_set_param(param_1,0x25,9000,0);
        }
        iVar6 = prj_get_param(param_1,0x26,0);
        if (iVar6 == 0) {
          prj_set_param(param_1,0x26,9000,0);
        }
        iVar6 = prj_get_param(param_1,0x27,0);
        if (iVar6 == 0) {
          prj_set_param(param_1,0x27,9000,0);
        }
        iVar6 = prj_get_param(param_1,0x28,0);
        if (iVar6 == 0) {
          prj_set_param(param_1,0x28,9000,0);
        }
        iVar6 = prj_get_param(param_1,0x29,0);
        if (iVar6 == 0) {
          prj_set_param(param_1,0x29,9000,0);
        }
        iVar6 = prj_get_param(param_1,0x2a,0);
        if (iVar6 == 0) {
          prj_set_param(param_1,0x2a,9000,0);
        }
        if (((bVar2) && (iVar6 = FUN_680a4708(iVar42,param_1 + 0xd0,0x6b80), iVar6 == 0x6b80)) &&
           (iVar6 = FUN_680a4708(iVar42,param_1 + 0x6cfc,0xf00), iVar6 == 0xf00)) {
          iVar6 = 0x6d13;
          iVar7 = 0x6cfc;
          puVar45 = (uint *)&DAT_82e495f4;
          iVar8 = 0;
          iVar9 = 0;
          do {
            iVar11 = iVar8 + param_1;
            uVar5 = thunk_EXT_FUN_0001ba94();
            *(undefined4 *)(iVar11 + 0xd0) = uVar5;
            puVar38 = (uint *)(iVar11 + 0xd4);
            uVar5 = thunk_EXT_FUN_0001ba94();
            *(undefined4 *)(iVar11 + 0xd4) = uVar5;
            puVar39 = (uint *)(iVar11 + 0xd8);
            uVar5 = thunk_EXT_FUN_0001ba94();
            *(undefined4 *)(iVar11 + 0xd8) = uVar5;
            uVar5 = thunk_EXT_FUN_0001ba94(iVar11 + 0xdc);
            *(undefined4 *)(iVar11 + 0xdc) = uVar5;
            uVar5 = thunk_EXT_FUN_0001ba94(iVar11 + 0xe0);
            *(undefined4 *)(iVar11 + 0xe0) = uVar5;
            uVar5 = thunk_EXT_FUN_0001ba94(iVar11 + 0xe4);
            *(undefined4 *)(iVar11 + 0xe4) = uVar5;
            uVar5 = thunk_EXT_FUN_0001ba94(iVar11 + 0xe8);
            *(undefined4 *)(iVar11 + 0xe8) = uVar5;
            uVar5 = thunk_EXT_FUN_0001ba94(iVar11 + 0xec);
            *(undefined4 *)(iVar11 + 0xec) = uVar5;
            uVar5 = thunk_EXT_FUN_0001ba94(iVar11 + 0xf0);
            *(undefined4 *)(iVar11 + 0xf0) = uVar5;
            uVar5 = thunk_EXT_FUN_0001ba94((undefined4 *)(iVar11 + 0xf4));
            *(undefined4 *)(iVar11 + 0xf4) = uVar5;
            uVar5 = thunk_EXT_FUN_0001ba94(iVar11 + 0xf8);
            *(undefined4 *)(iVar11 + 0xf8) = uVar5;
            uVar5 = thunk_EXT_FUN_0001ba94();
            *(undefined4 *)(iVar11 + 0xfc) = uVar5;
            uVar5 = thunk_EXT_FUN_0001ba94(iVar11 + 0x100);
            *(undefined4 *)(iVar11 + 0x100) = uVar5;
            uVar5 = thunk_EXT_FUN_0001ba94(iVar11 + 0x104);
            *(undefined4 *)(iVar11 + 0x104) = uVar5;
            uVar5 = thunk_EXT_FUN_0001ba94(iVar11 + 0x108);
            *(undefined4 *)(iVar11 + 0x108) = uVar5;
            uVar5 = thunk_EXT_FUN_0001ba94(iVar11 + 0x10c);
            piVar43 = (int *)(iVar11 + 0x110);
            *(undefined4 *)(iVar11 + 0x10c) = uVar5;
            uVar5 = thunk_EXT_FUN_0001ba94(piVar43);
            *(undefined4 *)(iVar11 + 0x110) = uVar5;
            uVar5 = thunk_EXT_FUN_0001ba94(iVar11 + 0x114);
            *(undefined4 *)(iVar11 + 0x114) = uVar5;
            uVar5 = thunk_EXT_FUN_0001ba94(iVar11 + 0x118);
            *(undefined4 *)(iVar11 + 0x118) = uVar5;
            uVar5 = thunk_EXT_FUN_0001ba94(iVar11 + 0x11c);
            *(undefined4 *)(iVar11 + 0x11c) = uVar5;
            uVar5 = thunk_EXT_FUN_0001ba94(iVar11 + 0x120);
            *(undefined4 *)(iVar11 + 0x120) = uVar5;
            uVar5 = thunk_EXT_FUN_0001ba94(iVar11 + 0x124);
            *(undefined4 *)(iVar11 + 0x124) = uVar5;
            uVar5 = thunk_EXT_FUN_0001ba94(iVar11 + 0x128);
            *(undefined4 *)(iVar11 + 0x128) = uVar5;
            uVar5 = thunk_EXT_FUN_0001ba94(iVar11 + 300);
            *(undefined4 *)(iVar11 + 300) = uVar5;
            uVar5 = thunk_EXT_FUN_0001ba94(iVar11 + 0x130);
            iVar10 = *(int *)(param_1 + 0x24);
            *(undefined4 *)(iVar11 + 0x130) = uVar5;
            if (iVar10 == 1) {
              *piVar43 = *piVar43 * 10;
            }
            *(undefined4 *)(iVar11 + 0x138) = 0;
            *(undefined4 *)(iVar11 + 0x13c) = *(undefined4 *)(iVar11 + 0xf4);
            *(undefined4 *)(iVar11 + 0x140) = 0;
            *(undefined4 *)(iVar11 + 0x14c) = 0;
            *(undefined4 *)(iVar11 + 0x144) = 1;
            *(undefined4 *)(iVar11 + 0x148) = 0;
            *(undefined4 *)(iVar11 + 0x154) = 100;
            uVar40 = *puVar45;
            if (uVar40 == 0) {
              uVar40 = puVar45[-1];
              uVar41 = *puVar45;
              *(uint *)(iVar11 + 0xd0) = uVar41;
              *(uint *)(iVar11 + 0xd4) = uVar40;
              *(uint *)(iVar11 + 0xd8) = uVar41;
              *(undefined4 *)(iVar11 + 0xdc) = 0x7f;
              *(undefined4 *)(iVar11 + 0xe0) = 1;
              *(undefined4 *)(iVar11 + 0x10c) = 0;
              *(undefined4 *)(iVar11 + 0xf4) = 9000;
              *(undefined4 *)(iVar11 + 0xf8) = 0;
              *(uint *)(iVar11 + 0xfc) = uVar40;
              *(undefined4 *)(iVar11 + 0x100) = 0;
              *(undefined4 *)(iVar11 + 0x110) = 10000;
              *(undefined4 *)(iVar11 + 0x114) = 1;
              *(undefined4 *)(iVar11 + 0x118) = 0x40;
              *(undefined4 *)(iVar11 + 0x11c) = 0;
              *(undefined4 *)(iVar11 + 0x120) = 1;
              *(undefined4 *)(iVar11 + 0xe4) = 0;
              *(undefined4 *)(iVar11 + 0xe8) = 1;
              *(undefined4 *)(iVar11 + 0x124) = 2;
              *(undefined4 *)(iVar11 + 0x128) = 0;
              *(undefined4 *)(iVar11 + 300) = 100;
              *(undefined4 *)(iVar11 + 0xec) = 0;
              *(undefined4 *)(iVar11 + 0xf0) = 0;
              *(undefined4 *)(iVar11 + 0x104) = 0;
              *(undefined4 *)(iVar11 + 0x108) = 0;
              *(undefined4 *)(iVar11 + 0x130) = 0;
              *(undefined4 *)(iVar11 + 0x134) = 0;
              thunk_EXT_FUN_0000f89e(iVar11 + 0x138,0x44);
              *(undefined4 *)(iVar11 + 0x13c) = 9000;
              *(undefined4 *)(iVar11 + 0x140) = 0;
              iVar10 = param_1 + iVar7;
              *(undefined4 *)(iVar11 + 0x14c) = 0;
              *(undefined4 *)(iVar11 + 0x144) = 1;
              *(undefined4 *)(iVar11 + 0x148) = 0;
              *(undefined4 *)(iVar11 + 0x154) = 100;
              *(undefined4 *)(param_1 + iVar7) = 0x20202020;
              *(undefined4 *)(iVar10 + 0x13) = 0x20202020;
              *(undefined4 *)(iVar10 + 0x10) = 0x20202020;
              *(undefined4 *)(iVar10 + 0xc) = 0x20202020;
              *(undefined4 *)(iVar10 + 8) = 0x20202020;
              *(undefined4 *)(iVar10 + 4) = 0x20202020;
              *(undefined1 *)(param_1 + iVar6) = 0;
            }
            else if (((*(uint *)(iVar11 + 0xd0) == uVar40) && (*puVar39 <= uVar40)) &&
                    (puVar45[-2] * 2000 <= *puVar39 - *puVar38)) {
              if (param_2 != 0) {
                uVar40 = puVar45[3];
                uVar41 = puVar45[4];
                *puVar38 = puVar45[2];
                *puVar39 = uVar40;
                *(uint *)(iVar11 + 0xfc) = uVar41;
              }
              uVar5 = prj_get_param(param_1,100,iVar9);
              prj_set_param(param_1,100,uVar5,iVar9);
              uVar5 = prj_get_param(param_1,0x65,iVar9);
              prj_set_param(param_1,0x65,uVar5,iVar9);
              uVar5 = prj_get_param(param_1,0x66,iVar9);
              prj_set_param(param_1,0x66,uVar5,iVar9);
              uVar5 = prj_get_param(param_1,0x67,iVar9);
              prj_set_param(param_1,0x67,uVar5,iVar9);
              uVar5 = prj_get_param(param_1,0x68,iVar9);
              prj_set_param(param_1,0x68,uVar5,iVar9);
              uVar5 = prj_get_param(param_1,0x69,iVar9);
              prj_set_param(param_1,0x69,uVar5,iVar9);
              uVar5 = prj_get_param(param_1,0x6a,iVar9);
              prj_set_param(param_1,0x6a,uVar5,iVar9);
              uVar5 = prj_get_param(param_1,0x6b,iVar9);
              prj_set_param(param_1,0x6b,uVar5,iVar9);
              uVar5 = prj_get_param(param_1,0x6c,iVar9);
              prj_set_param(param_1,0x6c,uVar5,iVar9);
              uVar5 = prj_get_param(param_1,0x6d,iVar9);
              prj_set_param(param_1,0x6d,uVar5,iVar9);
              uVar5 = prj_get_param(param_1,0x6e,iVar9);
              prj_set_param(param_1,0x6e,uVar5,iVar9);
              uVar5 = prj_get_param(param_1,0x6f,iVar9);
              prj_set_param(param_1,0x6f,uVar5,iVar9);
              uVar5 = prj_get_param(param_1,0x70,iVar9);
              prj_set_param(param_1,0x70,uVar5,iVar9);
              uVar5 = prj_get_param(param_1,0x71,iVar9);
              prj_set_param(param_1,0x71,uVar5,iVar9);
              uVar5 = prj_get_param(param_1,0x72,iVar9);
              prj_set_param(param_1,0x72,uVar5,iVar9);
              uVar5 = prj_get_param(param_1,0x73,iVar9);
              prj_set_param(param_1,0x73,uVar5,iVar9);
              uVar5 = prj_get_param(param_1,0x74,iVar9);
              prj_set_param(param_1,0x74,uVar5,iVar9);
              uVar5 = prj_get_param(param_1,0x75,iVar9);
              prj_set_param(param_1,0x75,uVar5,iVar9);
              uVar5 = prj_get_param(param_1,0x76,iVar9);
              prj_set_param(param_1,0x76,uVar5,iVar9);
              uVar5 = prj_get_param(param_1,0x77,iVar9);
              prj_set_param(param_1,0x77,uVar5,iVar9);
              uVar5 = prj_get_param(param_1,0x78,iVar9);
              prj_set_param(param_1,0x78,uVar5,iVar9);
              uVar5 = prj_get_param(param_1,0x79,iVar9);
              prj_set_param(param_1,0x79,uVar5,iVar9);
              uVar5 = prj_get_param(param_1,0x7a,iVar9);
              prj_set_param(param_1,0x7a,uVar5,iVar9);
              uVar5 = prj_get_param(param_1,0x7b,iVar9);
              prj_set_param(param_1,0x7b,uVar5,iVar9);
              uVar5 = prj_get_param(param_1,0x7c,iVar9);
              prj_set_param(param_1,0x7c,uVar5,iVar9);
              uVar5 = prj_get_param(param_1,0x7d,iVar9);
              prj_set_param(param_1,0x7d,uVar5,iVar9);
              uVar5 = prj_get_param(param_1,0x7e,iVar9);
              prj_set_param(param_1,0x7e,uVar5,iVar9);
              uVar5 = prj_get_param(param_1,0x7f,iVar9);
              prj_set_param(param_1,0x7f,uVar5,iVar9);
              *(undefined1 *)(param_1 + iVar6) = 0;
              puVar45[2] = *puVar38;
              puVar45[3] = *puVar39;
            }
            else {
              *(uint *)(iVar11 + 0xd0) = uVar40;
              *puVar38 = puVar45[-1];
              *puVar39 = uVar40;
            }
            iVar8 = iVar8 + 0xac;
            iVar9 = iVar9 + 1;
            iVar6 = iVar6 + 0x18;
            puVar45 = puVar45 + 9;
            iVar7 = iVar7 + 0x18;
          } while (iVar8 != 0x6b80);
          if (iVar44 < 3) {
            FUN_680a4698(iVar42);
            uVar5 = 1;
            uVar3 = 0;
            goto LAB_68151a0c;
          }
          iVar6 = param_1 + 0xf800;
          iVar44 = FUN_680a4708(iVar42,iVar6,0x5000);
          if (iVar44 == 0x5000) {
            iVar44 = 0;
            do {
              iVar7 = iVar6 + iVar44;
              uVar5 = thunk_EXT_FUN_0001ba94(iVar7);
              *(undefined4 *)(iVar6 + iVar44) = uVar5;
              uVar5 = thunk_EXT_FUN_0001ba94(iVar7 + 4);
              *(undefined4 *)(iVar7 + 4) = uVar5;
              uVar5 = thunk_EXT_FUN_0001ba94(iVar7 + 8);
              *(undefined4 *)(iVar7 + 8) = uVar5;
              uVar5 = thunk_EXT_FUN_0001ba94(iVar7 + 0xc);
              *(undefined4 *)(iVar7 + 0xc) = uVar5;
              uVar5 = thunk_EXT_FUN_0001ba94(iVar7 + 0x10);
              *(undefined4 *)(iVar7 + 0x10) = uVar5;
              uVar5 = thunk_EXT_FUN_0001ba94(iVar7 + 0x14);
              *(undefined4 *)(iVar7 + 0x14) = uVar5;
              uVar5 = thunk_EXT_FUN_0001ba94(iVar7 + 0x18);
              *(undefined4 *)(iVar7 + 0x18) = uVar5;
              uVar5 = thunk_EXT_FUN_0001ba94(iVar7 + 0x1c);
              *(undefined4 *)(iVar7 + 0x1c) = uVar5;
              uVar5 = thunk_EXT_FUN_0001ba94(iVar7 + 0x20);
              *(undefined4 *)(iVar7 + 0x20) = uVar5;
              uVar5 = thunk_EXT_FUN_0001ba94(iVar7 + 0x24);
              *(undefined4 *)(iVar7 + 0x24) = uVar5;
              uVar5 = thunk_EXT_FUN_0001ba94(iVar7 + 0x28);
              *(undefined4 *)(iVar7 + 0x28) = uVar5;
              uVar5 = thunk_EXT_FUN_0001ba94(iVar7 + 0x2c);
              *(undefined4 *)(iVar7 + 0x2c) = uVar5;
              uVar5 = thunk_EXT_FUN_0001ba94(iVar7 + 0x30);
              *(undefined4 *)(iVar7 + 0x30) = uVar5;
              uVar5 = thunk_EXT_FUN_0001ba94(iVar7 + 0x34);
              *(undefined4 *)(iVar7 + 0x34) = uVar5;
              uVar5 = thunk_EXT_FUN_0001ba94(iVar7 + 0x38);
              *(undefined4 *)(iVar7 + 0x38) = uVar5;
              uVar5 = thunk_EXT_FUN_0001ba94(iVar7 + 0x3c);
              *(undefined4 *)(iVar7 + 0x3c) = uVar5;
              uVar5 = thunk_EXT_FUN_0001ba94(iVar7 + 0x40);
              *(undefined4 *)(iVar7 + 0x40) = uVar5;
              uVar5 = thunk_EXT_FUN_0001ba94(iVar7 + 0x44);
              *(undefined4 *)(iVar7 + 0x44) = uVar5;
              uVar5 = thunk_EXT_FUN_0001ba94(iVar7 + 0x48);
              *(undefined4 *)(iVar7 + 0x48) = uVar5;
              uVar5 = thunk_EXT_FUN_0001ba94(iVar7 + 0x4c);
              *(undefined4 *)(iVar7 + 0x4c) = uVar5;
              uVar5 = thunk_EXT_FUN_0001ba94(iVar7 + 0x50);
              *(undefined4 *)(iVar7 + 0x50) = uVar5;
              uVar5 = thunk_EXT_FUN_0001ba94(iVar7 + 0x54);
              *(undefined4 *)(iVar7 + 0x54) = uVar5;
              uVar5 = thunk_EXT_FUN_0001ba94(iVar7 + 0x58);
              *(undefined4 *)(iVar7 + 0x58) = uVar5;
              uVar5 = thunk_EXT_FUN_0001ba94(iVar7 + 0x5c);
              *(undefined4 *)(iVar7 + 0x5c) = uVar5;
              uVar5 = thunk_EXT_FUN_0001ba94(iVar7 + 0x60);
              *(undefined4 *)(iVar7 + 0x60) = uVar5;
              uVar5 = thunk_EXT_FUN_0001ba94(iVar7 + 100);
              *(undefined4 *)(iVar7 + 100) = uVar5;
              uVar5 = thunk_EXT_FUN_0001ba94(iVar7 + 0x68);
              *(undefined4 *)(iVar7 + 0x68) = uVar5;
              uVar5 = thunk_EXT_FUN_0001ba94(iVar7 + 0x6c);
              *(undefined4 *)(iVar7 + 0x6c) = uVar5;
              uVar5 = thunk_EXT_FUN_0001ba94(iVar7 + 0x70);
              *(undefined4 *)(iVar7 + 0x70) = uVar5;
              uVar5 = thunk_EXT_FUN_0001ba94(iVar7 + 0x74);
              *(undefined4 *)(iVar7 + 0x74) = uVar5;
              uVar5 = thunk_EXT_FUN_0001ba94(iVar7 + 0x78);
              *(undefined4 *)(iVar7 + 0x78) = uVar5;
              uVar5 = thunk_EXT_FUN_0001ba94(iVar7 + 0x7c);
              iVar44 = iVar44 + 0x80;
              *(undefined4 *)(iVar7 + 0x7c) = uVar5;
            } while (iVar44 != 0x5000);
            FUN_680a4698(iVar42);
            uVar5 = 1;
            uVar3 = 0;
            goto LAB_68151a0c;
          }
        }
        else {
          FUN_680948a8(param_1);
        }
        FUN_680a4698(iVar42);
        thunk_EXT_FUN_0000e668(0x8023cad2);
        uVar5 = 0;
        uVar3 = 1;
LAB_68151a0c:
        *(undefined1 *)(param_1 + 0x1c) = uVar3;
        *puVar4 = 1;
        DAT_80b6c431 = 0;
        return uVar5;
      }
    }
    FUN_680a4698(iVar42);
    FUN_680948a8(param_1);
  }
  *puVar4 = 1;
  DAT_80b6c431 = 0;
  return 0;
}

