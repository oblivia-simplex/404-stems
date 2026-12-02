// FUN_680eef78 @ 0x680eef78 (40 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680eef78(void)

{
  ushort *puVar1;
  ushort uVar2;
  undefined4 uVar3;
  byte bVar4;
  char cVar5;
  char cVar6;
  undefined2 uVar7;
  int iVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  ushort *puVar11;
  uint uVar12;
  uint uVar13;
  char unaff_r5;
  uint uVar14;
  byte *pbVar15;
  char unaff_r10;
  
  FUN_68143090();
  FUN_6808d860(0x32);
  func_0x68145e30(0x80b62f0e,0);
  uVar3 = UnsignedSaturate(0,2);
  UnsignedDoesSaturate(0,2);
  bVar4 = (byte)uVar3;
  s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xe02] = bVar4 & 0xf;
  iVar8 = 0;
  uVar13 = 8;
  do {
    s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xdff] = unaff_r10;
    if ((*(ushort *)(iVar8 + -0x7fdd1e38) < 0x55) &&
       (uVar12 = (uint)*(ushort *)(iVar8 + -0x7fdd1e36), 0x53 < uVar12)) {
      uVar13 = uVar13 - 8;
LAB_6809dcae:
      if (_DAT_80231408 == 0) goto LAB_6809dda0;
      if (3 < uVar13) {
        uVar14 = 0;
        uVar12 = 0;
        do {
          if (uVar13 == *(ushort *)(&DAT_8023140e + uVar12 * 0xc)) {
            puVar11 = (ushort *)(&DAT_8023143e + uVar12 * 0xc);
            do {
              if (*(char *)((int)puVar11 + -0x2d) == '\0') {
LAB_6809dcca:
                uVar14 = *(uint *)(&DAT_80231408 + uVar12 * 0xc);
                break;
              }
              if (uVar13 != puVar11[-0x12]) {
                uVar12 = uVar12 + 1;
                break;
              }
              if (*(char *)((int)puVar11 + -0x21) == '\0') {
                uVar12 = uVar12 + 1;
                goto LAB_6809dcca;
              }
              if (uVar13 != puVar11[-0xc]) {
                uVar12 = uVar12 + 2;
                break;
              }
              if (*(char *)((int)puVar11 + -0x15) == '\0') {
                uVar12 = uVar12 + 2;
                goto LAB_6809dcca;
              }
              if (uVar13 != puVar11[-6]) {
                uVar12 = uVar12 + 3;
                break;
              }
              if (*(char *)((int)puVar11 + -9) == '\0') {
                uVar12 = uVar12 + 3;
                goto LAB_6809dcca;
              }
              uVar2 = *puVar11;
              uVar12 = uVar12 + 4;
              puVar11 = puVar11 + 0x18;
            } while (uVar13 == uVar2);
          }
          uVar12 = uVar12 + 1;
        } while (*(int *)(&DAT_80231408 + uVar12 * 0xc) != 0);
        unaff_r5 = '\0';
        if (uVar14 != 0) goto LAB_6809dd92;
        goto LAB_6809dda0;
      }
      uVar14 = _DAT_80231408;
      if (uVar13 != _DAT_8023140e) goto LAB_6809dd4e;
      goto LAB_6809dd92;
    }
    uVar12 = iVar8 + 0x8022e1c8;
    if ((*(ushort *)(iVar8 + -0x7fdd1e32) < 0x55) && (0x53 < *(ushort *)(iVar8 + -0x7fdd1e30))) {
      uVar13 = uVar13 - 7;
      goto LAB_6809dcae;
    }
    if ((*(ushort *)(iVar8 + -0x7fdd1e2c) < 0x55) && (0x53 < *(ushort *)(iVar8 + -0x7fdd1e2a))) {
      uVar13 = uVar13 - 6;
      goto LAB_6809dcae;
    }
    if ((*(ushort *)(iVar8 + -0x7fdd1e26) < 0x55) && (0x53 < *(ushort *)(iVar8 + -0x7fdd1e24))) {
      uVar13 = uVar13 - 5;
      goto LAB_6809dcae;
    }
    if ((*(ushort *)(iVar8 + -0x7fdd1e20) < 0x55) && (0x53 < *(ushort *)(iVar8 + -0x7fdd1e1e))) {
      uVar13 = uVar13 - 4;
      goto LAB_6809dcae;
    }
    if ((*(ushort *)(iVar8 + -0x7fdd1e1a) < 0x55) && (0x53 < *(ushort *)(iVar8 + -0x7fdd1e18))) {
      uVar13 = uVar13 - 3;
      goto LAB_6809dcae;
    }
    if ((*(ushort *)(iVar8 + -0x7fdd1e14) < 0x55) && (0x53 < *(ushort *)(iVar8 + -0x7fdd1e12))) {
      uVar13 = uVar13 - 2;
      goto LAB_6809dcae;
    }
    if ((*(ushort *)(iVar8 + -0x7fdd1e0e) < 0x55) && (0x53 < *(ushort *)(iVar8 + -0x7fdd1e0c))) {
      uVar13 = uVar13 - 1;
      goto LAB_6809dcae;
    }
    if ((*(ushort *)(iVar8 + -0x7fdd1e08) < 0x55) &&
       (uVar12 = (uint)*(ushort *)(iVar8 + -0x7fdd1e06), 0x53 < uVar12)) goto LAB_6809dcae;
    iVar8 = iVar8 + 0x36;
    uVar13 = uVar13 + 9;
  } while (iVar8 != 0x144);
  if (_DAT_80231408 != 0) {
    uVar13 = 0xffffffff;
LAB_6809dd4e:
    puVar11 = (ushort *)&DAT_80231426;
    do {
      uVar14 = *(uint *)(puVar11 + -9);
      if (uVar14 == 0) goto LAB_6809dda0;
      if (uVar13 == puVar11[-6]) break;
      uVar14 = *(uint *)(puVar11 + -3);
      if (uVar14 == 0) goto LAB_6809dda0;
      if (uVar13 == *puVar11) break;
      uVar14 = *(uint *)(puVar11 + 3);
      if (uVar14 == 0) goto LAB_6809dda0;
      if (uVar13 == puVar11[6]) break;
      uVar14 = *(uint *)(puVar11 + 9);
      if (uVar14 == 0) goto LAB_6809dda0;
      puVar1 = puVar11 + 0xc;
      puVar11 = puVar11 + 0x18;
    } while (uVar13 != *puVar1);
LAB_6809dd92:
    uVar12 = (uVar14 & 0xfffffff) >> 0x15;
    unaff_r5 = (char)((uVar14 & 0x1fffff) >> 0xe);
    s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xdff] = (char)((uVar14 & 0x3fff) >> 7);
  }
LAB_6809dda0:
  iVar8 = 0;
  s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xdfe] = unaff_r5;
  s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xdfd] = (char)uVar12;
  do {
    uVar13 = (uint)*(ushort *)(iVar8 + -0x7fdd1e38);
    if ((((((uVar13 < 0x55) && (0x53 < *(ushort *)(iVar8 + -0x7fdd1e36))) ||
          ((uVar13 = (uint)*(ushort *)(iVar8 + -0x7fdd1e32), uVar13 < 0x55 &&
           (0x53 < *(ushort *)(iVar8 + -0x7fdd1e30))))) ||
         ((uVar13 = (uint)*(ushort *)(iVar8 + -0x7fdd1e2c), uVar13 < 0x55 &&
          (0x53 < *(ushort *)(iVar8 + -0x7fdd1e2a))))) ||
        ((uVar13 = (uint)*(ushort *)(iVar8 + -0x7fdd1e26), uVar13 < 0x55 &&
         (0x53 < *(ushort *)(iVar8 + -0x7fdd1e24))))) ||
       (((((uVar13 = (uint)*(ushort *)(iVar8 + -0x7fdd1e20), uVar13 < 0x55 &&
           (0x53 < *(ushort *)(iVar8 + -0x7fdd1e1e))) ||
          ((uVar13 = (uint)*(ushort *)(iVar8 + -0x7fdd1e1a), uVar13 < 0x55 &&
           (0x53 < *(ushort *)(iVar8 + -0x7fdd1e18))))) ||
         ((uVar13 = (uint)*(ushort *)(iVar8 + -0x7fdd1e14), uVar13 < 0x55 &&
          (0x53 < *(ushort *)(iVar8 + -0x7fdd1e12))))) ||
        (((uVar13 = (uint)*(ushort *)(iVar8 + -0x7fdd1e0e), uVar13 < 0x55 &&
          (0x53 < *(ushort *)(iVar8 + -0x7fdd1e0c))) ||
         ((uVar13 = (uint)*(ushort *)(iVar8 + -0x7fdd1e08), uVar13 < 0x55 &&
          (0x53 < *(ushort *)(iVar8 + -0x7fdd1e06))))))))) goto joined_r0x6809deee;
    iVar8 = iVar8 + 0x36;
  } while (iVar8 != 0x144);
  uVar13 = (uint)_DAT_8022e1c2;
joined_r0x6809deee:
  if (uVar13 < 0x54) {
    uVar14 = 0x54 - uVar13 & 3;
    if (~uVar13 + 0x54 < 3) {
      s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xe00] = '\0';
    }
    else {
      iVar8 = -(0x54 - uVar13 & 0xfffffffc);
      s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xe00] = '\0';
      pbVar15 = (byte *)(uVar13 * 0x14 + -0x7fdd1caa);
      do {
        iVar8 = iVar8 + 4;
        uVar13 = uVar13 + 4;
        s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xe00] =
             s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xe00] + (pbVar15[-0x3c] & 3) * '\x02' +
             (pbVar15[-0x28] & 3) * '\x02' + (pbVar15[-0x14] & 3) * '\x02' + (*pbVar15 & 3) * '\x02'
        ;
        pbVar15 = pbVar15 + 0x50;
      } while (iVar8 != 0);
    }
    if (uVar14 != 0) {
      iVar8 = uVar13 * 0x14;
      s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xe00] =
           s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xe00] +
           (*(byte *)(iVar8 + -0x7fdd1ce6) & 3) * '\x02';
      if ((uVar14 != 1) &&
         (s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xe00] =
               s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xe00] +
               (*(byte *)(iVar8 + -0x7fdd1cd2) & 3) * '\x02', uVar14 != 2)) {
        s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xe00] =
             s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xe00] +
             (*(byte *)(iVar8 + -0x7fdd1cbe) & 3) * '\x02';
      }
    }
  }
  else {
    s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xe00] = '\0';
  }
  s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xe01] = bVar4 >> 4;
  s_o4__K_4___G_D_6d__KpKX_8_________80245d54._3587_2_ =
       CONCAT11(s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xe04],
                -((char)uVar12 + unaff_r5 + s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xdff] +
                  s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xe00] + (bVar4 >> 4) +
                 s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xe02])) & 0xff7f;
  puVar9 = (undefined1 *)FUN_680a88b8(4);
  puVar10 = (undefined1 *)FUN_680a88b8(4);
  cVar6 = s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xdf6];
  cVar5 = s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xdf5];
  puVar9[1] = s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xdf4];
  *puVar9 = 4;
  puVar9[2] = cVar5;
  puVar9[3] = cVar6;
  FUN_6809eeb0(puVar9,4);
  cVar5 = s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xdf9];
  *(undefined2 *)(puVar9 + 1) = s_o4__K_4___G_D_6d__KpKX_8_________80245d54._3575_2_;
  puVar9[3] = cVar5;
  *puVar9 = 4;
  FUN_6809eeb0(puVar9,4);
  cVar5 = s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xdfc];
  *(undefined2 *)(puVar9 + 1) = s_o4__K_4___G_D_6d__KpKX_8_________80245d54._3578_2_;
  puVar9[3] = cVar5;
  *puVar9 = 4;
  FUN_6809eeb0(puVar9,4);
  cVar5 = s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xdff];
  *(undefined2 *)(puVar9 + 1) = s_o4__K_4___G_D_6d__KpKX_8_________80245d54._3581_2_;
  puVar9[3] = cVar5;
  *puVar9 = 4;
  FUN_6809eeb0(puVar9,4);
  cVar5 = s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xe02];
  *(undefined2 *)(puVar9 + 1) = s_o4__K_4___G_D_6d__KpKX_8_________80245d54._3584_2_;
  puVar9[3] = cVar5;
  *puVar9 = 4;
  FUN_6809eeb0(puVar9,4);
  uVar7 = s_o4__K_4___G_D_6d__KpKX_8_________80245d54._3587_2_;
  *puVar10 = 6;
  *(undefined2 *)(puVar10 + 1) = uVar7;
  FUN_6809eeb0(puVar10,4);
  FUN_680a88f8(puVar9);
  FUN_680a88f8(puVar10);
  return;
}

