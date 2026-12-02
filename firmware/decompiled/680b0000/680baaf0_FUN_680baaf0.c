// FUN_680baaf0 @ 0x680baaf0 (290 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680baaf0(void)

{
  ushort *puVar1;
  char cVar2;
  char cVar3;
  undefined2 uVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  int iVar7;
  uint uVar8;
  ushort *puVar9;
  uint uVar10;
  undefined4 uVar11;
  uint uVar12;
  char unaff_r5;
  uint uVar13;
  ushort uVar14;
  byte *pbVar15;
  char unaff_r10;
  
  iVar7 = sys_get(&DAT_80591adc,0x22,0);
  FUN_680a2b80(0x82e01144,0x3c,DAT_80592599,0);
  if (DAT_80592599 == 0) {
    uVar14 = 0xffff;
    if (iVar7 != 1) {
      if (iVar7 != 0) goto LAB_680bab32;
      FUN_680a3d30(0x82dfeed0,0x276,0,1);
      FUN_680a3d30(0x82dfeed0,0x276,0,2);
      _DAT_802496f0 = 0xffff;
      goto LAB_680bab6e;
    }
    iVar7 = FUN_6809ef98(0x82e01144,0x3a,0);
    if (iVar7 == 1) {
      uVar11 = 1;
LAB_680babb2:
      FUN_680a3d30(0x82dfeed0,0x276,0,uVar11);
    }
    else if (iVar7 == 2) {
      uVar11 = 2;
      goto LAB_680babb2;
    }
    _DAT_802496f0 = 0xffff;
  }
  else {
    uVar14 = _DAT_802496f0 | 0x20;
LAB_680bab32:
    _DAT_802496f0 = uVar14;
    if (iVar7 != 1) {
      if (iVar7 != 0) {
        return;
      }
LAB_680bab6e:
      FUN_6809dbd8(0x80b62f0c,0x2b,0,DAT_80592599);
      uVar8 = 0x30;
      goto code_r0x6809dbd8;
    }
  }
  iVar7 = FUN_6809ef98(0x82e01144,0x3a,0);
  if (iVar7 == 2) {
    uVar8 = 0x30;
  }
  else {
    if (iVar7 != 1) {
      return;
    }
    uVar8 = 0x2b;
  }
code_r0x6809dbd8:
  s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xe02] = DAT_80592599 & 0xf;
  iVar7 = 0;
  uVar12 = 8;
  do {
    s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xdff] = unaff_r10;
    if ((*(ushort *)(iVar7 + -0x7fdd1e38) <= uVar8) &&
       (uVar10 = (uint)*(ushort *)(iVar7 + -0x7fdd1e36), uVar8 <= uVar10)) {
      uVar12 = uVar12 - 8;
LAB_6809dcae:
      if (_DAT_80231408 == 0) goto LAB_6809dda0;
      if (3 < uVar12) {
        uVar13 = 0;
        uVar10 = 0;
        do {
          if (uVar12 == *(ushort *)(&DAT_8023140e + uVar10 * 0xc)) {
            puVar9 = (ushort *)(&DAT_8023143e + uVar10 * 0xc);
            do {
              if (*(char *)((int)puVar9 + -0x2d) == '\0') {
LAB_6809dcca:
                uVar13 = *(uint *)(&DAT_80231408 + uVar10 * 0xc);
                break;
              }
              if (uVar12 != puVar9[-0x12]) {
                uVar10 = uVar10 + 1;
                break;
              }
              if (*(char *)((int)puVar9 + -0x21) == '\0') {
                uVar10 = uVar10 + 1;
                goto LAB_6809dcca;
              }
              if (uVar12 != puVar9[-0xc]) {
                uVar10 = uVar10 + 2;
                break;
              }
              if (*(char *)((int)puVar9 + -0x15) == '\0') {
                uVar10 = uVar10 + 2;
                goto LAB_6809dcca;
              }
              if (uVar12 != puVar9[-6]) {
                uVar10 = uVar10 + 3;
                break;
              }
              if (*(char *)((int)puVar9 + -9) == '\0') {
                uVar10 = uVar10 + 3;
                goto LAB_6809dcca;
              }
              uVar14 = *puVar9;
              uVar10 = uVar10 + 4;
              puVar9 = puVar9 + 0x18;
            } while (uVar12 == uVar14);
          }
          uVar10 = uVar10 + 1;
        } while (*(int *)(&DAT_80231408 + uVar10 * 0xc) != 0);
        unaff_r5 = '\0';
        if (uVar13 != 0) goto LAB_6809dd92;
        goto LAB_6809dda0;
      }
      uVar13 = _DAT_80231408;
      if (uVar12 == _DAT_8023140e) goto LAB_6809dd92;
      goto LAB_6809dd4e;
    }
    uVar10 = iVar7 + 0x8022e1c8;
    if ((*(ushort *)(iVar7 + -0x7fdd1e32) <= uVar8) && (uVar8 <= *(ushort *)(iVar7 + -0x7fdd1e30)))
    {
      uVar12 = uVar12 - 7;
      goto LAB_6809dcae;
    }
    if ((*(ushort *)(iVar7 + -0x7fdd1e2c) <= uVar8) && (uVar8 <= *(ushort *)(iVar7 + -0x7fdd1e2a)))
    {
      uVar12 = uVar12 - 6;
      goto LAB_6809dcae;
    }
    if ((*(ushort *)(iVar7 + -0x7fdd1e26) <= uVar8) && (uVar8 <= *(ushort *)(iVar7 + -0x7fdd1e24)))
    {
      uVar12 = uVar12 - 5;
      goto LAB_6809dcae;
    }
    if ((*(ushort *)(iVar7 + -0x7fdd1e20) <= uVar8) && (uVar8 <= *(ushort *)(iVar7 + -0x7fdd1e1e)))
    {
      uVar12 = uVar12 - 4;
      goto LAB_6809dcae;
    }
    if ((*(ushort *)(iVar7 + -0x7fdd1e1a) <= uVar8) && (uVar8 <= *(ushort *)(iVar7 + -0x7fdd1e18)))
    {
      uVar12 = uVar12 - 3;
      goto LAB_6809dcae;
    }
    if ((*(ushort *)(iVar7 + -0x7fdd1e14) <= uVar8) && (uVar8 <= *(ushort *)(iVar7 + -0x7fdd1e12)))
    {
      uVar12 = uVar12 - 2;
      goto LAB_6809dcae;
    }
    if ((*(ushort *)(iVar7 + -0x7fdd1e0e) <= uVar8) && (uVar8 <= *(ushort *)(iVar7 + -0x7fdd1e0c)))
    {
      uVar12 = uVar12 - 1;
      goto LAB_6809dcae;
    }
    if ((*(ushort *)(iVar7 + -0x7fdd1e08) <= uVar8) &&
       (uVar10 = (uint)*(ushort *)(iVar7 + -0x7fdd1e06), uVar8 <= uVar10)) goto LAB_6809dcae;
    iVar7 = iVar7 + 0x36;
    uVar12 = uVar12 + 9;
  } while (iVar7 != 0x144);
  if (_DAT_80231408 != 0) {
    uVar12 = 0xffffffff;
LAB_6809dd4e:
    puVar9 = (ushort *)&DAT_80231426;
    do {
      uVar13 = *(uint *)(puVar9 + -9);
      if (uVar13 == 0) goto LAB_6809dda0;
      if (uVar12 == puVar9[-6]) break;
      uVar13 = *(uint *)(puVar9 + -3);
      if (uVar13 == 0) goto LAB_6809dda0;
      if (uVar12 == *puVar9) break;
      uVar13 = *(uint *)(puVar9 + 3);
      if (uVar13 == 0) goto LAB_6809dda0;
      if (uVar12 == puVar9[6]) break;
      uVar13 = *(uint *)(puVar9 + 9);
      if (uVar13 == 0) goto LAB_6809dda0;
      puVar1 = puVar9 + 0xc;
      puVar9 = puVar9 + 0x18;
    } while (uVar12 != *puVar1);
LAB_6809dd92:
    uVar10 = (uVar13 & 0xfffffff) >> 0x15;
    unaff_r5 = (char)((uVar13 & 0x1fffff) >> 0xe);
    s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xdff] = (char)((uVar13 & 0x3fff) >> 7);
  }
LAB_6809dda0:
  iVar7 = 0;
  s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xdfe] = unaff_r5;
  s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xdfd] = (char)uVar10;
  do {
    uVar12 = (uint)*(ushort *)(iVar7 + -0x7fdd1e38);
    if ((((((uVar12 <= uVar8) && (uVar8 <= *(ushort *)(iVar7 + -0x7fdd1e36))) ||
          ((uVar12 = (uint)*(ushort *)(iVar7 + -0x7fdd1e32), uVar12 <= uVar8 &&
           (uVar8 <= *(ushort *)(iVar7 + -0x7fdd1e30))))) ||
         ((uVar12 = (uint)*(ushort *)(iVar7 + -0x7fdd1e2c), uVar12 <= uVar8 &&
          (uVar8 <= *(ushort *)(iVar7 + -0x7fdd1e2a))))) ||
        ((uVar12 = (uint)*(ushort *)(iVar7 + -0x7fdd1e26), uVar12 <= uVar8 &&
         (uVar8 <= *(ushort *)(iVar7 + -0x7fdd1e24))))) ||
       (((((uVar12 = (uint)*(ushort *)(iVar7 + -0x7fdd1e20), uVar12 <= uVar8 &&
           (uVar8 <= *(ushort *)(iVar7 + -0x7fdd1e1e))) ||
          ((uVar12 = (uint)*(ushort *)(iVar7 + -0x7fdd1e1a), uVar12 <= uVar8 &&
           (uVar8 <= *(ushort *)(iVar7 + -0x7fdd1e18))))) ||
         ((uVar12 = (uint)*(ushort *)(iVar7 + -0x7fdd1e14), uVar12 <= uVar8 &&
          (uVar8 <= *(ushort *)(iVar7 + -0x7fdd1e12))))) ||
        (((uVar12 = (uint)*(ushort *)(iVar7 + -0x7fdd1e0e), uVar12 <= uVar8 &&
          (uVar8 <= *(ushort *)(iVar7 + -0x7fdd1e0c))) ||
         ((uVar12 = (uint)*(ushort *)(iVar7 + -0x7fdd1e08), uVar12 <= uVar8 &&
          (uVar8 <= *(ushort *)(iVar7 + -0x7fdd1e06))))))))) goto joined_r0x6809deee;
    iVar7 = iVar7 + 0x36;
  } while (iVar7 != 0x144);
  uVar12 = (uint)_DAT_8022e1c2;
joined_r0x6809deee:
  if (uVar12 < uVar8) {
    uVar13 = uVar8 - uVar12 & 3;
    if (~uVar12 + uVar8 < 3) {
      s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xe00] = '\0';
    }
    else {
      iVar7 = -(uVar8 - uVar12 & 0xfffffffc);
      s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xe00] = '\0';
      pbVar15 = (byte *)(uVar12 * 0x14 + -0x7fdd1caa);
      do {
        iVar7 = iVar7 + 4;
        uVar12 = uVar12 + 4;
        s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xe00] =
             s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xe00] + (pbVar15[-0x3c] & 3) * '\x02' +
             (pbVar15[-0x28] & 3) * '\x02' + (pbVar15[-0x14] & 3) * '\x02' + (*pbVar15 & 3) * '\x02'
        ;
        pbVar15 = pbVar15 + 0x50;
      } while (iVar7 != 0);
    }
    if (uVar13 != 0) {
      iVar7 = uVar12 * 0x14;
      s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xe00] =
           s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xe00] +
           (*(byte *)(iVar7 + -0x7fdd1ce6) & 3) * '\x02';
      if ((uVar13 != 1) &&
         (s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xe00] =
               s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xe00] +
               (*(byte *)(iVar7 + -0x7fdd1cd2) & 3) * '\x02', uVar13 != 2)) {
        s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xe00] =
             s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xe00] +
             (*(byte *)(iVar7 + -0x7fdd1cbe) & 3) * '\x02';
      }
    }
  }
  else {
    s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xe00] = '\0';
  }
  s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xe01] = DAT_80592599 >> 4;
  s_o4__K_4___G_D_6d__KpKX_8_________80245d54._3587_2_ =
       CONCAT11(s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xe04],
                -((char)uVar10 + unaff_r5 + s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xdff] +
                  s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xe00] + (DAT_80592599 >> 4) +
                 s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xe02])) & 0xff7f;
  puVar5 = (undefined1 *)FUN_680a88b8(4);
  puVar6 = (undefined1 *)FUN_680a88b8(4);
  cVar3 = s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xdf6];
  cVar2 = s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xdf5];
  puVar5[1] = s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xdf4];
  *puVar5 = 4;
  puVar5[2] = cVar2;
  puVar5[3] = cVar3;
  FUN_6809eeb0(puVar5,4);
  cVar2 = s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xdf9];
  *(undefined2 *)(puVar5 + 1) = s_o4__K_4___G_D_6d__KpKX_8_________80245d54._3575_2_;
  puVar5[3] = cVar2;
  *puVar5 = 4;
  FUN_6809eeb0(puVar5,4);
  cVar2 = s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xdfc];
  *(undefined2 *)(puVar5 + 1) = s_o4__K_4___G_D_6d__KpKX_8_________80245d54._3578_2_;
  puVar5[3] = cVar2;
  *puVar5 = 4;
  FUN_6809eeb0(puVar5,4);
  cVar2 = s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xdff];
  *(undefined2 *)(puVar5 + 1) = s_o4__K_4___G_D_6d__KpKX_8_________80245d54._3581_2_;
  puVar5[3] = cVar2;
  *puVar5 = 4;
  FUN_6809eeb0(puVar5,4);
  cVar2 = s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xe02];
  *(undefined2 *)(puVar5 + 1) = s_o4__K_4___G_D_6d__KpKX_8_________80245d54._3584_2_;
  puVar5[3] = cVar2;
  *puVar5 = 4;
  FUN_6809eeb0(puVar5,4);
  uVar4 = s_o4__K_4___G_D_6d__KpKX_8_________80245d54._3587_2_;
  *puVar6 = 6;
  *(undefined2 *)(puVar6 + 1) = uVar4;
  FUN_6809eeb0(puVar6,4);
  FUN_680a88f8(puVar5);
  FUN_680a88f8(puVar6);
  return;
}

