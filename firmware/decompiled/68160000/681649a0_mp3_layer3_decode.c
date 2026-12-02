// mp3_layer3_decode @ 0x681649a0 (12632 bytes)
// libmad layer3.c (MP3 import)

/* WARNING: Type propagation algorithm not settling */
/* libmad layer3.c (MP3 import) */

undefined4 mp3_layer3_decode(int param_1,int param_2)

{
  byte bVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  byte bVar7;
  undefined1 uVar8;
  ushort uVar9;
  ushort uVar10;
  undefined2 uVar11;
  short sVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  int *piVar20;
  byte *pbVar21;
  undefined4 uVar22;
  undefined4 *puVar23;
  undefined1 *puVar24;
  int *piVar25;
  uint uVar26;
  uint *puVar27;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  int iVar31;
  byte *pbVar32;
  uint *puVar33;
  int *piVar34;
  int iVar35;
  uint uVar36;
  int *piVar37;
  uint uVar38;
  short sVar39;
  uint uVar40;
  int iVar41;
  byte *pbVar42;
  int *piVar43;
  byte bVar44;
  uint uVar45;
  byte *pbVar46;
  ushort *puVar47;
  int iVar48;
  uint uVar49;
  uint uVar50;
  int iVar51;
  int *piVar52;
  short sVar53;
  uint uVar54;
  byte *pbVar55;
  int *piVar56;
  int iVar57;
  uint *puVar58;
  int iVar59;
  bool bVar60;
  int local_1d10;
  uint local_1cdc;
  int *local_1cd4;
  byte *local_1cd0;
  int local_1cc4;
  uint *local_1cc0;
  int local_1cb0;
  int local_1cac;
  int local_1ca4;
  uint local_1ca0;
  uint local_1c9c;
  byte *local_1c98;
  uint *local_1c94;
  uint local_1c90;
  int *local_1c88;
  int local_1c84;
  uint local_1c80;
  uint local_1c7c;
  undefined4 local_1c78;
  byte local_1c74 [2];
  ushort local_1c72 [2];
  ushort local_1c6e;
  ushort local_1c6c;
  byte local_1c6a [16];
  undefined2 local_1c5a;
  byte local_1c58 [38];
  ushort local_1c32;
  byte local_1c30 [10];
  byte local_1c26 [98];
  undefined1 auStack_1bc4 [18];
  char local_1bb2 [42];
  uint local_1b88;
  uint local_1b84;
  int local_1b80 [18];
  undefined1 auStack_1b38 [2216];
  int local_1290 [4];
  int local_1280 [594];
  uint local_938 [4];
  undefined4 local_928;
  uint local_924 [4];
  int local_914;
  int local_910;
  int local_90c;
  int local_908;
  int local_904;
  int local_900;
  int local_8fc;
  int local_8f8;
  int local_8f4;
  int local_8f0;
  int local_8ec;
  int local_8e8;
  int local_8e4;
  int local_8e0;
  int local_8dc;
  int local_8d8;
  int local_8d4;
  undefined4 local_8d0;
  undefined4 local_8cc;
  undefined4 local_8c8;
  undefined4 local_8c4;
  undefined4 local_8c0;
  undefined4 local_8bc;
  undefined4 local_8b8;
  undefined4 local_8b4;
  undefined4 local_8b0;
  undefined4 local_8ac;
  undefined4 local_8a8;
  undefined4 local_8a4;
  undefined4 local_8a0;
  undefined4 local_89c;
  
  if (*(int *)(param_1 + 0x30) == 0) {
    iVar13 = FUN_680a8728(0xa07);
    *(int *)(param_1 + 0x30) = iVar13;
    if (iVar13 == 0) goto LAB_68164a50;
  }
  piVar52 = (int *)(param_2 + 0x242c);
  if (*(int *)(param_2 + 0x242c) == 0) {
    iVar13 = thunk_EXT_FUN_0000e440(0x480,4);
    *piVar52 = iVar13;
    if (iVar13 == 0) {
LAB_68164a50:
      *(undefined2 *)(param_1 + 0x3c) = 0x31;
      return 0xffffffff;
    }
  }
  cVar2 = *(char *)(param_2 + 1);
  uVar54 = 2;
  iVar14 = 0x88;
  iVar13 = 0x100;
  if (cVar2 == '\0') {
    uVar54 = 1;
    iVar14 = 0x48;
  }
  if (cVar2 == '\0') {
    iVar13 = 0x88;
  }
  if (*(int *)(param_2 + 0x18) << 0x13 < 0) {
    iVar13 = iVar14;
  }
  iVar14 = param_1 + 0x1c;
  iVar35 = *(int *)(param_1 + 0x18);
  iVar15 = FUN_68060530();
  if ((iVar35 - iVar15) * 8 < iVar13) {
    *(undefined2 *)(param_1 + 0x3c) = 0x231;
    *(undefined4 *)(param_1 + 0x34) = 0;
    return 0xffffffff;
  }
  if ((int)((uint)*(byte *)(param_2 + 0x18) << 0x1b) < 0) {
    uVar40 = FUN_68163350(*(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x20),iVar13,
                          *(undefined2 *)(param_2 + 0x14));
    *(short *)(param_2 + 0x14) = (short)uVar40;
    if ((uVar40 == *(ushort *)(param_2 + 0x16)) || ((*(byte *)(param_2 + 0x28) & 1) != 0)) {
      local_1cb0 = 0;
      bVar60 = true;
    }
    else {
      *(undefined2 *)(param_1 + 0x3c) = 0x201;
      local_1cb0 = -1;
      bVar60 = false;
    }
  }
  else {
    local_1cb0 = 0;
    bVar60 = true;
  }
  uVar49 = 3;
  uVar40 = *(uint *)(param_2 + 0x18) & 0x1000;
  if (cVar2 == '\0') {
    uVar49 = 5;
  }
  uVar22 = 8;
  uVar36 = uVar54;
  if (uVar40 == 0) {
    uVar22 = 9;
    uVar36 = uVar49;
  }
  local_1c7c = FUN_68098fe8(iVar14,uVar22);
  local_1c78 = FUN_68098fe8(iVar14,uVar36);
  if (uVar40 == 0) {
    puVar24 = (undefined1 *)((int)&local_1c78 + 3);
    uVar49 = uVar54;
    do {
      uVar6 = FUN_68098fe8(iVar14,4);
      uVar49 = uVar49 - 1;
      puVar24 = puVar24 + 1;
      *puVar24 = uVar6;
    } while (uVar49 != 0);
    local_1c90 = 4;
    local_1ca4 = 2;
    uVar22 = 3;
  }
  else {
    local_1ca4 = 1;
    local_1c90 = 9;
    uVar22 = 2;
  }
  iVar15 = 0;
  iVar13 = 0;
  sVar39 = 0;
  local_1c84 = 0;
  do {
    uVar49 = 0;
    iVar35 = iVar15;
    do {
      uVar9 = FUN_68098fe8(iVar14,0xc);
      *(ushort *)(local_1c74 + iVar35 + 2) = uVar9;
      uVar10 = FUN_68098fe8(iVar14,9);
      *(ushort *)(local_1c74 + iVar35 + 4) = uVar10;
      uVar11 = FUN_68098fe8(iVar14,8);
      *(undefined2 *)(local_1c74 + iVar35 + 6) = uVar11;
      uVar11 = FUN_68098fe8(iVar14,local_1c90);
      sVar53 = sVar39;
      if (0x120 < uVar10) {
        sVar53 = 0x232;
      }
      pbVar32 = local_1c74 + iVar35 + 10;
      *pbVar32 = 0;
      *(undefined2 *)(local_1c74 + iVar35 + 8) = uVar11;
      if (sVar39 != 0) {
        sVar53 = sVar39;
      }
      sVar39 = sVar53;
      iVar16 = FUN_68098fe8(iVar14,1);
      if (iVar16 == 0) {
        bVar44 = 0;
        local_1c74[iVar35 + 0xb] = 0;
        bVar7 = FUN_68098fe8(iVar14,5);
        local_1c74[iVar35 + 0xc] = bVar7;
        bVar7 = FUN_68098fe8(iVar14,5);
        local_1c74[iVar35 + 0xd] = bVar7;
        bVar7 = FUN_68098fe8(iVar14,5);
        local_1c74[iVar35 + 0xe] = bVar7;
        bVar7 = FUN_68098fe8(iVar14,4);
        local_1c74[iVar35 + 0x12] = bVar7;
        bVar7 = FUN_68098fe8(iVar14,3);
        local_1c74[iVar35 + 0x13] = bVar7;
      }
      else {
        bVar7 = FUN_68098fe8(iVar14,2);
        sVar53 = sVar39;
        if (bVar7 == 0) {
          sVar53 = 0x233;
        }
        if (sVar39 != 0) {
          sVar53 = sVar39;
        }
        local_1c74[iVar35 + 0xb] = bVar7;
        sVar39 = sVar53;
        if ((uVar40 == 0) && (bVar7 == 2)) {
          sVar12 = sVar53;
          if (local_1c74[uVar49] != 0) {
            sVar12 = 0x234;
          }
          if (sVar53 == 0) {
            sVar39 = sVar12;
          }
        }
        pbVar21 = local_1c74 + iVar35 + 0x12;
        pbVar21[0] = 7;
        pbVar21[1] = 0x24;
        iVar16 = FUN_68098fe8(iVar14,1);
        if ((iVar16 == 0) && (bVar7 != 2)) {
          bVar44 = 0;
        }
        else {
          if (iVar16 != 0) {
            pbVar21 = pbVar32;
          }
          bVar44 = (iVar16 != 0) << 3;
          *pbVar21 = 8;
        }
        bVar7 = FUN_68098fe8(iVar14,5);
        local_1c74[iVar35 + 0xc] = bVar7;
        bVar7 = FUN_68098fe8(iVar14,5);
        local_1c74[iVar35 + 0xd] = bVar7;
        bVar7 = FUN_68098fe8(iVar14,3);
        local_1c74[iVar35 + 0xf] = bVar7;
        bVar7 = FUN_68098fe8(iVar14,3);
        local_1c74[iVar35 + 0x10] = bVar7;
        bVar7 = FUN_68098fe8(iVar14,3);
        local_1c74[iVar35 + 0x11] = bVar7;
      }
      puVar33 = &local_1c7c;
      local_1c84 = local_1c84 + (uint)uVar9;
      bVar7 = FUN_68098fe8(iVar14,uVar22);
      uVar49 = uVar49 + 1;
      iVar35 = iVar35 + 0x3a;
      *pbVar32 = bVar7 | bVar44;
    } while (uVar54 != uVar49);
    iVar13 = iVar13 + 1;
    iVar15 = iVar15 + 0x74;
  } while (iVar13 != local_1ca4);
  if (sVar39 != 0 && bVar60) {
    local_1cb0 = -1;
    *(short *)(param_1 + 0x3c) = sVar39;
  }
  *(uint *)(param_2 + 0x18) = *(uint *)(param_2 + 0x18) | uVar36;
  *(uint *)(param_2 + 0x1c) = *(uint *)(param_2 + 0x1c) | local_1c78;
  FUN_68060688(local_1b80,*(undefined4 *)(param_1 + 0x18));
  uVar40 = FUN_68098fe8(local_1b80,0x20);
  if ((uVar40 & 0xffe60000) == 0xffe20000) {
    if (-1 < (int)(uVar40 << 0xf)) {
      FUN_681636a8(local_1b80,0x10);
    }
    uVar22 = 9;
    if (-1 < (int)(uVar40 << 0xc)) {
      uVar22 = 8;
    }
    uVar40 = FUN_68098fe8(local_1b80,uVar22);
  }
  else {
    uVar40 = 0;
  }
  iVar15 = *(int *)(param_1 + 0x18);
  iVar13 = FUN_68060530(iVar14);
  local_1cdc = iVar15 - iVar13;
  if (local_1cdc + local_1c7c < uVar40) {
    uVar40 = 0;
  }
  uVar49 = (local_1cdc + local_1c7c) - uVar40;
  if (local_1c7c == 0) {
    local_1b84 = *(uint *)(param_1 + 0x20);
    local_1b88 = *(uint *)(param_1 + 0x1c);
    *(undefined4 *)(param_1 + 0x34) = 0;
    uVar36 = uVar49;
LAB_68164e12:
    local_1cdc = local_1cdc - uVar36;
    if (local_1cb0 == 0) {
      uVar36 = *(uint *)(param_2 + 0x18);
      iVar14 = 0;
      uVar17 = *(int *)(param_2 + 0x10) << ((uVar36 & 0x7fff) >> 0xe);
      iVar13 = -5;
      if ((uVar36 & 0x4000) == 0) {
        iVar13 = -8;
      }
      iVar15 = 1;
      iVar13 = (((uVar17 & 0x7ff) >> 7) + (iVar13 - ((int)(uVar17 << 0x10) >> 0x1f))) * 0xc;
      pbVar32 = *(byte **)(iVar13 + -0x7fdc4564);
      if (-1 < (int)(uVar36 << 0x13)) {
        iVar15 = 2;
      }
      pbVar21 = local_1c74 + 0x13;
      puVar27 = local_938 + 2;
      local_1d10 = param_2;
      do {
        iVar35 = iVar14 * 0x74;
        uVar36 = 0;
        local_1cd4 = local_1b80 + 2;
        local_1cd0 = pbVar21;
        local_1cc0 = puVar33;
        do {
          uVar45 = local_1b84;
          uVar17 = local_1b88;
          iVar16 = uVar36 * 0x3a + iVar35;
          iVar59 = iVar16 + -0x1c7c;
          local_1280[uVar36 + 0x240] = (int)pbVar32;
          bVar7 = local_1c74[iVar16 + 0xb];
          local_1c98 = pbVar32;
          if (bVar7 == 2) {
            puVar23 = (undefined4 *)(iVar13 + -0x7fdc4560);
            if ((int)((uint)local_1c74[iVar16 + 10] << 0x1c) < 0) {
              puVar23 = (undefined4 *)(iVar13 + -0x7fdc455c);
            }
            local_1c98 = (byte *)*puVar23;
            local_1280[uVar36 + 0x240] = (int)local_1c98;
          }
          puVar47 = (ushort *)(local_1c74 + iVar16 + 2);
          if ((int)((uint)*(byte *)(param_2 + 0x19) << 0x1b) < 0) {
            puVar24 = (undefined1 *)0x0;
            if (uVar36 != 0) {
              puVar24 = auStack_1bc4;
            }
            local_928 = local_1b88;
            local_924[0] = local_1b84;
            if (bVar7 == 2) {
              iVar18 = 2;
              if (-1 < (int)((uint)local_1c74[iVar16 + 10] << 0x1c)) {
                iVar18 = 1;
              }
            }
            else {
              iVar18 = 0;
            }
            uVar9 = *(ushort *)(local_1c74 + iVar16 + 8);
            uVar50 = (uint)uVar9;
            if (puVar24 == (undefined1 *)0x0 || (*(uint *)(param_2 + 4) & 1) == 0) {
              if (uVar9 >> 4 < 0x19) {
                uVar19 = (uVar50 & 0xf) >> 2;
                uVar38 = uVar50 & 3;
                iVar57 = 0;
                uVar28 = uVar50 / 0x50;
                uVar50 = ((uVar50 & 0xfff) >> 4) % 5;
              }
              else if (uVar9 >> 2 < 0x7d) {
                uVar29 = uVar50 - 400;
                uVar19 = uVar50 & 3;
                uVar38 = 0;
                iVar57 = 1;
                uVar28 = uVar29 / 0x14;
                uVar50 = (uVar29 >> 2) + (uVar29 / 0x14) * -5;
              }
              else {
                uVar38 = 0;
                uVar19 = 0;
                uVar28 = (uVar50 - 500) / 3;
                uVar50 = (uVar50 - 500) % 3;
                local_1c74[iVar16 + 10] = local_1c74[iVar16 + 10] | 4;
                iVar57 = 2;
              }
              iVar57 = iVar57 * 0xc + -0x7fdccd54;
              pbVar42 = (byte *)(iVar57 + iVar18 * 4);
              if (*(char *)(iVar57 + iVar18 * 4) == '\0') {
                uVar28 = 0;
                bVar7 = pbVar42[1];
                local_928 = uVar17;
                local_924[0] = uVar45;
              }
              else {
                iVar18 = 0x1b;
                do {
                  iVar57 = iVar18;
                  uVar6 = FUN_68098fe8(&local_1b88,uVar28);
                  bVar7 = *pbVar42;
                  *(undefined1 *)((int)local_1cc0 + iVar57 + 1) = uVar6;
                  iVar18 = iVar57 + 1;
                } while (iVar57 - 0x1aU < (uint)bVar7);
                uVar28 = iVar57 - 0x1a;
                bVar7 = pbVar42[1];
              }
              if (bVar7 != 0) {
                uVar17 = 0;
                do {
                  uVar6 = FUN_68098fe8(&local_1b88,uVar50);
                  bVar7 = pbVar42[1];
                  iVar18 = uVar17 + uVar28;
                  uVar17 = uVar17 + 1;
                  *(undefined1 *)((int)local_1cc0 + iVar18 + 0x1c) = uVar6;
                } while (uVar17 < bVar7);
                uVar28 = uVar28 + uVar17;
              }
              if (pbVar42[2] != 0) {
                uVar17 = 0;
                do {
                  uVar6 = FUN_68098fe8(&local_1b88,uVar19);
                  bVar7 = pbVar42[2];
                  iVar18 = uVar17 + uVar28;
                  uVar17 = uVar17 + 1;
                  *(undefined1 *)((int)local_1cc0 + iVar18 + 0x1c) = uVar6;
                } while (uVar17 < bVar7);
                uVar28 = uVar28 + uVar17;
              }
              if (pbVar42[3] != 0) {
                uVar17 = 0;
                do {
                  uVar6 = FUN_68098fe8(&local_1b88,uVar38);
                  bVar7 = pbVar42[3];
                  iVar18 = uVar17 + uVar28;
                  uVar17 = uVar17 + 1;
                  *(undefined1 *)((int)local_1cc0 + iVar18 + 0x1c) = uVar6;
                } while (uVar17 < bVar7);
                uVar28 = uVar28 + uVar17;
              }
              if (uVar28 < 0x27) {
                thunk_EXT_FUN_0000f85a((int)puVar47 + uVar28 + 0x12,0x27 - uVar28);
              }
            }
            else {
              local_1c80 = (uint)(uVar9 >> 1);
              if (uVar9 >> 3 < 0x2d) {
                uVar17 = (local_1c80 % 0x24) / 6;
                uVar50 = uVar50 / 0x48;
                local_1c80 = (local_1c80 % 0x24) % 6;
                iVar57 = 3;
              }
              else if (uVar9 >> 3 < 0x3d) {
                uVar50 = (local_1c80 - 0xb4 & 0x3f) >> 4;
                uVar17 = (local_1c80 - 0xb4 & 0xf) >> 2;
                local_1c80 = local_1c80 & 3;
                iVar57 = 4;
              }
              else {
                uVar50 = (local_1c80 - 0xf4) / 3;
                uVar17 = (local_1c80 - 0xf4) % 3;
                local_1c80 = 0;
                iVar57 = 5;
              }
              iVar57 = iVar57 * 0xc + -0x7fdccd54;
              pbVar42 = (byte *)(iVar57 + iVar18 * 4);
              if (*(char *)(iVar57 + iVar18 * 4) == '\0') {
                uVar45 = 0;
              }
              else {
                iVar18 = -1;
                do {
                  iVar57 = iVar18;
                  uVar45 = FUN_68098fe8(&local_1b88,uVar50);
                  bVar7 = *pbVar42;
                  *(char *)((int)local_1cc0 + iVar57 + 0x1d) = (char)uVar45;
                  puVar24[iVar57 + 0x13] = uVar45 == ~(-1 << (uVar50 & 0xff));
                  iVar18 = iVar57 + 1;
                } while (iVar57 + 2U < (uint)bVar7);
                uVar45 = iVar57 + 2;
              }
              if (pbVar42[1] != 0) {
                uVar50 = 0;
                do {
                  uVar28 = FUN_68098fe8(&local_1b88,uVar17);
                  *(char *)((int)local_1cc0 + uVar50 + uVar45 + 0x1c) = (char)uVar28;
                  bVar7 = pbVar42[1];
                  puVar24[uVar50 + uVar45 + 0x12] = uVar28 == ~(-1 << uVar17);
                  uVar50 = uVar50 + 1;
                } while (uVar50 < bVar7);
                uVar45 = uVar45 + uVar50;
              }
              if (pbVar42[2] != 0) {
                uVar17 = 0;
                do {
                  uVar50 = FUN_68098fe8(&local_1b88,local_1c80);
                  *(char *)((int)local_1cc0 + uVar17 + uVar45 + 0x1c) = (char)uVar50;
                  bVar7 = pbVar42[2];
                  puVar24[uVar17 + uVar45 + 0x12] = uVar50 == ~(-1 << local_1c80);
                  uVar17 = uVar17 + 1;
                } while (uVar17 < bVar7);
                uVar45 = uVar45 + uVar17;
              }
              if (pbVar42[3] != 0) {
                uVar17 = 0;
                do {
                  iVar18 = FUN_68098fe8(&local_1b88,0);
                  *(char *)((int)local_1cc0 + uVar17 + uVar45 + 0x1c) = (char)iVar18;
                  bVar7 = pbVar42[3];
                  puVar24[uVar17 + uVar45 + 0x12] = iVar18 == 0;
                  uVar17 = uVar17 + 1;
                } while (uVar17 < bVar7);
                uVar45 = uVar45 + uVar17;
              }
              if (uVar45 < 0x27) {
                uVar50 = 3 - uVar45 & 3;
                uVar17 = uVar45;
                if (uVar50 != 0) {
                  local_1c74[uVar45 + iVar59 + 0x1c90] = 0;
                  uVar17 = uVar45 + 1;
                  puVar24[uVar45 + 0x12] = 0;
                  if (uVar50 != 1) {
                    local_1c74[uVar17 + iVar59 + 0x1c90] = 0;
                    uVar17 = uVar45 + 2;
                    puVar24[uVar45 + 0x13] = 0;
                    if (uVar50 != 2) {
                      local_1c74[uVar17 + iVar59 + 0x1c90] = 0;
                      uVar17 = uVar45 + 3;
                      puVar24[uVar45 + 0x14] = 0;
                    }
                  }
                }
                if (2 < 0x26 - uVar45) {
                  uVar45 = 0x27;
                  puVar24 = puVar24 + -4;
                  pbVar42 = local_1cd0;
                  do {
                    uVar45 = uVar45 - 4;
                    pbVar42[uVar17 + 1] = 0;
                    puVar24[uVar17 + 0x16] = 0;
                    pbVar42[uVar17 + 2] = 0;
                    puVar24[uVar17 + 0x17] = 0;
                    pbVar42[uVar17 + 3] = 0;
                    puVar24[uVar17 + 0x18] = 0;
                    pbVar42[uVar17 + 4] = 0;
                    puVar24[uVar17 + 0x19] = 0;
                    puVar24 = puVar24 + 4;
                    pbVar42 = pbVar42 + 4;
                  } while (uVar17 != uVar45);
                }
              }
            }
            iVar18 = FUN_68163690(&local_928,&local_1b88);
          }
          else {
            if (iVar14 == 0) {
              uVar17 = 0;
            }
            else {
              uVar17 = (uint)local_1c74[uVar36];
            }
            uVar5 = *(undefined1 *)((uint)*(ushort *)(local_1c74 + iVar16 + 8) * 2 + -0x7fdd2380);
            local_928 = local_1b88;
            local_924[0] = local_1b84;
            uVar6 = *(undefined1 *)((uint)*(ushort *)(local_1c74 + iVar16 + 8) * 2 + -0x7fdd237f);
            if (bVar7 == 2) {
              uVar45 = 0x11;
              uVar17 = 0;
              if (-1 < (int)((uint)local_1c74[iVar16 + 10] << 0x1c)) {
                uVar45 = 0x12;
              }
              do {
                uVar8 = FUN_68098fe8(&local_1b88,uVar5);
                uVar50 = uVar17 + 1;
                *(undefined1 *)((int)local_1cc0 + uVar17 + 0x1c) = uVar8;
                uVar17 = uVar50;
              } while (uVar45 != uVar50);
              bVar7 = FUN_68098fe8(&local_1b88,uVar6);
              iVar18 = iVar16 + -0x1c60;
              iVar57 = uVar45 + iVar18;
              local_1c74[uVar45 + iVar18 + 0x1c74] = bVar7;
              bVar7 = FUN_68098fe8(&local_1b88,uVar6);
              local_1c74[iVar57 + 0x1c75] = bVar7;
              bVar7 = FUN_68098fe8(&local_1b88,uVar6);
              local_1c74[iVar57 + 0x1c76] = bVar7;
              bVar7 = FUN_68098fe8(&local_1b88,uVar6);
              local_1c74[iVar57 + 0x1c77] = bVar7;
              bVar7 = FUN_68098fe8(&local_1b88,uVar6);
              local_1c74[(uVar45 | 4) + iVar18 + 0x1c74] = bVar7;
              iVar57 = (uVar45 | 4) + iVar18;
              bVar7 = FUN_68098fe8(&local_1b88,uVar6);
              local_1c74[iVar57 + 0x1c75] = bVar7;
              bVar7 = FUN_68098fe8(&local_1b88,uVar6);
              local_1c74[iVar57 + 0x1c76] = bVar7;
              bVar7 = FUN_68098fe8(&local_1b88,uVar6);
              local_1c74[iVar57 + 0x1c77] = bVar7;
              bVar7 = FUN_68098fe8(&local_1b88,uVar6);
              local_1c74[iVar57 + 0x1c78] = bVar7;
              bVar7 = FUN_68098fe8(&local_1b88,uVar6);
              local_1c74[iVar57 + 0x1c79] = bVar7;
              bVar7 = FUN_68098fe8(&local_1b88,uVar6);
              local_1c74[iVar57 + 0x1c7a] = bVar7;
              bVar7 = FUN_68098fe8(&local_1b88,uVar6);
              local_1c74[iVar57 + 0x1c7b] = bVar7;
              uVar45 = uVar45 | 0xc;
              bVar7 = FUN_68098fe8(&local_1b88,uVar6);
              local_1c74[uVar45 + iVar18 + 0x1c74] = bVar7;
              iVar18 = uVar45 + iVar18;
              bVar7 = FUN_68098fe8(&local_1b88,uVar6);
              local_1c74[iVar18 + 0x1c75] = bVar7;
              bVar7 = FUN_68098fe8(&local_1b88,uVar6);
              local_1c74[iVar18 + 0x1c76] = bVar7;
              bVar7 = FUN_68098fe8(&local_1b88,uVar6);
              local_1c74[iVar18 + 0x1c77] = bVar7;
              bVar7 = FUN_68098fe8(&local_1b88,uVar6);
              local_1c74[iVar18 + 0x1c78] = bVar7;
              bVar7 = FUN_68098fe8(&local_1b88,uVar6);
              local_1c74[iVar18 + 0x1c79] = bVar7;
              *(undefined2 *)((int)puVar47 + uVar45 + 0x18) = 0;
              *(undefined1 *)((int)puVar47 + uVar45 + 0x1a) = 0;
            }
            else {
              if ((int)(uVar17 << 0x1c) < 0) {
                iVar18 = uVar36 * 0x3a;
                iVar57 = uVar36 * 0x3a + iVar14 * 0x74 + -0x1c72;
                bVar7 = local_1c74[iVar18 + 0x16];
                *(undefined2 *)(local_1c74 + iVar57 + 0x1c86) =
                     *(undefined2 *)(local_1c74 + iVar18 + 0x14);
                bVar44 = local_1c74[iVar18 + 0x19];
                uVar11 = *(undefined2 *)(local_1c74 + iVar18 + 0x17);
                local_1c74[iVar57 + 0x1c88] = bVar7;
                *(undefined2 *)(local_1c74 + iVar57 + 0x1c89) = uVar11;
                local_1c74[iVar16 + 0x19] = bVar44;
                if (-1 < (int)(uVar17 << 0x1d)) goto LAB_68165308;
LAB_68165210:
                bVar7 = local_1c74[uVar36 * 0x3a + 0x1e];
                *(undefined4 *)(local_1c74 + uVar36 * 0x3a + iVar14 * 0x74 + 0x1a) =
                     *(undefined4 *)(local_1c74 + uVar36 * 0x3a + 0x1a);
                local_1c74[iVar16 + 0x1e] = bVar7;
                if ((int)(uVar17 << 0x1e) < 0) goto LAB_68165234;
LAB_68165360:
                bVar7 = FUN_68098fe8(&local_1b88,uVar6);
                local_1c74[iVar16 + 0x1f] = bVar7;
                bVar7 = FUN_68098fe8(&local_1b88,uVar6);
                local_1c74[iVar16 + 0x20] = bVar7;
                bVar7 = FUN_68098fe8(&local_1b88,uVar6);
                local_1c74[iVar16 + 0x21] = bVar7;
                bVar7 = FUN_68098fe8(&local_1b88,uVar6);
                local_1c74[iVar16 + 0x22] = bVar7;
                bVar7 = FUN_68098fe8(&local_1b88,uVar6);
                local_1c74[iVar16 + 0x23] = bVar7;
                if ((uVar17 & 1) == 0) goto LAB_681653b8;
LAB_6816525e:
                bVar7 = local_1c74[uVar36 * 0x3a + 0x28];
                *(undefined4 *)(local_1c74 + uVar36 * 0x3a + iVar14 * 0x74 + 0x24) =
                     *(undefined4 *)(local_1c74 + uVar36 * 0x3a + 0x24);
              }
              else {
                bVar7 = FUN_68098fe8(&local_1b88,uVar5);
                local_1c74[iVar16 + 0x14] = bVar7;
                bVar7 = FUN_68098fe8(&local_1b88,uVar5);
                local_1c74[iVar16 + 0x15] = bVar7;
                bVar7 = FUN_68098fe8(&local_1b88,uVar5);
                local_1c74[iVar16 + 0x16] = bVar7;
                bVar7 = FUN_68098fe8(&local_1b88,uVar5);
                local_1c74[iVar16 + 0x17] = bVar7;
                bVar7 = FUN_68098fe8(&local_1b88,uVar5);
                local_1c74[iVar16 + 0x18] = bVar7;
                bVar7 = FUN_68098fe8(&local_1b88,uVar5);
                local_1c74[iVar16 + 0x19] = bVar7;
                if ((int)(uVar17 << 0x1d) < 0) goto LAB_68165210;
LAB_68165308:
                bVar7 = FUN_68098fe8(&local_1b88,uVar5);
                local_1c74[iVar16 + 0x1a] = bVar7;
                bVar7 = FUN_68098fe8(&local_1b88,uVar5);
                local_1c74[iVar16 + 0x1b] = bVar7;
                bVar7 = FUN_68098fe8(&local_1b88,uVar5);
                local_1c74[iVar16 + 0x1c] = bVar7;
                bVar7 = FUN_68098fe8(&local_1b88,uVar5);
                local_1c74[iVar16 + 0x1d] = bVar7;
                bVar7 = FUN_68098fe8(&local_1b88,uVar5);
                local_1c74[iVar16 + 0x1e] = bVar7;
                if (-1 < (int)(uVar17 << 0x1e)) goto LAB_68165360;
LAB_68165234:
                bVar7 = local_1c74[uVar36 * 0x3a + 0x23];
                *(undefined4 *)(local_1c74 + uVar36 * 0x3a + iVar14 * 0x74 + 0x1f) =
                     *(undefined4 *)(local_1c74 + uVar36 * 0x3a + 0x1f);
                local_1c74[iVar16 + 0x23] = bVar7;
                if ((uVar17 & 1) != 0) goto LAB_6816525e;
LAB_681653b8:
                bVar7 = FUN_68098fe8(&local_1b88,uVar6);
                local_1c74[iVar16 + 0x24] = bVar7;
                bVar7 = FUN_68098fe8(&local_1b88,uVar6);
                local_1c74[iVar16 + 0x25] = bVar7;
                bVar7 = FUN_68098fe8(&local_1b88,uVar6);
                local_1c74[iVar16 + 0x26] = bVar7;
                bVar7 = FUN_68098fe8(&local_1b88,uVar6);
                local_1c74[iVar16 + 0x27] = bVar7;
                bVar7 = FUN_68098fe8(&local_1b88,uVar6);
              }
              local_1c74[iVar16 + 0x28] = bVar7;
              local_1c74[iVar16 + 0x29] = 0;
            }
            iVar18 = FUN_68163690(&local_928,&local_1b88);
          }
          uVar17 = local_1b84;
          uVar45 = (uint)*puVar47 - iVar18;
          if ((int)uVar45 < 0) {
            uVar11 = 0x236;
            goto LAB_68167b28;
          }
          uVar50 = (uint)local_1c74[iVar16 + 10];
          iVar18 = 2;
          if (-1 < (int)(uVar50 << 0x1e)) {
            iVar18 = 1;
          }
          iVar57 = *(ushort *)(local_1c74 + iVar16 + 6) - 0xd2;
          if (local_1c74[iVar16 + 0xb] == 2) {
            if ((int)(uVar50 << 0x1c) < 0) {
              uVar28 = 0;
              puVar58 = local_938 + 3;
              iVar51 = -1;
              do {
                iVar41 = iVar51;
                puVar58 = puVar58 + 1;
                *puVar58 = iVar57 - (((uint)(byte)(&DAT_681667a9)[iVar41] &
                                     (int)(uVar50 << 0x1d) >> 0x1f) +
                                     (uint)*(byte *)((int)local_1cc0 + iVar41 + 0x1d) << iVar18);
                uVar28 = uVar28 + local_1c98[iVar41 + 1];
                iVar51 = iVar41 + 1;
              } while (uVar28 < 0x24);
              iVar41 = iVar41 + 2;
            }
            else {
              uVar28 = 0;
              iVar41 = 0;
            }
            bVar7 = local_1c74[iVar16 + 0x11];
            bVar44 = local_1c74[iVar16 + 0xf];
            bVar3 = local_1c74[iVar16 + 0x10];
            pbVar46 = local_1c98 + iVar41 + -3;
            pbVar42 = local_1cd0 + iVar41;
            puVar58 = puVar27 + iVar41;
            do {
              pbVar55 = pbVar42 + 1;
              bVar1 = pbVar42[2];
              pbVar42 = pbVar42 + 3;
              bVar4 = *pbVar42;
              puVar58[2] = (iVar57 + (uint)bVar44 * -8) - ((uint)*pbVar55 << iVar18);
              puVar58[3] = (iVar57 + (uint)bVar3 * -8) - ((uint)bVar1 << iVar18);
              puVar58[4] = (iVar57 + (uint)bVar7 * -8) - ((uint)bVar4 << iVar18);
              pbVar46 = pbVar46 + 3;
              uVar28 = uVar28 + (uint)*pbVar46 * 3;
              puVar58 = puVar58 + 3;
            } while (uVar28 < 0x240);
          }
          else {
            local_928 = iVar57 - ((uint)local_1c74[iVar16 + 0x14] << iVar18);
            local_924[0] = iVar57 - ((uint)local_1c74[iVar16 + 0x15] << iVar18);
            local_924[1] = iVar57 - ((uint)local_1c74[iVar16 + 0x16] << iVar18);
            local_924[2] = iVar57 - ((uint)local_1c74[iVar16 + 0x17] << iVar18);
            local_924[3] = iVar57 - ((uint)local_1c74[iVar16 + 0x18] << iVar18);
            local_914 = iVar57 - ((uint)local_1c74[iVar16 + 0x19] << iVar18);
            local_910 = iVar57 - ((uint)local_1c74[iVar16 + 0x1a] << iVar18);
            local_90c = iVar57 - ((uint)local_1c74[iVar16 + 0x1b] << iVar18);
            local_904 = iVar57 - ((uint)local_1c74[iVar16 + 0x1d] << iVar18);
            local_908 = iVar57 - ((uint)local_1c74[iVar16 + 0x1c] << iVar18);
            local_900 = iVar57 - ((uint)local_1c74[iVar16 + 0x1e] << iVar18);
            if ((int)(uVar50 << 0x1d) < 0) {
              local_8fc = ~(uint)local_1c74[iVar16 + 0x1f] << iVar18;
              local_8f8 = ~(uint)local_1c74[iVar16 + 0x20] << iVar18;
              local_8f4 = ~(uint)local_1c74[iVar16 + 0x21] << iVar18;
              local_8f0 = ~(uint)local_1c74[iVar16 + 0x22] << iVar18;
              uVar50 = local_1c74[iVar16 + 0x23] + 2;
              uVar29 = local_1c74[iVar16 + 0x24] + 2;
              uVar30 = local_1c74[iVar16 + 0x25] + 3;
              uVar38 = local_1c74[iVar16 + 0x26] + 3;
              uVar19 = local_1c74[iVar16 + 0x27] + 3;
              uVar28 = local_1c74[iVar16 + 0x28] + 2;
            }
            else {
              local_8fc = -((uint)local_1c74[iVar16 + 0x1f] << iVar18);
              uVar50 = (uint)local_1c74[iVar16 + 0x23];
              local_8f8 = -((uint)local_1c74[iVar16 + 0x20] << iVar18);
              local_8f4 = -((uint)local_1c74[iVar16 + 0x21] << iVar18);
              uVar29 = (uint)local_1c74[iVar16 + 0x24];
              local_8f0 = -((uint)local_1c74[iVar16 + 0x22] << iVar18);
              uVar30 = (uint)local_1c74[iVar16 + 0x25];
              uVar38 = (uint)local_1c74[iVar16 + 0x26];
              uVar19 = (uint)local_1c74[iVar16 + 0x27];
              uVar28 = (uint)local_1c74[iVar16 + 0x28];
            }
            local_8dc = iVar57 - (uVar19 << iVar18);
            local_8e0 = iVar57 - (uVar38 << iVar18);
            local_8e4 = iVar57 - (uVar30 << iVar18);
            local_8e8 = iVar57 - (uVar29 << iVar18);
            local_8ec = iVar57 - (uVar50 << iVar18);
            local_8f0 = iVar57 + local_8f0;
            local_8f4 = iVar57 + local_8f4;
            local_8f8 = iVar57 + local_8f8;
            local_8fc = iVar57 + local_8fc;
            local_8d8 = iVar57 - (uVar28 << iVar18);
            local_8d4 = iVar57 - ((uint)local_1c74[iVar16 + 0x29] << iVar18);
          }
          local_938[0] = local_1b88;
          local_938[1] = local_1b84;
          FUN_681636a8(&local_1b88,uVar45);
          uVar17 = (0x1f - (uVar17 >> 0x10) & 0xfffffff8) + (uVar17 >> 0x10);
          uVar50 = FUN_68098fe8(local_938,uVar17);
          iVar18 = *(int *)((uint)local_1c74[iVar16 + 0xc] * 8 + -0x7fdcce6c);
          if (iVar18 == 0) {
LAB_68167b18:
            uVar11 = 0x237;
            goto LAB_68167b28;
          }
          iVar57 = uVar45 - uVar17;
          piVar56 = local_1b80 + uVar36 * 0x240;
          piVar43 = piVar56 + *local_1c98;
          uVar28 = 0;
          local_1c80 = local_928;
          local_1c94 = local_924;
          if (((int)uVar45 < 1) ||
             (uVar19 = (uint)*(ushort *)(local_1c74 + iVar16 + 4), uVar19 == 0)) {
            local_1c98 = local_1c98 + 1;
            if (uVar45 < 0x80000000) goto LAB_681660f0;
LAB_6816613a:
            uVar19 = uVar28 - 2;
          }
          else {
            iVar51 = (uint)local_1c74[iVar16 + 0xc] * 8;
            local_1cac = local_1c74[iVar16 + 0x12] + 1;
            local_1c9c = (uint)*(ushort *)(iVar51 + -0x7fdcce68);
            uVar28 = 0;
            local_1ca0 = (uint)*(ushort *)(iVar51 + -0x7fdcce66);
            local_1c90 = 0;
            local_1cc4 = 0;
            piVar37 = piVar56;
            local_1c98 = local_1c98 + 1;
            do {
              if (piVar37 == piVar43) {
                pbVar42 = local_1c98 + 1;
                local_1cac = local_1cac + -1;
                if (local_1cac == 0) {
                  if (local_1cc4 == 0) {
                    local_1cac = local_1c74[iVar16 + 0x13] + 1;
                  }
                  else {
                    local_1cac = 0;
                  }
                  local_1cc4 = local_1cc4 + 1;
                  iVar18 = *(int *)((uint)local_1c74[local_1cc4 + iVar59 + 0x1c88] * 8 + -0x7fdcce6c
                                   );
                  if (iVar18 == 0) goto LAB_68167b18;
                  iVar51 = (uint)local_1c74[local_1cc4 + iVar59 + 0x1c88] * 8;
                  local_1c9c = (uint)*(ushort *)(iVar51 + -0x7fdcce68);
                  local_1ca0 = (uint)*(ushort *)(iVar51 + -0x7fdcce66);
                }
                piVar43 = piVar37 + *local_1c98;
                puVar58 = local_1c94 + 1;
                uVar45 = *local_1c94;
                bVar60 = local_1c80 != uVar45;
                local_1c98 = pbVar42;
                local_1c94 = puVar58;
                local_1c80 = uVar45;
                if (bVar60) {
                  local_1c90 = 0;
                }
              }
              if ((int)uVar17 < 0x15) {
                uVar38 = 0x1f - uVar17 & 0xfffffff8;
                uVar45 = FUN_68098fe8(local_938,uVar38);
                uVar50 = uVar50 << (0x1f - uVar17 & 0xf8) | uVar45;
                uVar17 = uVar17 + uVar38;
                iVar57 = iVar57 - uVar38;
              }
              uVar45 = uVar50 >> (uVar17 - local_1ca0 & 0xff) & ~(-1 << (local_1ca0 & 0xff));
              bVar7 = *(byte *)(iVar18 + uVar45 * 2);
              uVar38 = local_1ca0;
              while ((bVar7 & 1) == 0) {
                uVar9 = *(ushort *)(iVar18 + uVar45 * 2);
                uVar17 = uVar17 - uVar38;
                uVar38 = (uVar9 & 0xf) >> 1;
                uVar45 = (uVar50 >> (uVar17 - uVar38 & 0xff) & ~(-1 << uVar38)) + (uint)(uVar9 >> 4)
                ;
                bVar7 = *(byte *)(iVar18 + uVar45 * 2);
              }
              iVar51 = iVar18 + uVar45 * 2;
              uVar17 = uVar17 - ((bVar7 & 0xf) >> 1);
              uVar45 = (uint)(bVar7 >> 4);
              uVar38 = (int)local_1c80 >> 0x1f;
              if (local_1c9c == 0) {
                if (uVar45 == 0) {
                  *piVar37 = 0;
                  bVar7 = *(byte *)(iVar51 + 1);
                }
                else {
                  if ((1 << uVar45 & local_1c90) == 0) {
                    uVar29 = *(uint *)(uVar45 * 4 + -0x7fdccb40);
                    uVar30 = uVar29 & 0x7ffffff;
                    if ((int)local_1c80 % 4 != 0) {
                      uVar30 = (*(int *)(((int)local_1c80 % 4) * 4 + -0x7fdccb50) + 0x8000 >> 0x10)
                               * (uVar30 + 0x800 >> 0xc);
                    }
                    uVar29 = (uVar29 >> 0x1b) + ((int)(local_1c80 + (uVar38 >> 0x1e)) >> 2);
                    if ((int)uVar29 < 0) {
                      if (-uVar29 < 0x1f || uVar29 == 0xffffffe1) {
                        iVar41 = (int)((1 << (~uVar29 & 0xff)) + uVar30) >> (-uVar29 & 0xff);
                      }
                      else {
                        iVar41 = 0;
                      }
                    }
                    else if (uVar29 < 0x20) {
                      iVar41 = 0x7fffffff;
                      if ((uVar30 & ~(-1 << (uVar29 & 0xff)) << (0x1f - uVar29 & 0xff)) == 0) {
                        iVar41 = uVar30 << (uVar29 & 0xff);
                      }
                    }
                    else {
                      iVar41 = 0x7fffffff;
                    }
                    local_1c90 = local_1c90 | 1 << uVar45;
                    local_1280[uVar45 + 0x242] = iVar41;
                  }
                  else {
                    iVar41 = local_1280[uVar45 + 0x242];
                  }
                  uVar17 = uVar17 - 1;
                  if ((uVar50 >> (uVar17 & 0xff) & 1) != 0) {
                    iVar41 = -iVar41;
                  }
                  *piVar37 = iVar41;
                  bVar7 = *(byte *)(iVar51 + 1);
                }
                if ((bVar7 & 0xf) == 0) goto LAB_68165fbc;
                uVar29 = bVar7 & 0xf;
                uVar45 = 1 << uVar29;
                if ((uVar45 & local_1c90) != 0) goto LAB_68165fcc;
                uVar26 = *(uint *)(uVar29 * 4 + -0x7fdccb40);
                uVar30 = uVar26 & 0x7ffffff;
                if ((int)local_1c80 % 4 != 0) {
                  uVar30 = (*(int *)(((int)local_1c80 % 4) * 4 + -0x7fdccb50) + 0x8000 >> 0x10) *
                           (uVar30 + 0x800 >> 0xc);
                }
                uVar38 = (uVar26 >> 0x1b) + ((int)(local_1c80 + (uVar38 >> 0x1e)) >> 2);
joined_r0x68165ed4:
                if ((int)uVar38 < 0) {
                  if (-uVar38 < 0x1f || uVar38 == 0xffffffe1) {
                    iVar51 = (int)(uVar30 + (1 << (~uVar38 & 0xff))) >> (-uVar38 & 0xff);
                  }
                  else {
                    iVar51 = 0;
                  }
                }
                else if (uVar38 < 0x20) {
                  iVar51 = 0x7fffffff;
                  if ((uVar30 & ~(-1 << (uVar38 & 0xff)) << (0x1f - uVar38 & 0xff)) == 0) {
                    iVar51 = uVar30 << (uVar38 & 0xff);
                  }
                }
                else {
                  iVar51 = 0x7fffffff;
                }
                local_1c90 = local_1c90 | uVar45;
                local_1280[uVar29 + 0x242] = iVar51;
LAB_681660c0:
                uVar17 = uVar17 - 1;
                if ((uVar50 >> (uVar17 & 0xff) & 1) != 0) {
                  iVar51 = -iVar51;
                }
              }
              else {
                if (uVar45 == 0) {
                  *piVar37 = 0;
                  bVar7 = *(byte *)(iVar51 + 1);
                }
                else {
                  if (uVar45 == 0xf) {
                    if (uVar17 < local_1c9c + 2) {
                      uVar45 = FUN_68098fe8(local_938,0x10);
                      uVar50 = uVar45 | uVar50 << 0x10;
                      uVar17 = uVar17 + 0x10;
                      iVar57 = iVar57 + -0x10;
                    }
                    uVar17 = uVar17 - local_1c9c;
                    uVar29 = *(uint *)((uVar50 >> (uVar17 & 0xff) & ~(-1 << (local_1c9c & 0xff))) *
                                       4 + -0x7fdccb04);
                    uVar45 = uVar29 & 0x7ffffff;
                    if ((int)local_1c80 % 4 != 0) {
                      uVar45 = (*(int *)(((int)local_1c80 % 4) * 4 + -0x7fdccb50) + 0x8000 >> 0x10)
                               * (uVar45 + 0x800 >> 0xc);
                    }
                    uVar29 = (uVar29 >> 0x1b) + ((int)(local_1c80 + (uVar38 >> 0x1e)) >> 2);
                    if ((int)uVar29 < 0) {
                      if (-uVar29 < 0x1f || uVar29 == 0xffffffe1) {
                        iVar41 = (int)(uVar45 + (1 << (~uVar29 & 0xff))) >> (-uVar29 & 0xff);
                      }
                      else {
                        iVar41 = 0;
                      }
                    }
                    else if (uVar29 < 0x20) {
                      iVar41 = 0x7fffffff;
                      if ((uVar45 & ~(-1 << (uVar29 & 0xff)) << (0x1f - uVar29 & 0xff)) == 0) {
                        iVar41 = uVar45 << (uVar29 & 0xff);
                      }
                    }
                    else {
                      iVar41 = 0x7fffffff;
                    }
                  }
                  else if ((1 << uVar45 & local_1c90) == 0) {
                    uVar29 = *(uint *)(uVar45 * 4 + -0x7fdccb40);
                    uVar30 = uVar29 & 0x7ffffff;
                    if ((int)local_1c80 % 4 != 0) {
                      uVar30 = (*(int *)(((int)local_1c80 % 4) * 4 + -0x7fdccb50) + 0x8000 >> 0x10)
                               * (uVar30 + 0x800 >> 0xc);
                    }
                    uVar29 = (uVar29 >> 0x1b) + ((int)(local_1c80 + (uVar38 >> 0x1e)) >> 2);
                    if ((int)uVar29 < 0) {
                      if (-uVar29 < 0x1f || uVar29 == 0xffffffe1) {
                        iVar41 = (int)((1 << (~uVar29 & 0xff)) + uVar30) >> (-uVar29 & 0xff);
                      }
                      else {
                        iVar41 = 0;
                      }
                    }
                    else if (uVar29 < 0x20) {
                      iVar41 = 0x7fffffff;
                      if ((uVar30 & ~(-1 << (uVar29 & 0xff)) << (0x1f - uVar29 & 0xff)) == 0) {
                        iVar41 = uVar30 << (uVar29 & 0xff);
                      }
                    }
                    else {
                      iVar41 = 0x7fffffff;
                    }
                    local_1c90 = local_1c90 | 1 << uVar45;
                    local_1280[uVar45 + 0x242] = iVar41;
                  }
                  else {
                    iVar41 = local_1280[uVar45 + 0x242];
                  }
                  uVar17 = uVar17 - 1;
                  if ((uVar50 >> (uVar17 & 0xff) & 1) != 0) {
                    iVar41 = -iVar41;
                  }
                  *piVar37 = iVar41;
                  bVar7 = *(byte *)(iVar51 + 1);
                }
                if ((bVar7 & 0xf) != 0) {
                  uVar29 = bVar7 & 0xf;
                  if (uVar29 == 0xf) {
                    if (uVar17 < local_1c9c + 1) {
                      uVar45 = FUN_68098fe8(local_938,0x10);
                      uVar50 = uVar45 | uVar50 << 0x10;
                      uVar17 = uVar17 + 0x10;
                      iVar57 = iVar57 + -0x10;
                    }
                    uVar17 = uVar17 - local_1c9c;
                    uVar29 = *(uint *)((uVar50 >> (uVar17 & 0xff) & ~(-1 << (local_1c9c & 0xff))) *
                                       4 + -0x7fdccb04);
                    uVar45 = uVar29 & 0x7ffffff;
                    if ((int)local_1c80 % 4 != 0) {
                      uVar45 = (*(int *)(((int)local_1c80 % 4) * 4 + -0x7fdccb50) + 0x8000 >> 0x10)
                               * (uVar45 + 0x800 >> 0xc);
                    }
                    uVar38 = (uVar29 >> 0x1b) + ((int)(local_1c80 + (uVar38 >> 0x1e)) >> 2);
                    if ((int)uVar38 < 0) {
                      if (-uVar38 < 0x1f || uVar38 == 0xffffffe1) {
                        iVar51 = (int)(uVar45 + (1 << (~uVar38 & 0xff))) >> (-uVar38 & 0xff);
                      }
                      else {
                        iVar51 = 0;
                      }
                    }
                    else if (uVar38 < 0x20) {
                      iVar51 = 0x7fffffff;
                      if ((uVar45 & ~(-1 << (uVar38 & 0xff)) << (0x1f - uVar38 & 0xff)) == 0) {
                        iVar51 = uVar45 << (uVar38 & 0xff);
                      }
                    }
                    else {
                      iVar51 = 0x7fffffff;
                    }
                  }
                  else {
                    uVar45 = 1 << uVar29;
                    if ((uVar45 & local_1c90) == 0) {
                      uVar26 = *(uint *)(uVar29 * 4 + -0x7fdccb40);
                      uVar30 = uVar26 & 0x7ffffff;
                      if ((int)local_1c80 % 4 != 0) {
                        uVar30 = (*(int *)(((int)local_1c80 % 4) * 4 + -0x7fdccb50) + 0x8000 >> 0x10
                                 ) * (uVar30 + 0x800 >> 0xc);
                      }
                      uVar38 = (uVar26 >> 0x1b) + ((int)(local_1c80 + (uVar38 >> 0x1e)) >> 2);
                      goto joined_r0x68165ed4;
                    }
LAB_68165fcc:
                    iVar51 = local_1280[uVar29 + 0x242];
                  }
                  goto LAB_681660c0;
                }
LAB_68165fbc:
                iVar51 = 0;
              }
              uVar19 = uVar19 - 1;
              uVar28 = uVar28 + 2;
              uVar45 = uVar17 + iVar57;
              piVar37[1] = iVar51;
            } while ((uVar19 != 0) && (piVar37 = piVar56 + uVar28, 0 < (int)uVar45));
            if ((int)uVar45 < 0) goto LAB_6816613a;
LAB_681660f0:
            if ((int)local_1c80 % 4 == 0) {
              uVar19 = 0x4000000;
            }
            else {
              uVar19 = *(int *)(((int)local_1c80 % 4) * 4 + -0x7fdccb50) + 0x8000 >> 2 & 0xffffc000;
            }
            iVar59 = (int)(local_1c80 + ((uint)((int)local_1c80 >> 0x1f) >> 0x1e)) >> 2;
            if ((int)local_1c80 < -0xb) {
              if (-iVar59 - 2U < 0x20) {
                local_1c88 = (int *)((int)(uVar19 + (1 << (-iVar59 - 3U & 0xff))) >>
                                    (-iVar59 - 2U & 0xff));
              }
              else {
                local_1c88 = (int *)0x0;
              }
            }
            else {
              uVar38 = iVar59 + 2;
              if (uVar38 < 0x20) {
                local_1c88 = (int *)0x7fffffff;
                if ((uVar19 & ~(-1 << (uVar38 & 0xff)) << (0x1dU - iVar59 & 0xff)) == 0) {
                  local_1c88 = (int *)(uVar19 << (uVar38 & 0xff));
                }
              }
              else {
                local_1c88 = (int *)0x7fffffff;
              }
            }
            uVar19 = uVar28;
            if ((0 < (int)uVar45) && (uVar28 < 0x23d)) {
                    /* "V0#" */
              iVar16 = *(int *)(s_V0__0__80233294 + (local_1c74[iVar16 + 10] & 1) * 4);
              piVar37 = local_1cd4;
              uVar38 = uVar28;
              do {
                if ((int)uVar17 < 10) {
                  uVar45 = FUN_68098fe8(local_938,0x10);
                  uVar50 = uVar45 | uVar50 << 0x10;
                  uVar17 = uVar17 + 0x10;
                  iVar57 = iVar57 + -0x10;
                }
                uVar45 = uVar17 - 4;
                uVar19 = uVar50 >> (uVar45 & 0xff) & 0xf;
                bVar7 = *(byte *)(iVar16 + uVar19 * 2);
                puVar47 = (ushort *)(iVar16 + uVar19 * 2);
                if ((bVar7 & 1) == 0) {
                  uVar17 = (*puVar47 & 0xf) >> 1;
                  iVar59 = (uVar50 >> (uVar45 - uVar17 & 0xff) & ~(-1 << uVar17)) +
                           (uint)(*puVar47 >> 4);
                  bVar7 = *(byte *)(iVar16 + iVar59 * 2);
                  puVar47 = (ushort *)(iVar16 + iVar59 * 2);
                  uVar17 = uVar45;
                }
                uVar45 = (uint)bVar7;
                piVar20 = piVar37 + uVar28;
                piVar25 = piVar20 + -2;
                if (piVar25 == piVar43) {
                  uVar19 = *local_1c94;
                  pbVar42 = local_1c98 + 1;
                  if (local_1c80 != uVar19) {
                    iVar59 = (int)(uVar19 + ((uint)((int)uVar19 >> 0x1f) >> 0x1e)) >> 2;
                    if ((int)uVar19 % 4 == 0) {
                      uVar29 = 0x4000000;
                    }
                    else {
                      uVar29 = *(int *)(((int)uVar19 % 4) * 4 + -0x7fdccb50) + 0x8000 >> 2 &
                               0xffffc000;
                    }
                    local_1c80 = uVar19;
                    if ((int)uVar19 < -0xb) {
                      if (-iVar59 - 2U < 0x20) {
                        local_1c88 = (int *)((int)((1 << (-iVar59 - 3U & 0xff)) + uVar29) >>
                                            (-iVar59 - 2U & 0xff));
                      }
                      else {
                        local_1c88 = (int *)0x0;
                      }
                    }
                    else {
                      uVar19 = iVar59 + 2;
                      if (uVar19 < 0x20) {
                        local_1c88 = (int *)0x7fffffff;
                        if ((uVar29 & ~(-1 << (uVar19 & 0xff)) << (0x1dU - iVar59 & 0xff)) == 0) {
                          local_1c88 = (int *)(uVar29 << (uVar19 & 0xff));
                        }
                      }
                      else {
                        local_1c88 = (int *)0x7fffffff;
                      }
                    }
                  }
                  piVar43 = piVar43 + *local_1c98;
                  local_1c94 = local_1c94 + 1;
                  uVar17 = uVar17 - ((uVar45 & 0xf) >> 1);
                  local_1c98 = pbVar42;
                  if ((int)(uVar45 << 0x1b) < 0) goto LAB_681663ac;
LAB_68166266:
                  *piVar25 = 0;
                  if ((int)((uint)(byte)*puVar47 << 0x1a) < 0) goto LAB_68166274;
LAB_681663c8:
                  piVar20[-1] = 0;
                  if (piVar20 == piVar43) goto LAB_681663d4;
LAB_6816628e:
                  if (-1 < (int)((uint)(byte)*puVar47 << 0x19)) goto LAB_68166298;
LAB_6816649e:
                  uVar17 = uVar17 - 1;
                  piVar25 = local_1c88;
                  if ((uVar50 >> (uVar17 & 0xff) & 1) != 0) {
                    piVar25 = (int *)-(int)local_1c88;
                  }
                  *piVar20 = (int)piVar25;
                  if (-1 < (char)(byte)*puVar47) goto LAB_681664bc;
LAB_681662a8:
                  uVar17 = uVar17 - 1;
                  piVar25 = local_1c88;
                  if ((uVar50 >> (uVar17 & 0xff) & 1) != 0) {
                    piVar25 = (int *)-(int)local_1c88;
                  }
                }
                else {
                  uVar17 = uVar17 - ((uVar45 & 0xf) >> 1);
                  if (-1 < (int)(uVar45 << 0x1b)) goto LAB_68166266;
LAB_681663ac:
                  uVar17 = uVar17 - 1;
                  piVar34 = local_1c88;
                  if ((uVar50 >> (uVar17 & 0xff) & 1) != 0) {
                    piVar34 = (int *)-(int)local_1c88;
                  }
                  *piVar25 = (int)piVar34;
                  if (-1 < (int)((uint)(byte)*puVar47 << 0x1a)) goto LAB_681663c8;
LAB_68166274:
                  uVar17 = uVar17 - 1;
                  piVar25 = local_1c88;
                  if ((uVar50 >> (uVar17 & 0xff) & 1) != 0) {
                    piVar25 = (int *)-(int)local_1c88;
                  }
                  piVar20[-1] = (int)piVar25;
                  if (piVar20 != piVar43) goto LAB_6816628e;
LAB_681663d4:
                  uVar45 = *local_1c94;
                  pbVar42 = local_1c98 + 1;
                  if (local_1c80 != uVar45) {
                    iVar59 = (int)(uVar45 + ((uint)((int)uVar45 >> 0x1f) >> 0x1e)) >> 2;
                    if ((int)uVar45 % 4 == 0) {
                      uVar19 = 0x4000000;
                    }
                    else {
                      uVar19 = *(int *)(((int)uVar45 % 4) * 4 + -0x7fdccb50) + 0x8000 >> 2 &
                               0xffffc000;
                    }
                    local_1c80 = uVar45;
                    if ((int)uVar45 < -0xb) {
                      if (-iVar59 - 2U < 0x20) {
                        local_1c88 = (int *)((int)((1 << (-iVar59 - 3U & 0xff)) + uVar19) >>
                                            (-iVar59 - 2U & 0xff));
                      }
                      else {
                        local_1c88 = (int *)0x0;
                      }
                    }
                    else {
                      uVar45 = iVar59 + 2;
                      if (uVar45 < 0x20) {
                        local_1c88 = (int *)0x7fffffff;
                        if ((uVar19 & ~(-1 << (uVar45 & 0xff)) << (0x1dU - iVar59 & 0xff)) == 0) {
                          local_1c88 = (int *)(uVar19 << (uVar45 & 0xff));
                        }
                      }
                      else {
                        local_1c88 = (int *)0x7fffffff;
                      }
                    }
                  }
                  piVar43 = piVar43 + *local_1c98;
                  local_1c94 = local_1c94 + 1;
                  local_1c98 = pbVar42;
                  if ((int)((uint)(byte)*puVar47 << 0x19) < 0) goto LAB_6816649e;
LAB_68166298:
                  *piVar20 = 0;
                  if (0x7fffffff < (uint)(int)(char)(byte)*puVar47) goto LAB_681662a8;
LAB_681664bc:
                  piVar25 = (int *)0;
                }
                piVar20[1] = (int)piVar25;
                uVar19 = uVar38 + 4;
                uVar45 = uVar17 + iVar57;
              } while ((uVar38 < 0x239) && (piVar37 = piVar37 + 4, uVar38 = uVar19, 0 < (int)uVar45)
                      );
            }
            if ((int)uVar45 < 0) {
              uVar19 = uVar19 - 4;
            }
          }
          if (iVar57 < -0x40) {
                    /* "-bits_left <= MAD_BUFFER_GUARD * CHAR_BIT" */
                    /* "layer3.c" */
            uVar22 = thunk_EXT_FUN_0000f398
                               (s__bits_left_<__MAD_BUFFER_GUARD_*_68167b98,s_layer3_c_68167bc4,
                                0x4f3);
            return uVar22;
          }
          if ((int)uVar19 < 0x240) {
            iVar16 = 0x23f;
            if (uVar19 == 0x23f) {
              iVar16 = 0x240;
            }
            thunk_EXT_FUN_0000f89e(piVar56 + uVar19,(iVar16 - uVar19) * 4 + 8 & 0xfffffffb);
          }
          iVar16 = local_1280[0x240];
          uVar36 = uVar36 + 1;
          local_1cc0 = (uint *)((int)local_1cc0 + 0x3a);
          local_1cd0 = local_1cd0 + 0x3a;
          local_1cd4 = local_1cd4 + 0x240;
        } while (uVar36 != uVar54);
        if ((*(char *)(param_2 + 1) == '\x02') && (uVar36 = *(uint *)(param_2 + 4), uVar36 != 0)) {
          bVar7 = local_1c74[iVar35 + 0xb];
          if ((bVar7 != local_1c30[iVar35 + 1]) ||
             (bVar44 = local_1c30[iVar35],
             (int)((uint)(local_1c74[iVar35 + 10] ^ bVar44) << 0x1c) < 0)) {
            uVar11 = 0x239;
LAB_68167b28:
            *(undefined2 *)(param_1 + 0x3c) = uVar11;
            uVar22 = 0xffffffff;
            goto LAB_68167b34;
          }
          uVar9 = (ushort)uVar36;
          local_928 = CONCAT22(uVar9,uVar9);
          local_924[0] = CONCAT22(uVar9,uVar9);
          local_924[1] = CONCAT22(uVar9,uVar9);
          local_924[2] = CONCAT22(uVar9,uVar9);
          local_924[3] = CONCAT22(uVar9,uVar9);
          local_914 = CONCAT22(uVar9,uVar9);
          local_910 = CONCAT22(uVar9,uVar9);
          local_90c = CONCAT22(uVar9,uVar9);
          local_908 = CONCAT22(uVar9,uVar9);
          local_904 = CONCAT22(uVar9,uVar9);
          local_900 = CONCAT22(uVar9,uVar9);
          local_8fc = CONCAT22(uVar9,uVar9);
          local_8f8 = CONCAT22(uVar9,uVar9);
          local_8f4 = CONCAT22(uVar9,uVar9);
          local_8f0 = CONCAT22(uVar9,uVar9);
          local_8ec = CONCAT22(uVar9,uVar9);
          local_8e8 = CONCAT22(uVar9,uVar9);
          local_8e4 = CONCAT22(uVar9,uVar9);
          local_8e0 = CONCAT22(uVar9,uVar9);
          local_8dc = CONCAT22(local_8dc._2_2_,uVar9);
          if ((uVar36 & 1) != 0) {
            uVar17 = *(uint *)(param_2 + 0x18);
            *(uint *)(param_2 + 0x18) = uVar17 | 0x100;
            if (bVar7 == 2) {
              uVar50 = 0;
              uVar28 = 0;
              uVar45 = 0;
              local_938[0] = 0;
              local_938[1] = 0;
              local_938[2] = 0;
              piVar43 = local_1280;
              if ((int)((uint)bVar44 << 0x1c) < 0) {
                uVar50 = 0;
                uVar28 = 0;
                uVar19 = 0;
                do {
                  uVar38 = (uint)*(byte *)(local_1280[0x240] + uVar50);
                  uVar50 = uVar50 + 1;
                  uVar45 = uVar19;
                  if (uVar38 != 0) {
                    uVar29 = 0;
                    iVar59 = 0xc;
                    do {
                      uVar45 = uVar50;
                      if ((((*(int *)((int)piVar43 + iVar59 + -0xc) != 0) ||
                           (uVar45 = uVar19, uVar38 - 1 == uVar29)) ||
                          (uVar45 = uVar50, piVar43[uVar29 + 1] != 0)) ||
                         (((uVar45 = uVar19, uVar29 - uVar38 == -2 ||
                           (uVar45 = uVar50, piVar43[uVar29 + 2] != 0)) ||
                          ((uVar45 = uVar19, uVar29 - uVar38 == -3 ||
                           (uVar45 = uVar50, *(int *)((int)piVar43 + iVar59) != 0)))))) break;
                      uVar29 = uVar29 + 4;
                      iVar59 = iVar59 + 0x10;
                      uVar45 = uVar19;
                    } while (uVar38 != uVar29);
                  }
                  uVar28 = uVar28 + uVar38;
                  piVar43 = piVar43 + uVar38;
                  uVar19 = uVar45;
                } while (uVar28 < 0x24);
                uVar19 = uVar50;
                if (uVar28 >> 6 < 9) goto LAB_68167406;
LAB_681674ba:
                uVar50 = uVar45;
                uVar38 = 0;
              }
              else {
LAB_68167406:
                uVar29 = 0;
                uVar38 = 0;
                uVar19 = uVar50;
                do {
                  uVar30 = (uint)*(byte *)(local_1280[0x240] + uVar19);
                  uVar19 = uVar19 + 1;
                  if (uVar30 != 0) {
                    uVar26 = 0;
                    iVar59 = 0xc;
                    do {
                      if (*(int *)((int)piVar43 + iVar59 + -0xc) != 0) {
LAB_68167418:
                        local_938[uVar29] = uVar19;
                        uVar38 = uVar19;
                        break;
                      }
                      if (uVar30 - 1 == uVar26) break;
                      if (piVar43[uVar26 + 1] != 0) goto LAB_68167418;
                      if (uVar26 - uVar30 == -2) break;
                      if (piVar43[uVar26 + 2] != 0) goto LAB_68167418;
                      if (uVar26 - uVar30 == -3) break;
                      if (*(int *)((int)piVar43 + iVar59) != 0) goto LAB_68167418;
                      uVar26 = uVar26 + 4;
                      iVar59 = iVar59 + 0x10;
                    } while (uVar30 != uVar26);
                  }
                  uVar28 = uVar28 + uVar30;
                  piVar43 = piVar43 + uVar30;
                  uVar29 = (uVar29 + 1) % 3;
                } while (uVar28 < 0x240);
                uVar19 = uVar50;
                if (uVar38 == 0) goto LAB_681674ba;
              }
              if (uVar50 != 0) {
                uVar10 = uVar9 & 0xfffe;
                if (uVar50 - 1 < 3) {
                  uVar45 = 0;
                }
                else {
                  uVar45 = 0;
                  puVar58 = puVar27;
                  do {
                    uVar45 = uVar45 + 4;
                    *(ushort *)(puVar58 + 2) = uVar10;
                    *(ushort *)((int)puVar58 + 10) = uVar10;
                    *(ushort *)(puVar58 + 3) = uVar10;
                    *(ushort *)((int)puVar58 + 0xe) = uVar10;
                    puVar58 = puVar58 + 2;
                  } while ((uVar50 & 0xfffffffc) != uVar45);
                }
                uVar50 = uVar50 & 3;
                if ((uVar50 != 0) &&
                   (*(ushort *)((int)&local_928 + uVar45 * 2) = uVar10, uVar50 != 1)) {
                  *(ushort *)((int)&local_928 + uVar45 * 2 + 2) = uVar10;
                  if (uVar50 != 2) {
                    *(ushort *)((int)local_924 + uVar45 * 2) = uVar10;
                  }
                }
              }
              if (uVar19 < uVar38) {
                uVar45 = uVar38 - uVar19;
                uVar9 = uVar9 & 0xfffe;
                if (~uVar19 + uVar38 < 3) {
                  uVar50 = 0;
                }
                else {
                  uVar50 = 0;
                  puVar47 = (ushort *)((int)local_924 + uVar19 * 2);
                  iVar59 = -(uVar45 & 0xfffffffc);
                  do {
                    uVar28 = uVar19;
                    if (uVar28 < local_938[uVar50]) {
                      puVar47[-2] = uVar9;
                    }
                    uVar50 = (uVar50 + 1) % 3;
                    if (uVar28 + 1 < local_938[uVar50]) {
                      puVar47[-1] = uVar9;
                    }
                    uVar50 = (uVar50 + 1) % 3;
                    if (uVar28 + 2 < local_938[uVar50]) {
                      *puVar47 = uVar9;
                    }
                    uVar50 = (uVar50 + 1) % 3;
                    if (uVar28 + 3 < local_938[uVar50]) {
                      puVar47[1] = uVar9;
                    }
                    iVar59 = iVar59 + 4;
                    puVar47 = puVar47 + 4;
                    uVar50 = (uVar50 + 1) % 3;
                    uVar19 = uVar28 + 4;
                  } while (iVar59 != 0);
                  uVar19 = uVar28 + 4;
                }
                uVar45 = uVar45 & 3;
                if (uVar45 != 0) {
                  if (uVar19 < local_938[uVar50]) {
                    *(ushort *)((int)&local_928 + uVar19 * 2) = uVar9;
                  }
                  if (uVar45 != 1) {
                    uVar50 = (uVar50 + 1) % 3;
                    if (uVar19 + 1 < local_938[uVar50]) {
                      *(ushort *)((int)&local_928 + (uVar19 + 1) * 2) = uVar9;
                    }
                    if ((uVar45 != 2) && (uVar19 + 2 < local_938[(uVar50 + 1) % 3])) {
                      *(ushort *)((int)&local_928 + (uVar19 + 2) * 2) = uVar9;
                    }
                  }
                }
              }
            }
            else {
              uVar28 = 0;
              uVar50 = 0;
              piVar43 = local_1280;
              uVar45 = 0;
              do {
                uVar38 = (uint)*(byte *)(local_1280[0x240] + uVar28);
                uVar28 = uVar28 + 1;
                uVar19 = uVar45;
                if (uVar38 != 0) {
                  uVar29 = 0;
                  iVar59 = 0xc;
                  do {
                    uVar19 = uVar28;
                    if (((((*(int *)((int)piVar43 + iVar59 + -0xc) != 0) ||
                          (uVar19 = uVar45, uVar38 - 1 == uVar29)) ||
                         (uVar19 = uVar28, piVar43[uVar29 + 1] != 0)) ||
                        ((uVar19 = uVar45, uVar29 - uVar38 == -2 ||
                         (uVar19 = uVar28, piVar43[uVar29 + 2] != 0)))) ||
                       ((uVar19 = uVar45, uVar29 - uVar38 == -3 ||
                        (uVar19 = uVar28, *(int *)((int)piVar43 + iVar59) != 0)))) break;
                    uVar29 = uVar29 + 4;
                    iVar59 = iVar59 + 0x10;
                    uVar19 = uVar45;
                  } while (uVar38 != uVar29);
                }
                uVar50 = uVar50 + uVar38;
                piVar43 = piVar43 + uVar38;
                uVar45 = uVar19;
              } while (uVar50 < 0x240);
              if (uVar19 != 0) {
                uVar9 = uVar9 & 0xfffe;
                if (uVar19 - 1 < 3) {
                  uVar45 = 0;
                }
                else {
                  uVar45 = 0;
                  puVar58 = puVar27;
                  do {
                    uVar45 = uVar45 + 4;
                    *(ushort *)(puVar58 + 2) = uVar9;
                    *(ushort *)((int)puVar58 + 10) = uVar9;
                    *(ushort *)(puVar58 + 3) = uVar9;
                    *(ushort *)((int)puVar58 + 0xe) = uVar9;
                    puVar58 = puVar58 + 2;
                  } while ((uVar19 & 0xfffffffc) != uVar45);
                }
                uVar19 = uVar19 & 3;
                if ((uVar19 != 0) &&
                   (*(ushort *)((int)&local_928 + uVar45 * 2) = uVar9, uVar19 != 1)) {
                  *(ushort *)((int)&local_928 + uVar45 * 2 + 2) = uVar9;
                  if (uVar19 != 2) {
                    *(ushort *)((int)local_924 + uVar45 * 2) = uVar9;
                  }
                }
              }
            }
            if ((int)(uVar17 << 0x13) < 0) {
              uVar9 = (&local_1c32)[iVar14 * 0x3a];
              iVar59 = 0;
              uVar17 = 0;
              do {
                bVar7 = *(byte *)(iVar16 + iVar59);
                uVar45 = (uint)bVar7;
                uVar10 = *(ushort *)((int)&local_928 + iVar59 * 2);
                if ((uVar10 & 1) != 0) {
                  if (local_1bb2[iVar59 + iVar35] == '\0') {
                    if (uVar45 != 0) {
                      bVar44 = local_1c26[iVar59 + iVar35];
                      if (bVar44 == 0) {
                        if (uVar45 - 1 < 3) {
                          uVar28 = 0;
                        }
                        else {
                          iVar18 = -0x10;
                          uVar50 = 0;
                          do {
                            iVar57 = iVar18 + uVar17 * 4 + -0x1b80;
                            uVar28 = uVar50 + 4;
                            iVar18 = iVar18 + 0x10;
                            local_1280[uVar17 + uVar50] =
                                 *(int *)((int)local_1b80 + iVar57 + 0x1b90);
                            *(int *)((int)local_1280 + iVar57 + 0x1b94) =
                                 local_1b80[uVar17 + uVar50 + 1];
                            *(int *)((int)local_1280 + iVar57 + 0x1b98) =
                                 local_1b80[uVar17 + uVar50 + 2];
                            *(int *)((int)local_1280 + iVar57 + 0x1b9c) =
                                 local_1b80[uVar17 + uVar50 + 3];
                            uVar50 = uVar28;
                          } while ((uVar45 & 0xfc) != uVar28);
                        }
                        if ((bVar7 & 3) != 0) {
                          iVar18 = uVar28 + uVar17;
                          local_1280[iVar18] = local_1b80[iVar18];
                          if (((uVar45 & 3) != 1) &&
                             (local_1280[iVar18 + 1] = local_1b80[iVar18 + 1], (uVar45 & 3) != 2)) {
                            local_1280[iVar18 + 2] = local_1b80[iVar18 + 2];
                          }
                        }
                      }
                      else {
                        uVar50 = uVar45 & 3;
                        iVar18 = *(int *)((uVar9 & 1) * 0x3c + -0x7fdccf50 +
                                         ((uint)bVar44 * 2 - 2 & 0xfffffffd)) + 0x8000 >> 0x10;
                        if ((bVar44 & 1) == 0) {
                          if (uVar45 - 1 < 3) {
                            uVar19 = 0;
                          }
                          else {
                            iVar57 = -0x10;
                            uVar28 = 0;
                            do {
                              iVar51 = iVar57 + uVar17 * 4 + -0x1b80;
                              uVar19 = uVar28 + 4;
                              iVar57 = iVar57 + 0x10;
                              iVar41 = local_1b80[uVar17 + uVar28 + 1];
                              local_1280[uVar17 + uVar28] =
                                   (*(int *)((int)local_1b80 + iVar51 + 0x1b90) + 0x800 >> 0xc) *
                                   iVar18;
                              *(int *)((int)local_1280 + iVar51 + 0x1b94) =
                                   (iVar41 + 0x800 >> 0xc) * iVar18;
                              *(int *)((int)local_1280 + iVar51 + 0x1b98) =
                                   (local_1b80[uVar17 + uVar28 + 2] + 0x800 >> 0xc) * iVar18;
                              *(int *)((int)local_1280 + iVar51 + 0x1b9c) =
                                   (local_1b80[uVar17 + uVar28 + 3] + 0x800 >> 0xc) * iVar18;
                              uVar28 = uVar19;
                            } while ((uVar45 & 0xfc) != uVar19);
                          }
                          if ((bVar7 & 3) != 0) {
                            iVar57 = uVar19 + uVar17;
                            local_1280[iVar57] = (local_1b80[iVar57] + 0x800 >> 0xc) * iVar18;
                            if ((uVar50 != 1) &&
                               (local_1280[iVar57 + 1] =
                                     (local_1b80[iVar57 + 1] + 0x800 >> 0xc) * iVar18, uVar50 != 2))
                            {
                              local_1280[iVar57 + 2] =
                                   (local_1b80[iVar57 + 2] + 0x800 >> 0xc) * iVar18;
                            }
                          }
                        }
                        else {
                          if (uVar45 - 1 < 3) {
                            uVar19 = 0;
                          }
                          else {
                            iVar57 = -0x10;
                            uVar28 = 0;
                            do {
                              iVar51 = iVar57 + uVar17 * 4 + -0x1b80;
                              uVar19 = uVar28 + 4;
                              iVar57 = iVar57 + 0x10;
                              iVar48 = *(int *)((int)local_1b80 + iVar51 + 0x1b90);
                              *(int *)((int)local_1b80 + iVar51 + 0x1b90) =
                                   (iVar48 + 0x800 >> 0xc) * iVar18;
                              iVar41 = local_1b80[uVar17 + uVar28 + 1];
                              local_1280[uVar17 + uVar28] = iVar48;
                              local_1b80[uVar17 + uVar28 + 1] = (iVar41 + 0x800 >> 0xc) * iVar18;
                              *(int *)((int)local_1280 + iVar51 + 0x1b94) = iVar41;
                              iVar41 = local_1b80[uVar17 + uVar28 + 2];
                              local_1b80[uVar17 + uVar28 + 2] = (iVar41 + 0x800 >> 0xc) * iVar18;
                              *(int *)((int)local_1280 + iVar51 + 0x1b98) = iVar41;
                              iVar41 = local_1b80[uVar17 + uVar28 + 3];
                              local_1b80[uVar17 + uVar28 + 3] = (iVar41 + 0x800 >> 0xc) * iVar18;
                              *(int *)((int)local_1280 + iVar51 + 0x1b9c) = iVar41;
                              uVar28 = uVar19;
                            } while ((uVar45 & 0xfc) != uVar19);
                          }
                          if ((bVar7 & 3) != 0) {
                            iVar57 = uVar19 + uVar17;
                            iVar51 = local_1b80[iVar57];
                            local_1b80[iVar57] = (iVar51 + 0x800 >> 0xc) * iVar18;
                            local_1280[iVar57] = iVar51;
                            if (uVar50 != 1) {
                              local_1280[iVar57 + 1] = local_1b80[iVar57 + 1];
                              local_1b80[iVar57 + 1] =
                                   (local_1b80[iVar57 + 1] + 0x800 >> 0xc) * iVar18;
                              if (uVar50 != 2) {
                                local_1280[iVar57 + 2] = local_1b80[iVar57 + 2];
                                local_1b80[iVar57 + 2] =
                                     (local_1b80[iVar57 + 2] + 0x800 >> 0xc) * iVar18;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                  else {
                    *(ushort *)((int)&local_928 + iVar59 * 2) = uVar10 & 0xfffe;
                  }
                }
                uVar17 = uVar17 + uVar45;
                iVar59 = iVar59 + 1;
              } while (uVar17 < 0x240);
            }
            else {
              iVar59 = 0;
              uVar17 = 0;
              do {
                uVar9 = *(ushort *)((int)&local_928 + iVar59 * 2);
                bVar7 = *(byte *)(iVar16 + iVar59);
                uVar45 = (uint)bVar7;
                if ((uVar9 & 1) != 0) {
                  uVar50 = (uint)local_1c26[iVar59 + iVar35];
                  if (uVar50 < 7) {
                    if (uVar45 != 0) {
                      iVar57 = *(int *)(uVar50 * 4 + -0x7fdcced8) + 0x8000 >> 0x10;
                      iVar18 = *(int *)((6 - uVar50) * 4 + -0x7fdcced8) + 0x8000 >> 0x10;
                      if (uVar45 - 1 < 3) {
                        uVar28 = 0;
                      }
                      else {
                        iVar51 = -0x10;
                        uVar50 = 0;
                        do {
                          iVar48 = iVar51 + uVar17 * 4 + -0x1b80;
                          uVar28 = uVar50 + 4;
                          iVar51 = iVar51 + 0x10;
                          iVar41 = *(int *)((int)local_1b80 + iVar48 + 0x1b90) + 0x800 >> 0xc;
                          *(int *)((int)local_1b80 + iVar48 + 0x1b90) = iVar41 * iVar57;
                          iVar31 = local_1b80[uVar17 + uVar50 + 1];
                          local_1280[uVar17 + uVar50] = iVar18 * iVar41;
                          iVar41 = iVar31 + 0x800 >> 0xc;
                          local_1b80[uVar17 + uVar50 + 1] = iVar41 * iVar57;
                          *(int *)((int)local_1280 + iVar48 + 0x1b94) = iVar18 * iVar41;
                          iVar41 = local_1b80[uVar17 + uVar50 + 2] + 0x800 >> 0xc;
                          local_1b80[uVar17 + uVar50 + 2] = iVar41 * iVar57;
                          *(int *)((int)local_1280 + iVar48 + 0x1b98) = iVar18 * iVar41;
                          iVar41 = local_1b80[uVar17 + uVar50 + 3] + 0x800 >> 0xc;
                          local_1b80[uVar17 + uVar50 + 3] = iVar41 * iVar57;
                          *(int *)((int)local_1280 + iVar48 + 0x1b9c) = iVar41 * iVar18;
                          uVar50 = uVar28;
                        } while ((uVar45 & 0xfc) != uVar28);
                      }
                      if ((bVar7 & 3) != 0) {
                        iVar41 = uVar28 + uVar17;
                        iVar51 = local_1b80[iVar41] + 0x800 >> 0xc;
                        local_1b80[iVar41] = iVar51 * iVar57;
                        local_1280[iVar41] = iVar51 * iVar18;
                        if ((uVar45 & 3) != 1) {
                          iVar51 = local_1b80[iVar41 + 1] + 0x800 >> 0xc;
                          local_1b80[iVar41 + 1] = iVar51 * iVar57;
                          local_1280[iVar41 + 1] = iVar18 * iVar51;
                          if ((uVar45 & 3) != 2) {
                            iVar51 = local_1b80[iVar41 + 2] + 0x800 >> 0xc;
                            local_1b80[iVar41 + 2] = iVar51 * iVar57;
                            local_1280[iVar41 + 2] = iVar18 * iVar51;
                          }
                        }
                      }
                    }
                  }
                  else {
                    *(ushort *)((int)&local_928 + iVar59 * 2) = uVar9 & 0xfffe;
                  }
                }
                uVar17 = uVar17 + uVar45;
                iVar59 = iVar59 + 1;
              } while (uVar17 < 0x240);
            }
          }
          if ((int)(uVar36 << 0x1e) < 0) {
            iVar59 = 0;
            uVar36 = 0;
            *(uint *)(param_2 + 0x18) = *(uint *)(param_2 + 0x18) | 0x200;
            do {
              bVar7 = *(byte *)(iVar16 + iVar59);
              uVar17 = (uint)bVar7;
              if ((uVar17 != 0) && (*(short *)((int)&local_928 + iVar59 * 2) == 2)) {
                if (uVar17 - 1 < 3) {
                  uVar50 = 0;
                }
                else {
                  iVar18 = -0x10;
                  uVar45 = 0;
                  do {
                    iVar57 = iVar18 + uVar36 * 4 + -0x1b80;
                    uVar50 = uVar45 + 4;
                    iVar18 = iVar18 + 0x10;
                    iVar51 = local_1280[uVar36 + uVar45];
                    iVar41 = *(int *)((int)local_1b80 + iVar57 + 0x1b90) + 0x800;
                    *(int *)((int)local_1b80 + iVar57 + 0x1b90) = (iVar41 + iVar51 >> 0xc) * 0xb50;
                    local_1280[uVar36 + uVar45] = (iVar41 - iVar51 >> 0xc) * 0xb50;
                    iVar51 = local_1b80[uVar36 + uVar45 + 1];
                    iVar41 = *(int *)((int)local_1280 + iVar57 + 0x1b94);
                    local_1b80[uVar36 + uVar45 + 1] = (iVar51 + 0x800 + iVar41 >> 0xc) * 0xb50;
                    *(int *)((int)local_1280 + iVar57 + 0x1b94) =
                         ((iVar51 + 0x800) - iVar41 >> 0xc) * 0xb50;
                    iVar41 = *(int *)((int)local_1280 + iVar57 + 0x1b98);
                    iVar51 = local_1b80[uVar36 + uVar45 + 2];
                    local_1b80[uVar36 + uVar45 + 2] = (iVar51 + 0x800 + iVar41 >> 0xc) * 0xb50;
                    *(int *)((int)local_1280 + iVar57 + 0x1b98) =
                         ((iVar51 + 0x800) - iVar41 >> 0xc) * 0xb50;
                    iVar41 = *(int *)((int)local_1280 + iVar57 + 0x1b9c);
                    iVar51 = local_1b80[uVar36 + uVar45 + 3];
                    local_1b80[uVar36 + uVar45 + 3] = (iVar51 + 0x800 + iVar41 >> 0xc) * 0xb50;
                    *(int *)((int)local_1280 + iVar57 + 0x1b9c) =
                         ((iVar51 + 0x800) - iVar41 >> 0xc) * 0xb50;
                    uVar45 = uVar50;
                  } while ((uVar17 & 0xfc) != uVar50);
                }
                if ((bVar7 & 3) != 0) {
                  iVar18 = uVar50 + uVar36;
                  iVar57 = local_1b80[iVar18];
                  local_1b80[iVar18] = (iVar57 + 0x800 + local_1280[iVar18] >> 0xc) * 0xb50;
                  local_1280[iVar18] = ((iVar57 + 0x800) - local_1280[iVar18] >> 0xc) * 0xb50;
                  if ((uVar17 & 3) != 1) {
                    iVar57 = local_1b80[iVar18 + 1];
                    local_1b80[iVar18 + 1] =
                         (iVar57 + 0x800 + local_1280[iVar18 + 1] >> 0xc) * 0xb50;
                    local_1280[iVar18 + 1] =
                         ((iVar57 + 0x800) - local_1280[iVar18 + 1] >> 0xc) * 0xb50;
                    if ((uVar17 & 3) != 2) {
                      iVar57 = local_1b80[iVar18 + 2];
                      local_1b80[iVar18 + 2] =
                           (iVar57 + 0x800 + local_1280[iVar18 + 2] >> 0xc) * 0xb50;
                      local_1280[iVar18 + 2] =
                           ((iVar57 + 0x800) - local_1280[iVar18 + 2] >> 0xc) * 0xb50;
                    }
                  }
                }
              }
              uVar36 = uVar36 + uVar17;
              iVar59 = iVar59 + 1;
            } while (uVar36 < 0x240);
          }
        }
        uVar36 = 0;
        local_1c94 = (uint *)0x90;
        local_1c9c = 1;
        local_1c80 = local_1d10;
        local_1c88 = local_1b80;
        local_1c98 = (byte *)local_1290;
        do {
          iVar16 = uVar36 * 0x3a + iVar35;
          pbVar42 = local_1c74 + iVar16 + 0xb;
          piVar43 = local_1b80 + uVar36 * 0x240;
          if (*pbVar42 == 2) {
            bVar7 = local_1c74[iVar16 + 10];
            pbVar46 = (byte *)local_1280[uVar36 + 0x240];
            uVar17 = 0;
            if ((bVar7 & 8) == 0) {
              uVar45 = 0;
            }
            else {
              uVar45 = 0;
              do {
                if (0x23 < *pbVar46 + uVar45) {
                  pbVar46 = pbVar46 + 1;
                  break;
                }
                uVar45 = *pbVar46 + uVar45 + (uint)pbVar46[1];
                if (0x23 < uVar45) {
                  pbVar46 = pbVar46 + 2;
                  break;
                }
                uVar45 = uVar45 + pbVar46[2];
                if (0x23 < uVar45) {
                  pbVar46 = pbVar46 + 3;
                  break;
                }
                pbVar55 = pbVar46 + 3;
                pbVar46 = pbVar46 + 4;
                uVar45 = *pbVar55 + uVar45;
              } while (uVar45 < 0x24);
              uVar45 = 2;
            }
            iVar59 = uVar45 * 0x12;
            local_938[0] = uVar45;
            local_938[1] = uVar45;
            local_938[2] = uVar45;
            uVar50 = (uint)*pbVar46;
            local_1280[0x244] = 0;
            local_1280[0x242] = 0;
            local_1280[0x243] = 0;
            pbVar46 = pbVar46 + 1;
            do {
              pbVar55 = pbVar46;
              if (uVar50 == 0) {
                pbVar55 = pbVar46 + 1;
                uVar50 = (uint)*pbVar46;
                uVar17 = (uVar17 + 1) % 3;
              }
              uVar28 = local_938[uVar17];
              iVar18 = local_1280[uVar17 + 0x242];
              iVar57 = iVar18 + 1;
              local_1280[uVar17 + 0x242] = iVar57;
              (&local_928)[uVar28 * 0x12 + uVar17 * 6 + iVar18] = local_1c88[iVar59];
              if (iVar57 == 6) {
                local_1280[uVar17 + 0x242] = 0;
                local_938[uVar17] = uVar28 + 1;
              }
              iVar59 = iVar59 + 1;
              uVar50 = uVar50 - 1;
              pbVar46 = pbVar55;
            } while (iVar59 != 0x240);
            thunk_EXT_FUN_0000f75c
                      (piVar43 + uVar45 * 0x12,&local_928 + uVar45 * 0x12,uVar45 * -0x48 + 0x900);
            if ((bVar7 & 8) != 0) {
              uVar22 = 0x24;
              goto LAB_681668a0;
            }
          }
          else {
            uVar22 = 0x240;
LAB_681668a0:
            FUN_680023e8(piVar43,uVar22);
          }
          iVar59 = param_2 + uVar36 * 0x1200 + iVar14 * 0x900;
          piVar56 = (int *)(iVar59 + 0x2c);
          if (*pbVar42 == 2 && (local_1c74[iVar16 + 10] & 8) == 0) {
            FUN_68003120(piVar43,&local_928);
            iVar18 = *piVar52;
            iVar16 = iVar18 + uVar36 * 0x900;
            *piVar56 = *(int *)(iVar18 + uVar36 * 0x900) + local_928;
            *(int *)(iVar18 + uVar36 * 0x900) = local_8e0;
            *(uint *)(iVar59 + 0xac) = *(int *)(iVar16 + 4) + local_924[0];
            *(int *)(iVar16 + 4) = local_8dc;
            *(uint *)(iVar59 + 300) = *(int *)(iVar16 + 8) + local_924[1];
            *(int *)(iVar16 + 8) = local_8d8;
            *(uint *)(iVar59 + 0x1ac) = *(int *)(iVar16 + 0xc) + local_924[2];
            *(int *)(iVar16 + 0xc) = local_8d4;
            *(uint *)(iVar59 + 0x22c) = *(int *)(iVar16 + 0x10) + local_924[3];
            *(undefined4 *)(iVar16 + 0x10) = local_8d0;
            *(int *)(iVar59 + 0x2ac) = *(int *)(iVar16 + 0x14) + local_914;
            *(undefined4 *)(iVar16 + 0x14) = local_8cc;
            *(int *)(iVar59 + 0x32c) = *(int *)(iVar16 + 0x18) + local_910;
            *(undefined4 *)(iVar16 + 0x18) = local_8c8;
            *(int *)(iVar59 + 0x3ac) = *(int *)(iVar16 + 0x1c) + local_90c;
            *(undefined4 *)(iVar16 + 0x1c) = local_8c4;
            *(int *)(iVar59 + 0x42c) = *(int *)(iVar16 + 0x20) + local_908;
            *(undefined4 *)(iVar16 + 0x20) = local_8c0;
            *(int *)(iVar59 + 0x4ac) = *(int *)(iVar16 + 0x24) + local_904;
            *(undefined4 *)(iVar16 + 0x24) = local_8bc;
            *(int *)(iVar59 + 0x52c) = *(int *)(iVar16 + 0x28) + local_900;
            *(undefined4 *)(iVar16 + 0x28) = local_8b8;
            *(int *)(iVar59 + 0x5ac) = *(int *)(iVar16 + 0x2c) + local_8fc;
            *(undefined4 *)(iVar16 + 0x2c) = local_8b4;
            *(int *)(iVar59 + 0x62c) = *(int *)(iVar16 + 0x30) + local_8f8;
            *(undefined4 *)(iVar16 + 0x30) = local_8b0;
            *(int *)(iVar59 + 0x6ac) = *(int *)(iVar16 + 0x34) + local_8f4;
            *(undefined4 *)(iVar16 + 0x34) = local_8ac;
            *(int *)(iVar59 + 0x72c) = *(int *)(iVar16 + 0x38) + local_8f0;
            *(undefined4 *)(iVar16 + 0x38) = local_8a8;
            *(int *)(iVar59 + 0x7ac) = *(int *)(iVar16 + 0x3c) + local_8ec;
            *(undefined4 *)(iVar16 + 0x3c) = local_8a4;
            *(int *)(iVar59 + 0x82c) = *(int *)(iVar16 + 0x40) + local_8e8;
            *(undefined4 *)(iVar16 + 0x40) = local_8a0;
            *(int *)(iVar59 + 0x8ac) = *(int *)(iVar16 + 0x44) + local_8e4;
            *(undefined4 *)(iVar16 + 0x44) = local_89c;
            FUN_68003120(auStack_1b38 + uVar36 * 0x900,&local_928);
          }
          else {
            bVar7 = *pbVar42;
            if ((local_1c74[iVar16 + 10] & 8) != 0) {
              bVar7 = 0;
            }
            FUN_680025e0(piVar43,&local_928,bVar7);
            iVar18 = *piVar52;
            iVar16 = iVar18 + uVar36 * 0x900;
            *piVar56 = *(int *)(iVar18 + uVar36 * 0x900) + local_928;
            *(int *)(iVar18 + uVar36 * 0x900) = local_8e0;
            *(uint *)(iVar59 + 0xac) = *(int *)(iVar16 + 4) + local_924[0];
            *(int *)(iVar16 + 4) = local_8dc;
            *(uint *)(iVar59 + 300) = *(int *)(iVar16 + 8) + local_924[1];
            *(int *)(iVar16 + 8) = local_8d8;
            *(uint *)(iVar59 + 0x1ac) = *(int *)(iVar16 + 0xc) + local_924[2];
            *(int *)(iVar16 + 0xc) = local_8d4;
            *(uint *)(iVar59 + 0x22c) = *(int *)(iVar16 + 0x10) + local_924[3];
            *(undefined4 *)(iVar16 + 0x10) = local_8d0;
            *(int *)(iVar59 + 0x2ac) = *(int *)(iVar16 + 0x14) + local_914;
            *(undefined4 *)(iVar16 + 0x14) = local_8cc;
            *(int *)(iVar59 + 0x32c) = *(int *)(iVar16 + 0x18) + local_910;
            *(undefined4 *)(iVar16 + 0x18) = local_8c8;
            *(int *)(iVar59 + 0x3ac) = *(int *)(iVar16 + 0x1c) + local_90c;
            *(undefined4 *)(iVar16 + 0x1c) = local_8c4;
            *(int *)(iVar59 + 0x42c) = *(int *)(iVar16 + 0x20) + local_908;
            *(undefined4 *)(iVar16 + 0x20) = local_8c0;
            *(int *)(iVar59 + 0x4ac) = *(int *)(iVar16 + 0x24) + local_904;
            *(undefined4 *)(iVar16 + 0x24) = local_8bc;
            *(int *)(iVar59 + 0x52c) = *(int *)(iVar16 + 0x28) + local_900;
            *(undefined4 *)(iVar16 + 0x28) = local_8b8;
            *(int *)(iVar59 + 0x5ac) = *(int *)(iVar16 + 0x2c) + local_8fc;
            *(undefined4 *)(iVar16 + 0x2c) = local_8b4;
            *(int *)(iVar59 + 0x62c) = *(int *)(iVar16 + 0x30) + local_8f8;
            *(undefined4 *)(iVar16 + 0x30) = local_8b0;
            *(int *)(iVar59 + 0x6ac) = *(int *)(iVar16 + 0x34) + local_8f4;
            *(undefined4 *)(iVar16 + 0x34) = local_8ac;
            *(int *)(iVar59 + 0x72c) = *(int *)(iVar16 + 0x38) + local_8f0;
            *(undefined4 *)(iVar16 + 0x38) = local_8a8;
            *(int *)(iVar59 + 0x7ac) = *(int *)(iVar16 + 0x3c) + local_8ec;
            *(undefined4 *)(iVar16 + 0x3c) = local_8a4;
            *(int *)(iVar59 + 0x82c) = *(int *)(iVar16 + 0x40) + local_8e8;
            *(undefined4 *)(iVar16 + 0x40) = local_8a0;
            *(int *)(iVar59 + 0x8ac) = *(int *)(iVar16 + 0x44) + local_8e4;
            *(undefined4 *)(iVar16 + 0x44) = local_89c;
            FUN_680025e0(auStack_1b38 + uVar36 * 0x900,&local_928,bVar7);
          }
          iVar16 = *piVar52 + uVar36 * 0x900;
          *(uint *)(iVar59 + 0x30) = local_928 + *(int *)(iVar16 + 0x48);
          *(int *)(iVar16 + 0x48) = local_8e0;
          *(uint *)(iVar59 + 0xb0) = *(int *)(iVar16 + 0x4c) + local_924[0];
          *(int *)(iVar16 + 0x4c) = local_8dc;
          *(uint *)(iVar59 + 0x130) = *(int *)(iVar16 + 0x50) + local_924[1];
          *(int *)(iVar16 + 0x50) = local_8d8;
          *(uint *)(iVar59 + 0x1b0) = *(int *)(iVar16 + 0x54) + local_924[2];
          *(int *)(iVar16 + 0x54) = local_8d4;
          *(uint *)(iVar59 + 0x230) = *(int *)(iVar16 + 0x58) + local_924[3];
          *(undefined4 *)(iVar16 + 0x58) = local_8d0;
          *(int *)(iVar59 + 0x2b0) = *(int *)(iVar16 + 0x5c) + local_914;
          *(undefined4 *)(iVar16 + 0x5c) = local_8cc;
          *(int *)(iVar59 + 0x330) = *(int *)(iVar16 + 0x60) + local_910;
          *(undefined4 *)(iVar16 + 0x60) = local_8c8;
          *(int *)(iVar59 + 0x3b0) = *(int *)(iVar16 + 100) + local_90c;
          *(undefined4 *)(iVar16 + 100) = local_8c4;
          *(int *)(iVar59 + 0x430) = *(int *)(iVar16 + 0x68) + local_908;
          *(undefined4 *)(iVar16 + 0x68) = local_8c0;
          *(int *)(iVar59 + 0x4b0) = *(int *)(iVar16 + 0x6c) + local_904;
          *(undefined4 *)(iVar16 + 0x6c) = local_8bc;
          *(int *)(iVar59 + 0x530) = *(int *)(iVar16 + 0x70) + local_900;
          *(undefined4 *)(iVar16 + 0x70) = local_8b8;
          *(int *)(iVar59 + 0x5b0) = *(int *)(iVar16 + 0x74) + local_8fc;
          *(undefined4 *)(iVar16 + 0x74) = local_8b4;
          *(int *)(iVar59 + 0x630) = *(int *)(iVar16 + 0x78) + local_8f8;
          *(undefined4 *)(iVar16 + 0x78) = local_8b0;
          *(int *)(iVar59 + 0x6b0) = *(int *)(iVar16 + 0x7c) + local_8f4;
          *(undefined4 *)(iVar16 + 0x7c) = local_8ac;
          *(int *)(iVar59 + 0x730) = *(int *)(iVar16 + 0x80) + local_8f0;
          *(undefined4 *)(iVar16 + 0x80) = local_8a8;
          *(int *)(iVar59 + 0x7b0) = *(int *)(iVar16 + 0x84) + local_8ec;
          *(undefined4 *)(iVar16 + 0x84) = local_8a4;
          *(int *)(iVar59 + 0x830) = *(int *)(iVar16 + 0x88) + local_8e8;
          *(undefined4 *)(iVar16 + 0x88) = local_8a0;
          *(int *)(iVar59 + 0x8b0) = *(int *)(iVar16 + 0x8c) + local_8e4;
          *(undefined4 *)(iVar16 + 0x8c) = local_89c;
          *(int *)(iVar59 + 0xb0) = -*(int *)(iVar59 + 0xb0);
          *(int *)(iVar59 + 0x1b0) = -*(int *)(iVar59 + 0x1b0);
          *(int *)(iVar59 + 0x2b0) = -*(int *)(iVar59 + 0x2b0);
          *(int *)(iVar59 + 0x3b0) = -*(int *)(iVar59 + 0x3b0);
          *(int *)(iVar59 + 0x4b0) = -*(int *)(iVar59 + 0x4b0);
          *(int *)(iVar59 + 0x5b0) = -*(int *)(iVar59 + 0x5b0);
          *(int *)(iVar59 + 0x6b0) = -*(int *)(iVar59 + 0x6b0);
          *(int *)(iVar59 + 0x7b0) = -*(int *)(iVar59 + 0x7b0);
          *(int *)(iVar59 + 0x8b0) = -*(int *)(iVar59 + 0x8b0);
          uVar17 = 0x241;
          pbVar46 = local_1c98;
          do {
            if (uVar17 - 1 < 0x25) {
LAB_68166dc0:
              uVar45 = 0x24;
              break;
            }
            uVar45 = uVar17 - 1;
            if (*(int *)((int)pbVar46 + 0xc) != 0) break;
            if (uVar17 - 2 < 0x25) goto LAB_68166dc0;
            uVar45 = uVar17 - 2;
            if (*(int *)((int)pbVar46 + 8) != 0) break;
            if (uVar17 - 3 < 0x25) goto LAB_68166dc0;
            uVar45 = uVar17 - 3;
            if (*(int *)((int)pbVar46 + 4) != 0) break;
            uVar17 = uVar17 - 4;
            if (uVar17 < 0x25) goto LAB_68166dc0;
            iVar16 = *(int *)pbVar46;
            uVar45 = uVar17;
            pbVar46 = (byte *)((int)pbVar46 + -0x10);
          } while (iVar16 == 0);
          bVar7 = *pbVar42;
          uVar50 = (0x240 - uVar45) / 0x12;
          uVar17 = -((0x240 - uVar45) / 0x12);
          uVar45 = uVar17 + 0x20;
          if (bVar7 == 2) {
            if (uVar45 < 3) goto LAB_68166f72;
            uVar28 = 2;
            iVar16 = 0;
            iVar59 = 0;
            do {
              FUN_68003120((int)local_1c88 + iVar59 + 0x90,&local_928);
              FUN_68003790(&local_928,*piVar52 + (int)local_1c94 + iVar59,piVar56,uVar28);
              if ((uVar28 & 1) != 0) {
                iVar18 = local_1c80 + iVar16;
                *(int *)(iVar18 + 0xb4) = -*(int *)(iVar18 + 0xb4);
                *(int *)(iVar18 + 0x1b4) = -*(int *)(iVar18 + 0x1b4);
                *(int *)(iVar18 + 0x2b4) = -*(int *)(iVar18 + 0x2b4);
                *(int *)(iVar18 + 0x3b4) = -*(int *)(iVar18 + 0x3b4);
                *(int *)(iVar18 + 0x4b4) = -*(int *)(iVar18 + 0x4b4);
                *(int *)(iVar18 + 0x5b4) = -*(int *)(iVar18 + 0x5b4);
                *(int *)(iVar18 + 0x6b4) = -*(int *)(iVar18 + 0x6b4);
                *(int *)(iVar18 + 0x7b4) = -*(int *)(iVar18 + 0x7b4);
                *(int *)(iVar18 + 0x8b4) = -*(int *)(iVar18 + 0x8b4);
              }
              iVar16 = iVar16 + 4;
              uVar28 = uVar28 + 1;
              iVar59 = iVar59 + 0x48;
            } while (uVar50 * 4 + -0x78 + iVar16 != 0);
LAB_68166f54:
            if (uVar45 < 0x20) goto LAB_68166f72;
          }
          else {
            if (2 < uVar45) {
              uVar28 = 2;
              iVar16 = 0;
              puVar58 = local_1c94;
              while( true ) {
                FUN_680025e0((int)local_1b80 + (int)puVar58,&local_928,bVar7);
                FUN_68003790(&local_928,*piVar52 + (int)puVar58,piVar56,uVar28);
                if ((uVar28 & 1) != 0) {
                  iVar59 = local_1c80 + iVar16;
                  *(int *)(iVar59 + 0xb4) = -*(int *)(iVar59 + 0xb4);
                  *(int *)(iVar59 + 0x1b4) = -*(int *)(iVar59 + 0x1b4);
                  *(int *)(iVar59 + 0x2b4) = -*(int *)(iVar59 + 0x2b4);
                  *(int *)(iVar59 + 0x3b4) = -*(int *)(iVar59 + 0x3b4);
                  *(int *)(iVar59 + 0x4b4) = -*(int *)(iVar59 + 0x4b4);
                  *(int *)(iVar59 + 0x5b4) = -*(int *)(iVar59 + 0x5b4);
                  *(int *)(iVar59 + 0x6b4) = -*(int *)(iVar59 + 0x6b4);
                  *(int *)(iVar59 + 0x7b4) = -*(int *)(iVar59 + 0x7b4);
                  *(int *)(iVar59 + 0x8b4) = -*(int *)(iVar59 + 0x8b4);
                }
                if (uVar50 * 4 + -0x74 + iVar16 == 0) break;
                uVar28 = uVar28 + 1;
                puVar58 = (uint *)((int)puVar58 + 0x48);
                iVar16 = iVar16 + 4;
                bVar7 = *pbVar42;
              }
              goto LAB_68166f54;
            }
LAB_68166f72:
            iVar18 = uVar50 * -0x48;
            iVar59 = *piVar52 + local_1c9c * 0x900 + 0x44;
            iVar16 = uVar50 * -4;
            do {
              iVar57 = iVar59 + iVar18;
              iVar41 = local_1c80 + uVar17 * 4;
              *(undefined4 *)(iVar41 + 0xac) = *(undefined4 *)(iVar57 + -0x44);
              *(undefined4 *)(iVar57 + -0x44) = 0;
              *(undefined4 *)(iVar41 + 300) = *(undefined4 *)(iVar57 + -0x40);
              *(undefined4 *)(iVar57 + -0x40) = 0;
              *(undefined4 *)(iVar41 + 0x1ac) = *(undefined4 *)(iVar57 + -0x3c);
              *(undefined4 *)(iVar57 + -0x3c) = 0;
              *(undefined4 *)(iVar41 + 0x22c) = *(undefined4 *)(iVar57 + -0x38);
              *(undefined4 *)(iVar57 + -0x38) = 0;
              *(undefined4 *)(iVar41 + 0x2ac) = *(undefined4 *)(iVar57 + -0x34);
              *(undefined4 *)(iVar57 + -0x34) = 0;
              *(undefined4 *)(iVar41 + 0x32c) = *(undefined4 *)(iVar57 + -0x30);
              *(undefined4 *)(iVar57 + -0x30) = 0;
              *(undefined4 *)(iVar41 + 0x3ac) = *(undefined4 *)(iVar57 + -0x2c);
              iVar51 = local_1c80 + iVar16;
              *(undefined4 *)(iVar57 + -0x2c) = 0;
              *(undefined4 *)(iVar51 + 0x42c) = *(undefined4 *)(iVar57 + -0x28);
              *(undefined4 *)(iVar57 + -0x28) = 0;
              *(undefined4 *)(iVar51 + 0x4ac) = *(undefined4 *)(iVar57 + -0x24);
              *(undefined4 *)(iVar57 + -0x24) = 0;
              *(undefined4 *)(iVar51 + 0x52c) = *(undefined4 *)(iVar57 + -0x20);
              *(undefined4 *)(iVar57 + -0x20) = 0;
              *(undefined4 *)(iVar51 + 0x5ac) = *(undefined4 *)(iVar57 + -0x1c);
              *(undefined4 *)(iVar57 + -0x1c) = 0;
              *(undefined4 *)(iVar51 + 0x62c) = *(undefined4 *)(iVar57 + -0x18);
              *(undefined4 *)(iVar57 + -0x18) = 0;
              *(undefined4 *)(iVar51 + 0x6ac) = *(undefined4 *)(iVar57 + -0x14);
              *(undefined4 *)(iVar57 + -0x14) = 0;
              *(undefined4 *)(iVar51 + 0x72c) = *(undefined4 *)(iVar57 + -0x10);
              *(undefined4 *)(iVar57 + -0x10) = 0;
              *(undefined4 *)(iVar51 + 0x7ac) = *(undefined4 *)(iVar57 + -0xc);
              *(undefined4 *)(iVar57 + -0xc) = 0;
              *(undefined4 *)(iVar51 + 0x82c) = *(undefined4 *)(iVar57 + -8);
              *(undefined4 *)(iVar57 + -8) = 0;
              *(undefined4 *)(iVar51 + 0x8ac) = *(undefined4 *)(iVar57 + -4);
              *(undefined4 *)(iVar57 + -4) = 0;
              *(undefined4 *)(iVar51 + 0x92c) = *(undefined4 *)(iVar59 + iVar18);
              *(undefined4 *)(iVar59 + iVar18) = 0;
              if ((uVar17 & 1) != 0) {
                *(int *)(iVar41 + 300) = -*(int *)(iVar41 + 300);
                *(int *)(iVar41 + 0x22c) = -*(int *)(iVar41 + 0x22c);
                iVar57 = *(int *)(iVar51 + 0x42c);
                *(int *)(iVar41 + 0x32c) = -*(int *)(iVar41 + 0x32c);
                *(int *)(iVar51 + 0x42c) = -iVar57;
                *(int *)(iVar51 + 0x52c) = -*(int *)(iVar51 + 0x52c);
                *(int *)(iVar51 + 0x62c) = -*(int *)(iVar51 + 0x62c);
                *(int *)(iVar51 + 0x72c) = -*(int *)(iVar51 + 0x72c);
                *(int *)(iVar51 + 0x82c) = -*(int *)(iVar51 + 0x82c);
                *(int *)(iVar51 + 0x92c) = -*(int *)(iVar51 + 0x92c);
              }
              bVar60 = uVar17 != 0xffffffff;
              uVar17 = uVar17 + 1;
              iVar59 = iVar59 + 0x48;
              iVar16 = iVar16 + 4;
            } while (bVar60);
          }
          local_1c88 = local_1c88 + 0x240;
          local_1c98 = (byte *)((int)local_1c98 + 0x900);
          uVar36 = uVar36 + 1;
          local_1c94 = (uint *)((int)local_1c94 + 0x900);
          local_1c80 = local_1c80 + 0x1200;
          local_1c9c = local_1c9c + 1;
        } while (uVar36 != uVar54);
        iVar14 = iVar14 + 1;
        puVar33 = puVar33 + 0x1d;
        pbVar21 = pbVar21 + 0x74;
        local_1d10 = local_1d10 + 0x900;
      } while (iVar14 != iVar15);
      uVar22 = 0;
LAB_68167b34:
      *(uint *)(param_1 + 0x24) = local_1b88;
      *(uint *)(param_1 + 0x28) = local_1b84;
      *(uint *)(param_1 + 0x2c) = uVar49 * 8 - local_1c84;
      goto joined_r0x68167b4e;
    }
  }
  else {
    if (local_1c7c <= *(uint *)(param_1 + 0x34)) {
      FUN_68060688(&local_1b88,
                   *(int *)(param_1 + 0x30) + (*(uint *)(param_1 + 0x34) - local_1c7c & 0x1fffffff))
      ;
      if (local_1c7c < uVar49) {
        uVar17 = *(uint *)(param_1 + 0x34);
        if (0xa07 < (uVar49 - local_1c7c) + uVar17) {
          uVar11 = 0x231;
          goto LAB_68164ddc;
        }
        iVar13 = *(int *)(param_1 + 0x30);
        uVar22 = FUN_68060530(iVar14);
        uVar36 = uVar49 - local_1c7c;
        thunk_EXT_FUN_0000f64e(iVar13 + (uVar17 & 0x1fffffff),uVar22,uVar36);
        *(uint *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + uVar36;
      }
      else {
        uVar36 = 0;
      }
      goto LAB_68164e12;
    }
    if (local_1cb0 == 0) {
      uVar11 = 0x235;
LAB_68164ddc:
      *(undefined2 *)(param_1 + 0x3c) = uVar11;
    }
  }
  uVar22 = 0xffffffff;
joined_r0x68167b4e:
  if (local_1cdc < uVar40) {
    if (uVar49 < local_1c7c) {
      uVar49 = local_1c7c - uVar49;
      if (uVar40 < uVar49 + local_1cdc) {
        uVar49 = uVar40 - local_1cdc;
      }
      uVar54 = *(uint *)(param_1 + 0x34);
      if (uVar49 < uVar54) {
        thunk_EXT_FUN_0000f6d8
                  (*(int *)(param_1 + 0x30),
                   (uVar54 - uVar49 & 0x1fffffff) + *(int *)(param_1 + 0x30),uVar49);
        *(uint *)(param_1 + 0x34) = uVar49;
        uVar54 = uVar49;
      }
    }
    else {
      uVar54 = 0;
      *(undefined4 *)(param_1 + 0x34) = 0;
    }
    thunk_EXT_FUN_0000f64e
              ((uVar54 & 0x1fffffff) + *(int *)(param_1 + 0x30),
               *(int *)(param_1 + 0x18) - (local_1cdc & 0x1fffffff),local_1cdc);
    *(uint *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + local_1cdc;
    return uVar22;
  }
  *(uint *)(param_1 + 0x34) = uVar40;
  thunk_EXT_FUN_0000f64e
            (*(undefined4 *)(param_1 + 0x30),*(int *)(param_1 + 0x18) - (uVar40 & 0x1fffffff));
  return uVar22;
}

