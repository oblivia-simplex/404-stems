// FUN_6809dbd8 @ 0x6809dbd8 (976 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6809dbd8(undefined4 param_1,int param_2,uint param_3,byte param_4)

{
  ushort *puVar1;
  ushort uVar2;
  char cVar3;
  char cVar4;
  undefined2 uVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  ushort *puVar9;
  uint uVar10;
  uint uVar11;
  char unaff_r5;
  uint uVar12;
  byte *pbVar13;
  char unaff_r10;
  
  s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xe02] = param_4 & 0xf;
  iVar6 = 0;
  uVar11 = 8;
  do {
    s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xdff] = unaff_r10;
    if (((int)(uint)*(ushort *)(iVar6 + -0x7fdd1e38) <= param_2) &&
       (uVar10 = (uint)*(ushort *)(iVar6 + -0x7fdd1e36), param_2 <= (int)uVar10)) {
      uVar11 = uVar11 - 8;
LAB_6809dcae:
      if (_DAT_80231408 == 0) goto LAB_6809dda0;
      if (3 < uVar11) {
        uVar12 = 0;
        uVar10 = 0;
        do {
          if (uVar11 == *(ushort *)(&DAT_8023140e + uVar10 * 0xc)) {
            puVar9 = (ushort *)(&DAT_8023143e + uVar10 * 0xc);
            do {
              if (*(byte *)((int)puVar9 + -0x2d) == param_3) {
LAB_6809dcca:
                uVar12 = *(uint *)(&DAT_80231408 + uVar10 * 0xc);
                break;
              }
              if (uVar11 != puVar9[-0x12]) {
                uVar10 = uVar10 + 1;
                break;
              }
              if (*(byte *)((int)puVar9 + -0x21) == param_3) {
                uVar10 = uVar10 + 1;
                goto LAB_6809dcca;
              }
              if (uVar11 != puVar9[-0xc]) {
                uVar10 = uVar10 + 2;
                break;
              }
              if (*(byte *)((int)puVar9 + -0x15) == param_3) {
                uVar10 = uVar10 + 2;
                goto LAB_6809dcca;
              }
              if (uVar11 != puVar9[-6]) {
                uVar10 = uVar10 + 3;
                break;
              }
              if (*(byte *)((int)puVar9 + -9) == param_3) {
                uVar10 = uVar10 + 3;
                goto LAB_6809dcca;
              }
              uVar2 = *puVar9;
              uVar10 = uVar10 + 4;
              puVar9 = puVar9 + 0x18;
            } while (uVar11 == uVar2);
          }
          uVar10 = uVar10 + 1;
        } while (*(int *)(&DAT_80231408 + uVar10 * 0xc) != 0);
        unaff_r5 = '\0';
        if (uVar12 != 0) goto LAB_6809dd92;
        goto LAB_6809dda0;
      }
      uVar12 = _DAT_80231408;
      if (uVar11 != _DAT_8023140e) goto LAB_6809dd4e;
      goto LAB_6809dd92;
    }
    uVar10 = iVar6 + 0x8022e1c8;
    if (((int)(uint)*(ushort *)(iVar6 + -0x7fdd1e32) <= param_2) &&
       (param_2 <= (int)(uint)*(ushort *)(iVar6 + -0x7fdd1e30))) {
      uVar11 = uVar11 - 7;
      goto LAB_6809dcae;
    }
    if (((int)(uint)*(ushort *)(iVar6 + -0x7fdd1e2c) <= param_2) &&
       (param_2 <= (int)(uint)*(ushort *)(iVar6 + -0x7fdd1e2a))) {
      uVar11 = uVar11 - 6;
      goto LAB_6809dcae;
    }
    if (((int)(uint)*(ushort *)(iVar6 + -0x7fdd1e26) <= param_2) &&
       (param_2 <= (int)(uint)*(ushort *)(iVar6 + -0x7fdd1e24))) {
      uVar11 = uVar11 - 5;
      goto LAB_6809dcae;
    }
    if (((int)(uint)*(ushort *)(iVar6 + -0x7fdd1e20) <= param_2) &&
       (param_2 <= (int)(uint)*(ushort *)(iVar6 + -0x7fdd1e1e))) {
      uVar11 = uVar11 - 4;
      goto LAB_6809dcae;
    }
    if (((int)(uint)*(ushort *)(iVar6 + -0x7fdd1e1a) <= param_2) &&
       (param_2 <= (int)(uint)*(ushort *)(iVar6 + -0x7fdd1e18))) {
      uVar11 = uVar11 - 3;
      goto LAB_6809dcae;
    }
    if (((int)(uint)*(ushort *)(iVar6 + -0x7fdd1e14) <= param_2) &&
       (param_2 <= (int)(uint)*(ushort *)(iVar6 + -0x7fdd1e12))) {
      uVar11 = uVar11 - 2;
      goto LAB_6809dcae;
    }
    if (((int)(uint)*(ushort *)(iVar6 + -0x7fdd1e0e) <= param_2) &&
       (param_2 <= (int)(uint)*(ushort *)(iVar6 + -0x7fdd1e0c))) {
      uVar11 = uVar11 - 1;
      goto LAB_6809dcae;
    }
    if (((int)(uint)*(ushort *)(iVar6 + -0x7fdd1e08) <= param_2) &&
       (uVar10 = (uint)*(ushort *)(iVar6 + -0x7fdd1e06), param_2 <= (int)uVar10)) goto LAB_6809dcae;
    iVar6 = iVar6 + 0x36;
    uVar11 = uVar11 + 9;
  } while (iVar6 != 0x144);
  if (_DAT_80231408 != 0) {
    uVar11 = 0xffffffff;
LAB_6809dd4e:
    puVar9 = (ushort *)&DAT_80231426;
    do {
      uVar12 = *(uint *)(puVar9 + -9);
      if (uVar12 == 0) goto LAB_6809dda0;
      if (uVar11 == puVar9[-6]) break;
      uVar12 = *(uint *)(puVar9 + -3);
      if (uVar12 == 0) goto LAB_6809dda0;
      if (uVar11 == *puVar9) break;
      uVar12 = *(uint *)(puVar9 + 3);
      if (uVar12 == 0) goto LAB_6809dda0;
      if (uVar11 == puVar9[6]) break;
      uVar12 = *(uint *)(puVar9 + 9);
      if (uVar12 == 0) goto LAB_6809dda0;
      puVar1 = puVar9 + 0xc;
      puVar9 = puVar9 + 0x18;
    } while (uVar11 != *puVar1);
LAB_6809dd92:
    uVar10 = (uVar12 & 0xfffffff) >> 0x15;
    unaff_r5 = (char)((uVar12 & 0x1fffff) >> 0xe);
    s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xdff] = (char)((uVar12 & 0x3fff) >> 7);
  }
LAB_6809dda0:
  iVar6 = 0;
  s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xdfe] = unaff_r5;
  s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xdfd] = (char)uVar10;
  do {
    uVar11 = (uint)*(ushort *)(iVar6 + -0x7fdd1e38);
    if (((((((int)uVar11 <= param_2) && (param_2 <= (int)(uint)*(ushort *)(iVar6 + -0x7fdd1e36))) ||
          ((uVar11 = (uint)*(ushort *)(iVar6 + -0x7fdd1e32), (int)uVar11 <= param_2 &&
           (param_2 <= (int)(uint)*(ushort *)(iVar6 + -0x7fdd1e30))))) ||
         ((uVar11 = (uint)*(ushort *)(iVar6 + -0x7fdd1e2c), (int)uVar11 <= param_2 &&
          (param_2 <= (int)(uint)*(ushort *)(iVar6 + -0x7fdd1e2a))))) ||
        ((uVar11 = (uint)*(ushort *)(iVar6 + -0x7fdd1e26), (int)uVar11 <= param_2 &&
         (param_2 <= (int)(uint)*(ushort *)(iVar6 + -0x7fdd1e24))))) ||
       (((((uVar11 = (uint)*(ushort *)(iVar6 + -0x7fdd1e20), (int)uVar11 <= param_2 &&
           (param_2 <= (int)(uint)*(ushort *)(iVar6 + -0x7fdd1e1e))) ||
          ((uVar11 = (uint)*(ushort *)(iVar6 + -0x7fdd1e1a), (int)uVar11 <= param_2 &&
           (param_2 <= (int)(uint)*(ushort *)(iVar6 + -0x7fdd1e18))))) ||
         ((uVar11 = (uint)*(ushort *)(iVar6 + -0x7fdd1e14), (int)uVar11 <= param_2 &&
          (param_2 <= (int)(uint)*(ushort *)(iVar6 + -0x7fdd1e12))))) ||
        (((uVar11 = (uint)*(ushort *)(iVar6 + -0x7fdd1e0e), (int)uVar11 <= param_2 &&
          (param_2 <= (int)(uint)*(ushort *)(iVar6 + -0x7fdd1e0c))) ||
         ((uVar11 = (uint)*(ushort *)(iVar6 + -0x7fdd1e08), (int)uVar11 <= param_2 &&
          (param_2 <= (int)(uint)*(ushort *)(iVar6 + -0x7fdd1e06))))))))) goto joined_r0x6809deee;
    iVar6 = iVar6 + 0x36;
  } while (iVar6 != 0x144);
  uVar11 = (uint)_DAT_8022e1c2;
joined_r0x6809deee:
  if ((int)uVar11 < param_2) {
    uVar12 = param_2 - uVar11 & 3;
    if (~uVar11 + param_2 < 3) {
      s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xe00] = '\0';
    }
    else {
      iVar6 = -(param_2 - uVar11 & 0xfffffffc);
      s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xe00] = '\0';
      pbVar13 = (byte *)(uVar11 * 0x14 + -0x7fdd1caa);
      do {
        iVar6 = iVar6 + 4;
        uVar11 = uVar11 + 4;
        s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xe00] =
             s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xe00] + (pbVar13[-0x3c] & 3) * '\x02' +
             (pbVar13[-0x28] & 3) * '\x02' + (pbVar13[-0x14] & 3) * '\x02' + (*pbVar13 & 3) * '\x02'
        ;
        pbVar13 = pbVar13 + 0x50;
      } while (iVar6 != 0);
    }
    if (uVar12 != 0) {
      iVar6 = uVar11 * 0x14;
      s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xe00] =
           s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xe00] +
           (*(byte *)(iVar6 + -0x7fdd1ce6) & 3) * '\x02';
      if ((uVar12 != 1) &&
         (s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xe00] =
               s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xe00] +
               (*(byte *)(iVar6 + -0x7fdd1cd2) & 3) * '\x02', uVar12 != 2)) {
        s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xe00] =
             s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xe00] +
             (*(byte *)(iVar6 + -0x7fdd1cbe) & 3) * '\x02';
      }
    }
  }
  else {
    s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xe00] = '\0';
  }
  s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xe01] = param_4 >> 4;
  s_o4__K_4___G_D_6d__KpKX_8_________80245d54._3587_2_ =
       CONCAT11(s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xe04],
                -((char)uVar10 + unaff_r5 + s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xdff] +
                  s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xe00] + (param_4 >> 4) +
                 s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xe02])) & 0xff7f;
  puVar7 = (undefined1 *)FUN_680a88b8(4);
  puVar8 = (undefined1 *)FUN_680a88b8(4);
  cVar4 = s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xdf6];
  cVar3 = s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xdf5];
  puVar7[1] = s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xdf4];
  *puVar7 = 4;
  puVar7[2] = cVar3;
  puVar7[3] = cVar4;
  FUN_6809eeb0(puVar7,4);
  cVar3 = s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xdf9];
  *(undefined2 *)(puVar7 + 1) = s_o4__K_4___G_D_6d__KpKX_8_________80245d54._3575_2_;
  puVar7[3] = cVar3;
  *puVar7 = 4;
  FUN_6809eeb0(puVar7,4);
  cVar3 = s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xdfc];
  *(undefined2 *)(puVar7 + 1) = s_o4__K_4___G_D_6d__KpKX_8_________80245d54._3578_2_;
  puVar7[3] = cVar3;
  *puVar7 = 4;
  FUN_6809eeb0(puVar7,4);
  cVar3 = s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xdff];
  *(undefined2 *)(puVar7 + 1) = s_o4__K_4___G_D_6d__KpKX_8_________80245d54._3581_2_;
  puVar7[3] = cVar3;
  *puVar7 = 4;
  FUN_6809eeb0(puVar7,4);
  cVar3 = s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0xe02];
  *(undefined2 *)(puVar7 + 1) = s_o4__K_4___G_D_6d__KpKX_8_________80245d54._3584_2_;
  puVar7[3] = cVar3;
  *puVar7 = 4;
  FUN_6809eeb0(puVar7,4);
  uVar5 = s_o4__K_4___G_D_6d__KpKX_8_________80245d54._3587_2_;
  *puVar8 = 6;
  *(undefined2 *)(puVar8 + 1) = uVar5;
  FUN_6809eeb0(puVar8,4);
  FUN_680a88f8(puVar7);
  FUN_680a88f8(puVar8);
  return;
}

