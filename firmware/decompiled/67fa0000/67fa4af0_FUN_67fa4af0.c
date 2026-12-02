// FUN_67fa4af0 @ 0x67fa4af0 (2294 bytes)

/* WARNING: Removing unreachable block (ram,0x67fb49f4) */
/* WARNING: Removing unreachable block (ram,0x67fb4a3a) */
/* WARNING: Removing unreachable block (ram,0x67fb4a3c) */

undefined4 FUN_67fa4af0(uint *param_1,uint param_2,uint *param_3)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  uint *puVar6;
  char extraout_r2;
  int *piVar7;
  uint uVar8;
  undefined4 uVar9;
  char cVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  uint unaff_r5;
  uint uVar16;
  int unaff_r6;
  int iVar17;
  uint uVar18;
  char *pcVar19;
  int unaff_r7;
  int iVar20;
  char *pcVar21;
  int unaff_r10;
  uint unaff_r11;
  uint uVar22;
  uint uVar23;
  bool bVar24;
  longlong lVar25;
  undefined1 local_64 [27];
  char acStack_49 [5];
  int local_44;
  undefined4 local_40;
  int local_3c;
  int local_38;
  uint local_34;
  int iStack_30;
  char local_28 [4];
  
  if (param_2 == 0x6e) {
    param_3 = (uint *)*param_3;
    uVar13 = *param_1;
    uVar11 = param_1[8];
    if ((int)(uVar13 << 0x15) < 0) {
      *(char *)param_3 = (char)uVar11;
    }
    else if ((int)(uVar13 << 0x17) < 0) {
      *(short *)param_3 = (short)uVar11;
    }
    else if ((int)(uVar13 << 0x18) < 0) {
      *param_3 = uVar11;
      param_3[1] = (int)uVar11 >> 0x1f;
    }
    else {
      *param_3 = uVar11;
    }
    return 1;
  }
  if (param_2 == 0x70) {
    uVar11 = *param_3;
    *param_1 = *param_1 | 0x20;
    param_1[7] = 8;
    uVar13 = 0;
    goto LAB_67fb30e0;
  }
  if (((param_2 == 0x66) || (param_2 == 0x65)) || (param_2 == 0x67)) {
    puVar4 = (undefined4 *)((uint)((int)param_3 + 7) & 0xfffffff8);
    local_40 = *puVar4;
    local_3c = puVar4[1];
    iVar15 = FUN_67fc2d12();
    if (local_3c < 0) {
      local_44 = 0x2d;
    }
    else if ((int)(*param_1 << 0x1e) < 0) {
      local_44 = 0x2b;
    }
    else {
      local_44 = (*param_1 & 4) << 3;
    }
    if ((iVar15 == 3) || (6 < iVar15)) {
      FUN_67fb50a0(param_1,param_2,iVar15,local_44);
      return 3;
    }
    if ((int)((uint)(byte)*param_1 << 0x1a) < 0) {
      uVar11 = param_1[7];
    }
    else {
      uVar11 = 6;
    }
    if (param_2 == 0x65) {
      if ((int)uVar11 < 0x11) {
        iVar15 = uVar11 + 1;
      }
      else {
        iVar15 = 0x11;
      }
      FUN_67fb4290(&local_38,local_64,&local_40,iVar15,0);
      unaff_r5 = uVar11 + 1;
      unaff_r7 = local_38;
    }
    else {
      if (param_2 == 0x66) {
        unaff_r7 = -0x80000000;
        FUN_67fb4290(&local_38,local_64,&local_40,uVar11,1);
        unaff_r6 = 0;
        unaff_r5 = local_34;
        if (iStack_30 == 0) {
          unaff_r5 = local_38 + uVar11 + 1;
        }
        if (-1 < (int)(uVar11 - unaff_r5)) {
          unaff_r6 = -1 - (uVar11 - unaff_r5);
          unaff_r5 = uVar11 + 1;
        }
        unaff_r10 = unaff_r5 - uVar11;
        unaff_r11 = local_34;
        goto LAB_67fb4590;
      }
      if (param_2 != 0x67) goto LAB_67fb4590;
      if ((int)uVar11 < 1) {
        uVar11 = 1;
      }
      uVar13 = uVar11;
      if (0x11 < (int)uVar11) {
        uVar13 = 0x11;
      }
      FUN_67fb4290(&local_38,local_64,&local_40,uVar13,0);
      unaff_r6 = 0;
      unaff_r5 = uVar11;
      if (-1 < (int)((uint)(byte)*param_1 << 0x1c)) {
        if ((int)local_34 < (int)uVar11) {
          unaff_r5 = local_34;
        }
        for (; (1 < (int)unaff_r5 && (acStack_49[unaff_r5 - 0x1c] == '0')); unaff_r5 = unaff_r5 - 1)
        {
        }
      }
      unaff_r7 = local_38;
      if ((local_38 < (int)uVar11) && (-5 < local_38)) {
        if (local_38 < 1) {
          unaff_r5 = unaff_r5 - local_38;
          unaff_r6 = local_38;
        }
        else if ((int)unaff_r5 < local_38 + 1) {
          unaff_r5 = local_38 + 1;
        }
        unaff_r10 = (local_38 - unaff_r6) + 1;
        unaff_r7 = -0x80000000;
        unaff_r11 = local_34;
        goto LAB_67fb4590;
      }
    }
    unaff_r6 = 0;
    unaff_r10 = 1;
    unaff_r11 = local_34;
LAB_67fb4590:
    if ((-1 < (int)((uint)(byte)*param_1 << 0x1c)) && ((int)unaff_r5 <= unaff_r10)) {
      unaff_r10 = -1;
    }
    pcVar21 = local_28 + 3;
    local_28[3] = 0;
    if (unaff_r7 != -0x80000000) {
      iVar15 = 2;
      cVar10 = '+';
      pcVar19 = pcVar21;
      if (unaff_r7 < 0) {
        unaff_r7 = -unaff_r7;
        cVar10 = '-';
      }
      for (; (0 < iVar15 || (unaff_r7 != 0)); unaff_r7 = unaff_r7 / 10) {
        pcVar19[-1] = (char)unaff_r7 + (char)(unaff_r7 / 10) * -10 + '0';
        iVar15 = iVar15 + -1;
        pcVar19 = pcVar19 + -1;
      }
      pcVar19[-1] = cVar10;
      if ((int)((uint)(ushort)*param_1 << 0x14) < 0) {
        cVar10 = 'E';
      }
      else {
        cVar10 = 'e';
      }
      pcVar21 = pcVar19 + -2;
      pcVar19[-2] = cVar10;
    }
    pcVar19 = local_28 + (3 - (int)pcVar21);
    param_1[6] = (param_1[6] - (int)(pcVar19 + (local_44 != 0) + unaff_r5 + (unaff_r10 >> 0x1f))) -
                 1;
    if (-1 < (int)((uint)(byte)*param_1 << 0x1b)) {
      FUN_67fb2dd4(param_1);
    }
    if (local_44 != 0) {
      (*(code *)param_1[1])(local_44,param_1[2]);
      param_1[8] = param_1[8] + 1;
    }
    if ((int)((uint)(byte)*param_1 << 0x1b) < 0) {
      FUN_67fb2dd4(param_1);
    }
    while (uVar11 = unaff_r5 - 1, 0 < (int)unaff_r5) {
      if ((unaff_r6 < 0) || ((int)unaff_r11 <= unaff_r6)) {
        uVar1 = 0x30;
      }
      else {
        uVar1 = local_64[unaff_r6];
      }
      (*(code *)param_1[1])(uVar1,param_1[2]);
      param_1[8] = param_1[8] + 1;
      unaff_r6 = unaff_r6 + 1;
      unaff_r10 = unaff_r10 + -1;
      unaff_r5 = uVar11;
      if (unaff_r10 == 0) {
        iVar15 = FUN_67fb411c();
        (*(code *)param_1[1])
                  (*(undefined1 *)((int)*(int **)(iVar15 + 0xc) + **(int **)(iVar15 + 0xc)),
                   param_1[2]);
        param_1[8] = param_1[8] + 1;
      }
    }
    while (0 < (int)pcVar19) {
      (*(code *)param_1[1])(*pcVar21,param_1[2]);
      param_1[8] = param_1[8] + 1;
      pcVar19 = pcVar19 + -1;
      pcVar21 = pcVar21 + 1;
    }
    FUN_67fb2e00(param_1);
    return 3;
  }
  if (param_2 != 0x61) {
    uVar11 = *param_1 >> 8;
    if ((*param_1 >> 7 & 1) != 0) {
      param_2 = param_2 | 0x80;
    }
    if (((param_2 == 0x69) || (param_2 == 100)) || (param_2 == 0x75)) {
      iVar12 = 0;
      iVar15 = 0x67fb2f00;
      if (param_2 == 0x75) {
        uVar11 = FUN_67fb2e34(*param_3,param_1,param_3,uVar11);
      }
      else {
        uVar11 = FUN_67fb2e22();
        if ((int)uVar11 < 0) {
          uVar11 = -uVar11;
          iVar15 = 0x67fb2f04;
        }
        else if ((int)(*param_1 << 0x1e) < 0) {
          iVar15 = 0x67fb2f08;
        }
        else {
          if (-1 < (int)(*param_1 << 0x1d)) goto LAB_67fb2ed0;
          iVar15 = 0x67fb2f0c;
        }
        iVar12 = 1;
      }
LAB_67fb2ed0:
      iVar3 = 0;
      for (; uVar11 != 0; uVar11 = uVar11 / 10) {
        *(byte *)((int)param_1 + iVar3 + 0x24) = (char)uVar11 + (char)(uVar11 / 10) * -10 + 0x30;
        iVar3 = iVar3 + 1;
      }
      goto LAB_67fb41de;
    }
    if (param_2 == 0x6f) {
      uVar11 = FUN_67fb2e34(*param_3,param_1,param_3,uVar11);
      uVar13 = 0;
LAB_67fb3070:
      iVar3 = 0;
      for (; uVar11 != 0 || uVar13 != 0; uVar11 = uVar11 >> 3 | uVar2) {
        uVar2 = uVar13 << 0x1d;
        uVar13 = uVar13 >> 3;
        *(byte *)((int)param_1 + iVar3 + 0x24) = ((byte)uVar11 & 7) + 0x30;
        iVar3 = iVar3 + 1;
      }
      iVar12 = 0;
      iVar15 = 0x67fb30d8;
      if (((int)(*param_1 << 0x1c) < 0) && ((*param_1 & 0x20) != 0 || iVar3 != 0)) {
        iVar12 = 1;
        iVar15 = 0x67fb30dc;
        param_1[7] = param_1[7] - 1;
      }
    }
    else {
      if (param_2 == 0x78) {
        uVar11 = FUN_67fb2e34(*param_3,param_1,param_3,uVar11);
        uVar13 = 0;
      }
      else {
        if (((param_2 == 0xe9) || (param_2 == 0xe4)) || (param_2 == 0xf5)) {
          piVar7 = (int *)((uint)((int)param_3 + 7) & 0xfffffff8);
          iVar12 = 0;
          iVar3 = *piVar7;
          iVar20 = piVar7[1];
          iVar15 = 0x67fb3060;
          if (param_2 != 0xf5) {
            if (iVar20 < 0) {
              bVar24 = iVar3 != 0;
              iVar3 = -iVar3;
              iVar20 = -(uint)bVar24 - iVar20;
              iVar15 = 0x67fb3064;
            }
            else if ((int)(*param_1 << 0x1e) < 0) {
              iVar15 = 0x67fb3068;
            }
            else {
              if (-1 < (int)(*param_1 << 0x1d)) goto LAB_67fb3036;
              iVar15 = 0x67fb306c;
            }
            iVar12 = 1;
          }
LAB_67fb3036:
          lVar25 = CONCAT44(iVar20,iVar3);
          iVar3 = 0;
          while (lVar25 != 0) {
            lVar25 = FUN_67fb4124();
            *(byte *)((int)param_1 + iVar3 + 0x24) = extraout_r2 + 0x30;
            iVar3 = iVar3 + 1;
          }
          goto LAB_67fb41de;
        }
        if (param_2 == 0xef) {
          puVar6 = (uint *)((uint)((int)param_3 + 7) & 0xfffffff8);
          uVar11 = *puVar6;
          uVar13 = puVar6[1];
          goto LAB_67fb3070;
        }
        if (param_2 != 0xf8) {
          if ((*param_1 >> 6 & 1) != 0) {
            param_2 = param_2 | 0x80;
          }
          if (param_2 == 99) {
            puVar6 = param_1 + 9;
            *(byte *)puVar6 = (byte)*param_3;
            *(byte *)((int)param_1 + 0x25) = 0;
            uVar9 = 1;
          }
          else {
            if (param_2 != 0x73) {
              if (param_2 == 0xe3) {
                puVar6 = param_1 + 9;
                *(ushort *)(param_1 + 9) = (ushort)*param_3;
                *(ushort *)((int)param_1 + 0x26) = 0;
                uVar9 = 1;
              }
              else {
                if (param_2 != 0xf3) {
                  return 0;
                }
                puVar6 = (uint *)*param_3;
                uVar9 = 0xffffffff;
              }
              if (param_1[5] == 0) {
                FUN_67fb2f38(param_1,puVar6,uVar9);
              }
              return 1;
            }
            puVar6 = (uint *)*param_3;
            uVar9 = 0xffffffff;
          }
          if (param_1[5] == 0) {
            FUN_67fb2e46(param_1,puVar6,uVar9);
          }
          return 1;
        }
        puVar6 = (uint *)((uint)((int)param_3 + 7) & 0xfffffff8);
        uVar11 = *puVar6;
        uVar13 = puVar6[1];
      }
LAB_67fb30e0:
      if ((int)((uint)(ushort)*param_1 << 0x14) < 0) {
        iVar15 = DAT_67fb3170 + 0x67fb30f0;
      }
      else {
        iVar15 = DAT_67fb3170 + 0x67fb3104;
      }
      iVar3 = 0;
      for (; uVar11 != 0 || uVar13 != 0; uVar11 = uVar11 >> 4 | uVar2) {
        uVar2 = uVar13 << 0x1c;
        uVar13 = uVar13 >> 4;
        *(byte *)((int)param_1 + iVar3 + 0x24) = *(byte *)(iVar15 + (uVar11 & 0xf));
        iVar3 = iVar3 + 1;
      }
      iVar12 = 0;
      if ((int)((uint)(byte)*param_1 << 0x1c) < 0) {
        if (param_2 == 0x70) {
          iVar12 = 1;
          iVar15 = iVar15 + 0x10;
        }
        else if (iVar3 != 0) {
          iVar12 = 2;
          iVar15 = iVar15 + 0x11;
        }
      }
    }
LAB_67fb41de:
    if ((int)(*param_1 << 0x1a) < 0) {
      uVar11 = param_1[7];
      *param_1 = *param_1 & 0xffffffef;
    }
    else {
      uVar11 = 1;
    }
    if (iVar3 < (int)uVar11) {
      iVar20 = uVar11 - iVar3;
    }
    else {
      iVar20 = 0;
    }
    param_1[6] = param_1[6] - (iVar20 + iVar3 + iVar12);
    if (-1 < (int)((uint)(byte)*param_1 << 0x1b)) {
      FUN_67fb2dd4(param_1);
    }
    for (iVar17 = 0; iVar17 < iVar12; iVar17 = iVar17 + 1) {
      (*(code *)param_1[1])(*(undefined1 *)(iVar15 + iVar17),param_1[2]);
      param_1[8] = param_1[8] + 1;
    }
    if ((int)((uint)(byte)*param_1 << 0x1b) < 0) {
      FUN_67fb2dd4(param_1);
    }
    while (0 < iVar20) {
      (*(code *)param_1[1])(0x30,param_1[2]);
      param_1[8] = param_1[8] + 1;
      iVar20 = iVar20 + -1;
    }
    while (0 < iVar3) {
      (*(code *)param_1[1])(*(byte *)((int)param_1 + iVar3 + 0x23),param_1[2]);
      param_1[8] = param_1[8] + 1;
      iVar3 = iVar3 + -1;
    }
    FUN_67fb2e00(param_1);
    if ((int)((uint)(byte)*param_1 << 0x18) < 0) {
      uVar9 = 2;
    }
    else {
      uVar9 = 1;
    }
    return uVar9;
  }
  puVar6 = (uint *)((uint)((int)param_3 + 7) & 0xfffffff8);
  uVar13 = *puVar6;
  uVar11 = puVar6[1];
  iVar15 = FUN_67fc2d12(uVar13,uVar11);
  if ((int)uVar11 < 0) {
    iVar12 = 0x2d;
  }
  else if ((int)(*param_1 << 0x1e) < 0) {
    iVar12 = 0x2b;
  }
  else {
    iVar12 = (*param_1 & 4) << 3;
  }
  local_28[0] = (char)iVar12;
  uVar2 = (uint)(iVar12 != 0);
  if ((iVar15 == 3) || (6 < iVar15)) {
    FUN_67fb50a0(param_1,0x61);
    return 3;
  }
  if ((int)((uint)(byte)*param_1 << 0x1a) < 0) {
    uVar16 = param_1[7];
  }
  else {
    uVar16 = 0xd;
  }
  uVar18 = (uVar11 & 0x7fffffff) >> 0x14;
  if ((int)uVar16 < 0xd) {
    uVar22 = uVar11 >> 0x14;
    uVar8 = 0;
    uVar23 = uVar16 * 4;
    if (uVar23 < 0x18) {
      uVar14 = 0x100000 >> (uVar23 & 0xff);
    }
    else {
      uVar14 = 0;
      uVar8 = 0x10000000 >> (uVar23 - 0x18 & 0xff);
    }
    if (uVar23 + 0xc < 0x20) {
      uVar23 = uVar11 << (uVar23 + 0xc & 0xff);
    }
    else {
      uVar23 = uVar13 << (uVar23 - 0x14 & 0xff);
    }
    if (0x7fffffff < uVar23) {
      bVar24 = CARRY4(uVar13,uVar8);
      uVar13 = uVar13 + uVar8;
      uVar11 = uVar11 + uVar14 + (uint)bVar24;
      if (uVar23 == 0x80000000) {
        uVar11 = uVar11 & ~uVar14;
        uVar13 = uVar13 & ~uVar8;
      }
      if (uVar22 != uVar11 >> 0x14) {
        uVar18 = uVar18 + 1;
      }
    }
  }
  if ((int)((uint)(ushort)*param_1 << 0x14) < 0) {
    iVar15 = DAT_67fb4c54 + 0x67fb4a6a;
  }
  else {
    iVar15 = DAT_67fb4c54 + 0x67fb4a57;
  }
  local_28[uVar2] = '0';
  iVar12 = uVar2 + 2;
  local_28[uVar2 + 1] = *(char *)(iVar15 + 0x10);
  if (uVar18 == 0) {
    acStack_49[1] = 0x30;
  }
  else {
    acStack_49[1] = 0x31;
  }
  iVar3 = 1;
  if (uVar18 == 0) {
    iVar20 = 0;
    if (uVar13 != 0 || (uVar11 & 0x7fffffff) != 0) {
      iVar20 = DAT_67fb4c58;
    }
  }
  else {
    iVar20 = uVar18 - 0x3ff;
  }
  if ((0 < (int)uVar16) || ((int)((uint)(byte)*param_1 << 0x1c) < 0)) {
    iVar3 = 2;
    acStack_49[2] = 0x2e;
  }
  iVar5 = 0;
  iVar17 = iVar3;
  do {
    if ((int)uVar16 < 1) break;
    uVar2 = uVar11 & 0xfffff;
    uVar11 = uVar11 << 4;
    iVar5 = iVar5 + 1;
    uVar16 = uVar16 - 1;
    acStack_49[iVar17 + 1] = *(char *)(iVar15 + (uVar2 >> 0x10));
    iVar17 = iVar17 + 1;
  } while (iVar5 < 5);
  iVar5 = 0;
  do {
    if ((int)uVar16 < 1) break;
    iVar5 = iVar5 + 1;
    uVar16 = uVar16 - 1;
    acStack_49[iVar17 + 1] = *(char *)(iVar15 + (uVar13 >> 0x1c));
    uVar13 = uVar13 << 4;
    iVar17 = iVar17 + 1;
  } while (iVar5 < 8);
  if (-1 < (int)(*param_1 << 0x1a)) {
    for (; (iVar3 < iVar17 && (acStack_49[iVar17] == '0')); iVar17 = iVar17 + -1) {
    }
    if (((0 < iVar17) && (acStack_49[iVar17] == '.')) && (-1 < (int)(*param_1 << 0x1c))) {
      iVar17 = iVar17 + -1;
    }
  }
  if (0 < (int)uVar16) {
    acStack_49[iVar17 + 1] = '>';
    uVar16 = uVar16 - 1;
    iVar17 = iVar17 + 1;
  }
  acStack_49[iVar17 + 1] = *(char *)(iVar15 + 0x11);
  if (iVar20 < 0) {
    iVar20 = -iVar20;
    acStack_49[iVar17 + 2] = '-';
  }
  else {
    acStack_49[iVar17 + 2] = '+';
  }
  iVar15 = iVar17 + 2;
  if (iVar20 < 1000) {
    if (99 < iVar20) goto LAB_67fb4b92;
    if (iVar20 < 10) goto LAB_67fb4bbe;
  }
  else {
    acStack_49[iVar17 + 3] = (char)(iVar20 / 1000) + '0';
    iVar15 = iVar17 + 3;
    iVar20 = iVar20 % 1000;
LAB_67fb4b92:
    acStack_49[iVar15 + 1] = (char)(iVar20 / 100) + '0';
    iVar15 = iVar15 + 1;
    iVar20 = iVar20 % 100;
  }
  acStack_49[iVar15 + 1] = (char)(iVar20 / 10) + '0';
  iVar15 = iVar15 + 1;
LAB_67fb4bbe:
  acStack_49[iVar15 + 1] = (char)iVar20 + (char)(iVar20 / 10) * -10 + '0';
  iVar15 = iVar15 + 1;
  param_1[6] = param_1[6] - (iVar15 + uVar16 + iVar12);
  if (-1 < (int)((uint)(byte)*param_1 << 0x1b)) {
    FUN_67fb2dd4(param_1);
  }
  param_1[8] = param_1[8] + iVar12;
  pcVar21 = local_28;
  while (bVar24 = iVar12 != 0, iVar12 = iVar12 + -1, bVar24) {
    (*(code *)param_1[1])(*pcVar21,param_1[2]);
    pcVar21 = pcVar21 + 1;
  }
  pcVar21 = acStack_49 + 1;
  if ((int)((uint)(byte)*param_1 << 0x1b) < 0) {
    FUN_67fb2dd4(param_1);
    pcVar21 = acStack_49 + 1;
  }
  while (bVar24 = iVar15 != 0, iVar15 = iVar15 + -1, bVar24) {
    pcVar19 = pcVar21 + 1;
    if (*pcVar21 == '>') {
      param_1[8] = param_1[8] + uVar16;
      while (bVar24 = uVar16 != 0, uVar16 = uVar16 - 1, pcVar21 = pcVar19, bVar24) {
        (*(code *)param_1[1])(0x30,param_1[2]);
      }
    }
    else {
      (*(code *)param_1[1])(*pcVar21,param_1[2]);
      param_1[8] = param_1[8] + 1;
      pcVar21 = pcVar19;
    }
  }
  FUN_67fb2e00(param_1);
  return 3;
}

