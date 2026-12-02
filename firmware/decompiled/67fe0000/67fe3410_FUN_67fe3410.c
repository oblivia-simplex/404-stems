// FUN_67fe3410 @ 0x67fe3410 (1064 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fe3410(undefined4 param_1,int param_2,uint param_3,int param_4)

{
  ushort *puVar1;
  ushort uVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  char cVar6;
  char cVar7;
  int iVar8;
  ushort *puVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  uint uVar12;
  uint uVar13;
  byte *pbVar14;
  char unaff_r8;
  char unaff_r9;
  char in_r12;
  
  iVar8 = 0;
  uVar12 = 8;
  do {
    if (((int)(uint)*(ushort *)(iVar8 + -0x7fdd1e38) <= param_2) &&
       (param_2 <= (int)(uint)*(ushort *)(iVar8 + -0x7fdd1e36))) {
      uVar12 = uVar12 - 8;
LAB_67fe34de:
      s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11a3] = '\b';
      if (_DAT_80231408 == 0) goto LAB_67fe35d0;
      if (3 < uVar12) {
        uVar13 = 0;
        iVar8 = 0;
        do {
          if (uVar12 == *(ushort *)(&DAT_8023140e + iVar8 * 0xc)) {
            puVar9 = (ushort *)(&DAT_8023143e + iVar8 * 0xc);
            do {
              if (*(byte *)((int)puVar9 + -0x2d) == param_3) {
LAB_67fe34fa:
                uVar13 = *(uint *)(&DAT_80231408 + iVar8 * 0xc);
                break;
              }
              if (uVar12 != puVar9[-0x12]) {
                iVar8 = iVar8 + 1;
                break;
              }
              if (*(byte *)((int)puVar9 + -0x21) == param_3) {
                iVar8 = iVar8 + 1;
                goto LAB_67fe34fa;
              }
              if (uVar12 != puVar9[-0xc]) {
                iVar8 = iVar8 + 2;
                break;
              }
              if (*(byte *)((int)puVar9 + -0x15) == param_3) {
                iVar8 = iVar8 + 2;
                goto LAB_67fe34fa;
              }
              if (uVar12 != puVar9[-6]) {
                iVar8 = iVar8 + 3;
                break;
              }
              if (*(byte *)((int)puVar9 + -9) == param_3) {
                iVar8 = iVar8 + 3;
                goto LAB_67fe34fa;
              }
              uVar2 = *puVar9;
              iVar8 = iVar8 + 4;
              puVar9 = puVar9 + 0x18;
            } while (uVar12 == uVar2);
          }
          iVar8 = iVar8 + 1;
        } while (*(int *)(&DAT_80231408 + iVar8 * 0xc) != 0);
        if (uVar13 != 0) goto LAB_67fe35c2;
        goto LAB_67fe35d0;
      }
      uVar13 = _DAT_80231408;
      s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11a3] = '\b';
      if (uVar12 != _DAT_8023140e) goto LAB_67fe3580;
      goto LAB_67fe35c2;
    }
    if (((int)(uint)*(ushort *)(iVar8 + -0x7fdd1e32) <= param_2) &&
       (param_2 <= (int)(uint)*(ushort *)(iVar8 + -0x7fdd1e30))) {
      uVar12 = uVar12 - 7;
      goto LAB_67fe34de;
    }
    if (((int)(uint)*(ushort *)(iVar8 + -0x7fdd1e2c) <= param_2) &&
       (param_2 <= (int)(uint)*(ushort *)(iVar8 + -0x7fdd1e2a))) {
      uVar12 = uVar12 - 6;
      goto LAB_67fe34de;
    }
    if (((int)(uint)*(ushort *)(iVar8 + -0x7fdd1e26) <= param_2) &&
       (param_2 <= (int)(uint)*(ushort *)(iVar8 + -0x7fdd1e24))) {
      uVar12 = uVar12 - 5;
      goto LAB_67fe34de;
    }
    if (((int)(uint)*(ushort *)(iVar8 + -0x7fdd1e20) <= param_2) &&
       (param_2 <= (int)(uint)*(ushort *)(iVar8 + -0x7fdd1e1e))) {
      uVar12 = uVar12 - 4;
      goto LAB_67fe34de;
    }
    if (((int)(uint)*(ushort *)(iVar8 + -0x7fdd1e1a) <= param_2) &&
       (param_2 <= (int)(uint)*(ushort *)(iVar8 + -0x7fdd1e18))) {
      uVar12 = uVar12 - 3;
      goto LAB_67fe34de;
    }
    if (((int)(uint)*(ushort *)(iVar8 + -0x7fdd1e14) <= param_2) &&
       (param_2 <= (int)(uint)*(ushort *)(iVar8 + -0x7fdd1e12))) {
      uVar12 = uVar12 - 2;
      goto LAB_67fe34de;
    }
    if (((int)(uint)*(ushort *)(iVar8 + -0x7fdd1e0e) <= param_2) &&
       (param_2 <= (int)(uint)*(ushort *)(iVar8 + -0x7fdd1e0c))) {
      uVar12 = uVar12 - 1;
      goto LAB_67fe34de;
    }
    if (((int)(uint)*(ushort *)(iVar8 + -0x7fdd1e08) <= param_2) &&
       (param_2 <= (int)(uint)*(ushort *)(iVar8 + -0x7fdd1e06))) goto LAB_67fe34de;
    iVar8 = iVar8 + 0x36;
    uVar12 = uVar12 + 9;
  } while (iVar8 != 0x144);
  s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11a3] = in_r12;
  if (_DAT_80231408 != 0) {
    uVar12 = 0xffffffff;
LAB_67fe3580:
    puVar9 = (ushort *)&DAT_80231426;
    do {
      uVar13 = *(uint *)(puVar9 + -9);
      if (uVar13 == 0) goto LAB_67fe35d0;
      if (uVar12 == puVar9[-6]) break;
      uVar13 = *(uint *)(puVar9 + -3);
      if (uVar13 == 0) goto LAB_67fe35d0;
      if (uVar12 == *puVar9) break;
      uVar13 = *(uint *)(puVar9 + 3);
      if (uVar13 == 0) goto LAB_67fe35d0;
      if (uVar12 == puVar9[6]) break;
      uVar13 = *(uint *)(puVar9 + 9);
      if (uVar13 == 0) goto LAB_67fe35d0;
      puVar1 = puVar9 + 0xc;
      puVar9 = puVar9 + 0x18;
    } while (uVar12 != *puVar1);
LAB_67fe35c2:
    unaff_r9 = (char)((uVar13 & 0xfffffff) >> 0x15);
    unaff_r8 = (char)((uVar13 & 0x1fffff) >> 0xe);
    s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11a3] = (char)((uVar13 & 0x3fff) >> 7);
  }
LAB_67fe35d0:
  iVar8 = 0;
  s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11a2] = unaff_r8;
  s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11a1] = unaff_r9;
  do {
    uVar12 = (uint)*(ushort *)(iVar8 + -0x7fdd1e38);
    if (((((((int)uVar12 <= param_2) && (param_2 <= (int)(uint)*(ushort *)(iVar8 + -0x7fdd1e36))) ||
          ((uVar12 = (uint)*(ushort *)(iVar8 + -0x7fdd1e32), (int)uVar12 <= param_2 &&
           (param_2 <= (int)(uint)*(ushort *)(iVar8 + -0x7fdd1e30))))) ||
         ((uVar12 = (uint)*(ushort *)(iVar8 + -0x7fdd1e2c), (int)uVar12 <= param_2 &&
          (param_2 <= (int)(uint)*(ushort *)(iVar8 + -0x7fdd1e2a))))) ||
        ((uVar12 = (uint)*(ushort *)(iVar8 + -0x7fdd1e26), (int)uVar12 <= param_2 &&
         (param_2 <= (int)(uint)*(ushort *)(iVar8 + -0x7fdd1e24))))) ||
       (((((uVar12 = (uint)*(ushort *)(iVar8 + -0x7fdd1e20), (int)uVar12 <= param_2 &&
           (param_2 <= (int)(uint)*(ushort *)(iVar8 + -0x7fdd1e1e))) ||
          ((uVar12 = (uint)*(ushort *)(iVar8 + -0x7fdd1e1a), (int)uVar12 <= param_2 &&
           (param_2 <= (int)(uint)*(ushort *)(iVar8 + -0x7fdd1e18))))) ||
         ((uVar12 = (uint)*(ushort *)(iVar8 + -0x7fdd1e14), (int)uVar12 <= param_2 &&
          (param_2 <= (int)(uint)*(ushort *)(iVar8 + -0x7fdd1e12))))) ||
        (((uVar12 = (uint)*(ushort *)(iVar8 + -0x7fdd1e0e), (int)uVar12 <= param_2 &&
          (param_2 <= (int)(uint)*(ushort *)(iVar8 + -0x7fdd1e0c))) ||
         ((uVar12 = (uint)*(ushort *)(iVar8 + -0x7fdd1e08), (int)uVar12 <= param_2 &&
          (param_2 <= (int)(uint)*(ushort *)(iVar8 + -0x7fdd1e06))))))))) goto joined_r0x67fe372e;
    iVar8 = iVar8 + 0x36;
  } while (iVar8 != 0x144);
  uVar12 = (uint)_DAT_8022e1c2;
joined_r0x67fe372e:
  if ((int)uVar12 < param_2) {
    uVar13 = param_2 - uVar12 & 3;
    if (~uVar12 + param_2 < 3) {
      s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11a4] = '\0';
    }
    else {
      iVar8 = -(param_2 - uVar12 & 0xfffffffc);
      s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11a4] = '\0';
      pbVar14 = (byte *)(uVar12 * 0x14 + -0x7fdd1caa);
      do {
        iVar8 = iVar8 + 4;
        uVar12 = uVar12 + 4;
        s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11a4] =
             s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11a4] + (pbVar14[-0x3c] & 3) * '\x02' +
             (pbVar14[-0x28] & 3) * '\x02' + (pbVar14[-0x14] & 3) * '\x02' + (*pbVar14 & 3) * '\x02'
        ;
        pbVar14 = pbVar14 + 0x50;
      } while (iVar8 != 0);
    }
    if (uVar13 != 0) {
      iVar8 = uVar12 * 0x14;
      s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11a4] =
           s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11a4] +
           (*(byte *)(iVar8 + -0x7fdd1ce6) & 3) * '\x02';
      if ((uVar13 != 1) &&
         (s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11a4] =
               s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11a4] +
               (*(byte *)(iVar8 + -0x7fdd1cd2) & 3) * '\x02', uVar13 != 2)) {
        s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11a4] =
             s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11a4] +
             (*(byte *)(iVar8 + -0x7fdd1cbe) & 3) * '\x02';
      }
    }
  }
  else {
    s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11a4] = '\0';
  }
  bVar4 = (byte)((uint)param_4 >> 8);
  bVar3 = (byte)((uint)(param_4 << 0x14) >> 0x18);
  bVar5 = (byte)param_4;
  s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4519_2_ = CONCAT11(bVar5,bVar5 >> 4) & 0xfff;
  s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11a9] =
       -0x80 - (s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11a4] +
                unaff_r9 + unaff_r8 + s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11a3] +
                (bVar4 >> 4) + (bVar3 >> 4) + (bVar5 >> 4) + (bVar5 & 0xf) & 0x7f);
  s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11a6] = bVar3 >> 4;
  s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11a5] = bVar4 >> 4;
  puVar10 = (undefined1 *)FUN_680a88b8(4);
  puVar11 = (undefined1 *)FUN_680a88b8(4);
  cVar7 = s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x119a];
  cVar6 = s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x1199];
  puVar10[1] = s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x1198];
  *puVar10 = 4;
  puVar10[2] = cVar6;
  puVar10[3] = cVar7;
  FUN_6809eeb0(puVar10,4);
  cVar6 = s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x119d];
  *(undefined2 *)(puVar10 + 1) = s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4507_2_;
  puVar10[3] = cVar6;
  *puVar10 = 4;
  FUN_6809eeb0(puVar10,4);
  cVar6 = s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11a0];
  *(undefined2 *)(puVar10 + 1) = s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4510_2_;
  puVar10[3] = cVar6;
  *puVar10 = 4;
  FUN_6809eeb0(puVar10,4);
  cVar6 = s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11a3];
  *(undefined2 *)(puVar10 + 1) = s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4513_2_;
  puVar10[3] = cVar6;
  *puVar10 = 4;
  FUN_6809eeb0(puVar10,4);
  cVar6 = s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11a6];
  *(undefined2 *)(puVar10 + 1) = s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4516_2_;
  puVar10[3] = cVar6;
  *puVar10 = 4;
  FUN_6809eeb0(puVar10,4);
  cVar6 = s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11a9];
  *(undefined2 *)(puVar10 + 1) = s_o4__K_4___G_D_6d__KpKX_8_________80245d54._4519_2_;
  puVar10[3] = cVar6;
  *puVar10 = 4;
  FUN_6809eeb0(puVar10,4);
  cVar6 = s_o4__K_4___G_D_6d__KpKX_8_________80245d54[0x11aa];
  *puVar11 = 5;
  puVar11[1] = cVar6;
  FUN_6809eeb0(puVar11,4);
  FUN_680a88f8(puVar10);
  FUN_680a88f8(puVar11);
  return;
}

