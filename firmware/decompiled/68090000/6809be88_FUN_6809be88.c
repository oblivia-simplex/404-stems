// FUN_6809be88 @ 0x6809be88 (4194 bytes)

/* WARNING: Removing unreachable block (ram,0x6809c302) */
/* WARNING: Removing unreachable block (ram,0x6809c306) */
/* WARNING: Removing unreachable block (ram,0x6809c312) */
/* WARNING: Removing unreachable block (ram,0x6809c316) */
/* WARNING: Removing unreachable block (ram,0x6809c31e) */
/* WARNING: Removing unreachable block (ram,0x6809c320) */
/* WARNING: Removing unreachable block (ram,0x6809c32a) */
/* WARNING: Removing unreachable block (ram,0x6809c338) */
/* WARNING: Removing unreachable block (ram,0x6809c33c) */
/* WARNING: Removing unreachable block (ram,0x6809c28c) */
/* WARNING: Removing unreachable block (ram,0x6809c296) */
/* WARNING: Removing unreachable block (ram,0x6809c298) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte FUN_6809be88(int param_1,uint param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 uint param_6,int param_7)

{
  int *piVar1;
  bool bVar2;
  byte bVar3;
  short sVar4;
  int iVar5;
  uint uVar6;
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
  int iVar38;
  uint uVar39;
  uint uVar40;
  undefined4 uVar41;
  uint uVar42;
  undefined4 uVar43;
  int iVar44;
  undefined1 *puVar45;
  uint *puVar46;
  undefined1 *puVar47;
  undefined1 *puVar48;
  uint *puVar49;
  uint uVar50;
  char cVar51;
  bool bVar52;
  bool bVar53;
  undefined4 *puVar54;
  undefined1 auStack_1f0 [4];
  undefined1 auStack_1ec [4];
  undefined4 local_1e8;
  int local_1e4;
  undefined1 auStack_1e0 [3];
  undefined1 local_1dd;
  undefined4 uStack_1dc;
  int local_e0 [4];
  undefined1 auStack_d0 [16];
  int local_c0;
  int local_bc;
  int local_b4;
  uint local_a8;
  undefined4 local_a0;
  undefined1 *local_9c;
  undefined4 local_98;
  undefined4 local_94;
  
  FUN_6809a420(0x80591b24);
  if ((param_2 < 0x18) && ((1 << (param_2 & 0xff) & 0xd00000U) != 0)) {
    puVar48 = (undefined1 *)((param_6 & 0x1f) - 0xd);
  }
  else {
    puVar48 = (undefined1 *)0x0;
  }
  if (param_2 == 0x16 || param_2 == 0xc) {
    sVar4 = prm_get(&DAT_82e009d0,0xc1,0xffffffff);
    iVar5 = prm_get(&DAT_82e009d0,0xf3,(int)sVar4);
    bVar53 = iVar5 != 2;
  }
  else {
    bVar53 = true;
  }
  if (param_2 == 0x17 || param_2 == 0x14) {
    uVar50 = (param_6 & 0xff) >> 7;
  }
  else {
    uVar50 = 1;
  }
  uVar6 = FUN_6809ee20();
  iVar7 = prm_get(&DAT_82e009d0,0xbf,0xffffffff);
  iVar5 = param_3;
  if ((param_2 == 0xc) && (iVar7 != 0)) {
    iVar5 = prm_get(&DAT_82e009d0,0xc1,0xffffffff);
    puVar48 = (undefined1 *)(*(int *)((param_3 % 0x10) * 4 + -0x7fe55f60) - _DAT_82e009fc);
  }
  if (iVar5 < 0) {
    return 0;
  }
  iVar7 = FUN_6809f8f0(iVar5);
  if (iVar7 == 0) {
    return 0;
  }
  if ((-1 < _DAT_82e0e768) && (_DAT_82e0e768 == iVar5)) {
    return 0;
  }
  iVar7 = FUN_67fe4cb8(iVar5,auStack_d0);
  if (iVar7 == 0) {
    return 0;
  }
  if (param_2 == 6) {
    local_c0 = 1;
    bVar2 = false;
LAB_6809c002:
    local_e0[3] = 0;
    local_e0[2] = 0;
    local_e0[1] = 0;
    local_e0[0] = 0;
    iVar7 = 0;
    do {
      puVar47 = &DAT_202ae1a0 + iVar7;
      iVar8 = FUN_680675d8(puVar47);
      if ((iVar8 == 0) && (iVar8 = FUN_6809bb78(puVar47), iVar8 == 0)) {
        if (*(int *)(&DAT_202ae1a0 + iVar7) == 0) {
          if (iVar5 == -1) goto LAB_6809c008;
        }
        else if (*(int *)(*(int *)(&DAT_202ae1a0 + iVar7) + 0x14274) == iVar5) {
LAB_6809c008:
          iVar8 = FUN_6809b858(puVar47);
          if (iVar8 != 0) {
            return 0;
          }
        }
      }
      iVar7 = iVar7 + 0x58;
    } while (iVar7 != 0xb00);
    bVar3 = 0;
  }
  else {
    bVar2 = param_2 == 0xd;
    if (param_2 == 7) {
      local_a0 = 0;
      local_c0 = 0;
      local_bc = 0;
      local_94 = 0;
      goto LAB_6809c002;
    }
    local_e0[3] = 0;
    local_e0[1] = 0;
    local_e0[2] = 0;
    local_e0[0] = 0;
    if (param_2 != 4) goto LAB_6809c002;
    iVar7 = 0;
    bVar3 = 1;
    do {
      puVar47 = &DAT_202ae1a0 + iVar7;
      iVar8 = FUN_680675d8(puVar47);
      if ((iVar8 == 0) && (iVar8 = FUN_6809bb78(puVar47), iVar8 == 0)) {
        if (*(int *)(&DAT_202ae1a0 + iVar7) == 0) {
          if (iVar5 == -1) goto LAB_6809c26e;
        }
        else if (*(int *)(*(int *)(&DAT_202ae1a0 + iVar7) + 0x14274) == iVar5) {
LAB_6809c26e:
          if (*(int *)(iVar7 + 0x202ae1f0) != 0) {
            return 0;
          }
          iVar8 = FUN_6809b858(puVar47);
          if (iVar8 != 0) {
            return 0;
          }
        }
      }
      iVar7 = iVar7 + 0x58;
    } while (iVar7 != 0xb00);
  }
  uVar39 = local_a8 & 6;
  piVar1 = (int *)(&DAT_82e495ec + iVar5 * 0x24);
  iVar44 = *piVar1;
  iVar7 = FUN_680675d8(&DAT_202ae1a0);
  iVar8 = FUN_680675d8(&DAT_202ae1f8);
  iVar9 = FUN_680675d8(&DAT_202ae250);
  iVar10 = FUN_680675d8(&DAT_202ae2a8);
  iVar11 = FUN_680675d8(&DAT_202ae300);
  iVar12 = FUN_680675d8(&DAT_202ae358);
  iVar13 = FUN_680675d8(&DAT_202ae3b0);
  iVar14 = FUN_680675d8(&DAT_202ae408);
  iVar15 = FUN_680675d8(&DAT_202ae460);
  iVar16 = FUN_680675d8(&DAT_202ae4b8);
  iVar17 = FUN_680675d8(&DAT_202ae510);
  iVar18 = FUN_680675d8(&DAT_202ae568);
  iVar19 = FUN_680675d8(&DAT_202ae5c0);
  iVar20 = FUN_680675d8(&DAT_202ae618);
  iVar21 = FUN_680675d8(&DAT_202ae670);
  iVar22 = FUN_680675d8(&DAT_202ae6c8);
  iVar23 = FUN_680675d8(&DAT_202ae720);
  iVar24 = FUN_680675d8(&DAT_202ae778);
  iVar25 = FUN_680675d8(&DAT_202ae7d0);
  iVar26 = FUN_680675d8(&DAT_202ae828);
  iVar27 = FUN_680675d8(&DAT_202ae880);
  iVar28 = FUN_680675d8(&DAT_202ae8d8);
  iVar29 = FUN_680675d8(&DAT_202ae930);
  iVar30 = FUN_680675d8(&DAT_202ae988);
  iVar31 = FUN_680675d8(&DAT_202ae9e0);
  iVar32 = FUN_680675d8(&DAT_202aea38);
  iVar33 = FUN_680675d8(&DAT_202aea90);
  iVar34 = FUN_680675d8(&DAT_202aeae8);
  iVar35 = FUN_680675d8(&DAT_202aeb40);
  iVar36 = FUN_680675d8(&DAT_202aeb98);
  iVar37 = FUN_680675d8(&DAT_202aebf0);
  iVar38 = FUN_680675d8(&DAT_202aec48);
  iVar38 = iVar38 + iVar7 + iVar8 + iVar9 + iVar10 + iVar11 + iVar12 + iVar13 + iVar14 + iVar15 +
                    iVar16 + iVar17 + iVar18 + iVar19 + iVar20 + iVar21 + iVar22 + iVar23 + iVar24 +
                    iVar25 + iVar26 + iVar27 + iVar28 + iVar29 + iVar30 + iVar31 + iVar32 + iVar33 +
                    iVar34 + iVar35 + iVar36 + iVar37;
  iVar44 = iVar44 << (uint)(uVar39 == 4);
  if (local_c0 == 0) {
    if (local_bc != 0) {
      iVar8 = 0;
      iVar7 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
      if (param_2 == 0x17) {
        do {
          puVar47 = &DAT_202ae1a0 + iVar8;
          iVar7 = FUN_680675d8(puVar47);
          if ((iVar7 == 0) && (iVar7 = FUN_6809bb78(puVar47), iVar7 == 0)) {
            if (*(int *)(&DAT_202ae1a0 + iVar8) == 0) {
              iVar7 = -1;
            }
            else {
              iVar7 = *(int *)(*(int *)(&DAT_202ae1a0 + iVar8) + 0x14274);
            }
            if ((((iVar7 == iVar5) && (uVar39 = *(uint *)(&DAT_202ae1cc + iVar8), uVar39 < 0x18)) &&
                ((1 << (uVar39 & 0xff) & 0xd01000U) != 0)) &&
               (((0x17 < uVar39 || ((1 << (uVar39 & 0xff) & 0xd01000U) == 0)) ||
                ((puVar48 == *(undefined1 **)(&DAT_202ae1ec + iVar8) ||
                 (((local_a8 & 0x18) == 8 && (*(int *)(&DAT_202ae1e8 + iVar8) != param_3))))))))
            goto LAB_6809c354;
          }
          iVar8 = iVar8 + 0x58;
        } while (iVar8 != 0xb00);
      }
      else {
        do {
          puVar47 = &DAT_202ae1a0 + iVar8;
          iVar9 = FUN_680675d8(puVar47);
          if ((iVar9 == 0) && (iVar9 = FUN_6809bb78(puVar47), iVar9 == 0)) {
            if (*(int *)(&DAT_202ae1a0 + iVar8) == 0) {
              if (iVar5 == -1) goto LAB_6809c3b2;
            }
            else if (*(int *)(*(int *)(&DAT_202ae1a0 + iVar8) + 0x14274) == iVar5) {
LAB_6809c3b2:
              uVar39 = *(uint *)(&DAT_202ae1cc + iVar8);
              if (uVar39 != 0xe) {
                if ((param_2 < 0x18) && (uVar40 = 1 << (param_2 & 0xff), (uVar40 & 0xd01000) != 0))
                {
                  if ((uVar39 < 0x18) && (uVar42 = 1 << (uVar39 & 0xff), (uVar42 & 0xd01000) != 0))
                  {
                    if ((((0x17 < param_2) || ((uVar40 & 0xd01000) == 0)) || (0x17 < uVar39)) ||
                       ((uVar42 & 0xd01000) == 0)) goto LAB_6809c354;
                    if (puVar48 == *(undefined1 **)(&DAT_202ae1ec + iVar8)) {
                      if (param_2 != 0xc || uVar39 != 0xc) {
LAB_6809c354:
                        FUN_6809b938(puVar47,param_2);
                        return 0;
                      }
                      iVar9 = FUN_6809f9e0(0x11);
                      if ((1 < iVar7) || (iVar9 == 0)) {
                        uVar39 = *(uint *)(&DAT_202ae1cc + iVar8);
                        goto LAB_6809c460;
                      }
                      FUN_68059c28(puVar47,iVar38 < iVar44);
                    }
                    else if ((local_a8 & 0x18) == 8) {
                      if (param_2 == 0x17 || param_2 == 0x14) {
                        if (*(int *)(&DAT_202ae1e8 + iVar8) != param_3) goto LAB_6809c354;
                      }
                      else if (*(int *)(&DAT_202ae1e8 + iVar8) == param_3) goto LAB_6809c354;
                    }
                  }
                  else {
LAB_6809c44a:
                    if ((0x17 < param_2) || ((1 << (param_2 & 0xff) & 0xd01000U) == 0)) {
LAB_6809c460:
                      if (uVar39 != 4 || bVar3 != 1) goto LAB_6809c354;
                      iVar9 = FUN_6809f9e0(0x11);
                      if ((1 < iVar7) || (iVar9 == 0)) {
                        FUN_6809b938(puVar47,param_2);
                        return 1;
                      }
                    }
                  }
                }
                else if ((0x17 < uVar39) || ((1 << (uVar39 & 0xff) & 0xd01000U) == 0))
                goto LAB_6809c44a;
              }
            }
          }
          iVar8 = iVar8 + 0x58;
        } while (iVar8 != 0xb00);
      }
    }
    if ((local_c0 == 0 && local_bc == 0) && ((int)(local_a8 << 0x1a) < 0)) {
      iVar7 = 0;
      if (param_2 == 0x17) {
        do {
          iVar8 = FUN_680675d8(&DAT_202ae1a0 + iVar7);
          if ((iVar8 == 0) && (iVar8 = FUN_6809bb78(&DAT_202ae1a0 + iVar7), iVar8 == 0)) {
            iVar8 = *(int *)(&DAT_202ae1a0 + iVar7);
            if (iVar8 == 0) {
              iVar9 = -1;
            }
            else {
              iVar9 = *(int *)(iVar8 + 0x14274);
            }
            if (iVar9 == iVar5) {
              uVar39 = *(uint *)(&DAT_202ae1cc + iVar7);
              if (uVar39 < 0x18) {
                if ((1 << (uVar39 & 0xff) & 0xd01000U) == 0) {
                  if (uVar39 != 0xe) goto LAB_6809c626;
                }
                else if ((puVar48 == *(undefined1 **)(&DAT_202ae1ec + iVar7)) ||
                        ((local_a8 & 0x18) == 8)) goto LAB_6809c626;
              }
              else {
LAB_6809c626:
                if ((iVar8 == 0) || (*(char *)(iVar8 + 0x14260) != '\a')) goto LAB_6809c696;
              }
            }
          }
          iVar7 = iVar7 + 0x58;
        } while (iVar7 != 0xb00);
      }
      else if (param_2 == 0x16) {
        do {
          iVar8 = FUN_680675d8(&DAT_202ae1a0 + iVar7);
          if ((iVar8 == 0) && (iVar8 = FUN_6809bb78(&DAT_202ae1a0 + iVar7), iVar8 == 0)) {
            iVar8 = *(int *)(&DAT_202ae1a0 + iVar7);
            if (iVar8 == 0) {
              iVar9 = -1;
            }
            else {
              iVar9 = *(int *)(iVar8 + 0x14274);
            }
            if (iVar9 == iVar5) {
              uVar39 = *(uint *)(&DAT_202ae1cc + iVar7);
              if (uVar39 < 0x18) {
                if ((1 << (uVar39 & 0xff) & 0xd01000U) == 0) {
                  if (uVar39 != 0xe) goto LAB_6809c68e;
                }
                else if ((puVar48 == *(undefined1 **)(&DAT_202ae1ec + iVar7)) ||
                        ((local_a8 & 0x18) == 8)) goto LAB_6809c68e;
              }
              else {
LAB_6809c68e:
                if ((iVar8 == 0) || (*(char *)(iVar8 + 0x14260) != '\a')) goto LAB_6809c696;
              }
            }
          }
          iVar7 = iVar7 + 0x58;
        } while (iVar7 != 0xb00);
      }
      else {
        do {
          puVar47 = &DAT_202ae1a0 + iVar7;
          iVar8 = FUN_680675d8(puVar47);
          if ((iVar8 == 0) && (iVar8 = FUN_6809bb78(puVar47), iVar8 == 0)) {
            iVar8 = *(int *)(&DAT_202ae1a0 + iVar7);
            if (iVar8 == 0) {
              iVar9 = -1;
            }
            else {
              iVar9 = *(int *)(iVar8 + 0x14274);
            }
            if ((iVar9 == iVar5) && (uVar39 = *(uint *)(&DAT_202ae1cc + iVar7), uVar39 != 0xe)) {
              if ((param_2 < 0x18) &&
                 (((1 << (param_2 & 0xff) & 0xd01000U) != 0 && (uVar39 < 0x18)))) {
                puVar45 = (undefined1 *)(1 << (uVar39 & 0xff));
                bVar52 = ((uint)puVar45 & 0xd01000) != 0;
                if (bVar52) {
                  puVar45 = *(undefined1 **)(&DAT_202ae1ec + iVar7);
                  puVar47 = puVar48;
                }
                if ((bVar52 && puVar47 != puVar45) && ((local_a8 & 0x18) != 8)) goto LAB_6809c54c;
              }
              if ((iVar8 == 0) || (*(char *)(iVar8 + 0x14260) != '\a')) {
LAB_6809c696:
                return bVar3 & uVar39 == 4;
              }
            }
          }
LAB_6809c54c:
          iVar7 = iVar7 + 0x58;
        } while (iVar7 != 0xb00);
      }
    }
  }
  if ((DAT_82e0e755 == '\0') || (iVar7 = FUN_6809b198(0x82e0ebbc,2), iVar7 != 1)) {
    iVar7 = 0;
    cVar51 = '\0';
    do {
      puVar47 = &DAT_202ae1a0 + iVar7;
      iVar8 = FUN_680675d8(puVar47);
      if ((iVar8 != 0) || (iVar8 = FUN_6809bb78(puVar47), iVar8 != 0)) goto LAB_6809c6cc;
      if (((param_2 == 5) && (*(int *)(&DAT_202ae1cc + iVar7) == 5)) ||
         ((bVar2 && (*(int *)(&DAT_202ae1cc + iVar7) == 0xd)))) goto LAB_6809c6b8;
      if (*(int *)(&DAT_202ae1a0 + iVar7) == 0) {
        if (iVar5 == -1) goto LAB_6809c72a;
      }
      else if (*(int *)(*(int *)(&DAT_202ae1a0 + iVar7) + 0x14274) == iVar5) {
LAB_6809c72a:
        if ((((param_2 < 0x18) && ((1 << (param_2 & 0xff) & 0xd01000U) != 0)) ||
            (0x17 < *(uint *)(&DAT_202ae1cc + iVar7))) ||
           ((1 << (*(uint *)(&DAT_202ae1cc + iVar7) & 0xff) & 0xd01000U) == 0)) {
          uVar39 = *(uint *)(&DAT_202ae1cc + iVar7);
          if ((uVar39 < 0x18) && ((1 << (uVar39 & 0xff) & 0xd01000U) != 0)) {
            if ((((param_2 < 0x18) && ((1 << (param_2 & 0xff) & 0xd01000U) != 0)) && (uVar39 < 0x18)
                ) && (uVar40 = 1 << (uVar39 & 0xff), (uVar40 & 0xd01000) != 0)) {
              if ((((uVar50 != 0 || (uVar6 ^ 1) != 0) && (param_2 == 0x17 || param_2 == 0x14)) &&
                  (uVar39 < 0x18)) && ((uVar40 & 0xd01000) != 0)) {
                if ((param_2 == 0x14 && uVar39 == 0x14) && ((local_a8 & 0x18) != 8)) {
                  if (((local_c0 != 0) &&
                      (puVar45 = *(undefined1 **)(&DAT_202ae1ec + iVar7),
                      iVar8 = FUN_67fe5db8(puVar47), puVar48 == puVar45)) &&
                     ((iVar8 == 0 &&
                      ((*(int *)(&DAT_202ae1a0 + iVar7) == 0 || (iVar8 = FUN_67fe54c8(), iVar8 == 0)
                       ))))) {
                    cVar51 = (&DAT_202ae1f6)[iVar7] + '\x01';
                  }
                }
                else if (((local_a8 & 0x18) != 0) && (iVar8 = FUN_67fe5db8(puVar47), iVar8 == 0)) {
                  local_98 = 0;
                  local_9c = puVar48;
                  voice_set_param(puVar47,0x73);
                  voice_set_param(puVar47,0x74,local_98);
                  *(int *)(&DAT_202ae1e8 + iVar7) = param_3;
                  *(undefined1 **)(&DAT_202ae1ec + iVar7) = local_9c;
                  FUN_6809ee60();
                  return 1;
                }
                goto LAB_6809c6b8;
              }
              if (((((uVar6 ^ 1) == 0 && !bVar53) || (param_2 != 0x16 && param_2 != 0xc)) ||
                  (0x17 < uVar39)) || ((uVar40 & 0xd01000) == 0)) {
                if (puVar48 != *(undefined1 **)(&DAT_202ae1ec + iVar7)) goto LAB_6809c6cc;
                goto LAB_6809c6b8;
              }
              if ((local_a8 & 0x18) != 0) {
                if (param_2 != 0x16) {
                  puVar48 = (undefined1 *)
                            (*(int *)((param_3 % 0x10) * 4 + -0x7fe55f60) - _DAT_82e009fc);
                }
                local_98 = 0;
                local_9c = puVar48;
                voice_set_param(puVar47,0x73);
                voice_set_param(puVar47,0x74,local_98);
                *(int *)(&DAT_202ae1e8 + iVar7) = param_3;
                *(undefined1 **)(&DAT_202ae1ec + iVar7) = local_9c;
                return 1;
              }
              bVar52 = iVar38 < iVar44;
              FUN_680842e8(iVar5,auStack_1e0 + 2,auStack_1e0);
              auStack_1e0[1] = 0xc;
              _local_1dd = 0x40ff;
              uStack_1dc._1_1_ = (&DAT_202ae1ec)[iVar7] + '\r';
              FUN_68083060(auStack_1e0);
            }
            else {
LAB_6809c6b8:
              bVar52 = false;
              if (iVar38 < iVar44) {
                bVar52 = true;
              }
            }
            FUN_68059c28(puVar47,bVar52);
          }
          else if ((0x17 < param_2) || ((1 << (param_2 & 0xff) & 0xd01000U) == 0))
          goto LAB_6809c6b8;
        }
      }
LAB_6809c6cc:
      iVar7 = iVar7 + 0x58;
    } while (iVar7 != 0xb00);
    if (0 < local_b4) {
      iVar7 = 0;
      do {
        puVar47 = &DAT_202ae1a0 + iVar7;
        iVar8 = FUN_680675d8(puVar47);
        if ((iVar8 == 0) && (iVar8 = FUN_6809bb78(puVar47), iVar8 == 0)) {
          if (*(int *)(&DAT_202ae1a0 + iVar7) == 0) {
            if (iVar5 != -1) goto LAB_6809c912;
          }
          else if (*(int *)(*(int *)(&DAT_202ae1a0 + iVar7) + 0x14274) != iVar5) {
LAB_6809c912:
            if ((*(int *)(&DAT_202ae1cc + iVar7) != 0xe) &&
               (*(int *)(iVar7 + 0x202ae1d8) == local_b4)) {
              FUN_6809b938(puVar47);
            }
          }
        }
        iVar7 = iVar7 + 0x58;
      } while (iVar7 != 0xb00);
    }
  }
  else {
    iVar7 = 0;
    do {
      puVar47 = &DAT_202ae1a0 + iVar7;
      iVar8 = FUN_680675d8(puVar47);
      if ((iVar8 == 0) && (iVar8 = FUN_6809bb78(puVar47), iVar8 == 0)) {
        FUN_68059c28(puVar47,iVar38 < iVar44);
      }
      iVar7 = iVar7 + 0x58;
    } while (iVar7 != 0xb00);
    cVar51 = '\0';
  }
  iVar7 = sys_get(&DAT_80591adc,0x1cc,0);
  if (((iVar7 != 0) && (param_2 < 0x17)) && ((1 << (param_2 & 0xff) & 0x401010U) != 0)) {
    iVar7 = 0;
    do {
      puVar47 = &DAT_202ae1a0 + iVar7;
      iVar8 = FUN_680675d8(puVar47);
      if ((iVar8 == 0) && (iVar8 = FUN_6809bb78(puVar47), iVar8 == 0)) {
        if (*(int *)(&DAT_202ae1a0 + iVar7) == 0) {
          if (iVar5 != -1) goto LAB_6809c9ae;
        }
        else if (*(int *)(*(int *)(&DAT_202ae1a0 + iVar7) + 0x14274) != iVar5) {
LAB_6809c9ae:
          if (((*(uint *)(&DAT_202ae1cc + iVar7) < 0x17) &&
              ((1 << (*(uint *)(&DAT_202ae1cc + iVar7) & 0xff) & 0x401010U) != 0)) &&
             ((int)(iVar5 + ((uint)(iVar5 >> 0x1f) >> 0x1c)) >> 4 !=
              (int)(*(int *)(&DAT_202ae1e8 + iVar7) +
                   ((uint)(*(int *)(&DAT_202ae1e8 + iVar7) >> 0x1f) >> 0x1c)) >> 4)) {
            FUN_6809b938(puVar47);
          }
        }
      }
      iVar7 = iVar7 + 0x58;
    } while (iVar7 != 0xb00);
  }
  uVar50 = local_a8 & 6;
  iVar7 = *piVar1 << (uint)(uVar50 == 4);
  if (0 < iVar7) {
    puVar49 = &uStack_1dc;
    puVar47 = &DAT_202ae1a0;
    uVar6 = 0;
    iVar8 = 0;
    puVar46 = puVar49;
    do {
      if (*(int *)(puVar47 + 0x2c) != 0xd) {
        iVar9 = FUN_680675d8(puVar47);
        if (iVar9 == 0) {
          iVar9 = FUN_6809bb78(puVar47);
          if (iVar9 == 0) {
            if (*(int *)(puVar47 + 0x2c) == 0xe) {
              uVar39 = 0x7fffffff;
            }
            else {
              uVar39 = *(uint *)(puVar47 + 0x14);
              if (*(int *)(puVar47 + 0x30) == 0) {
                if (*(int *)(puVar47 + 0x34) != 0) {
                  if (*(int *)(puVar47 + 0x3c) == 0) {
                    uVar39 = uVar39 + 0x60000000;
                  }
                  else {
                    uVar39 = uVar39 + 0x50000000;
                  }
                }
              }
              else {
                uVar39 = uVar39 + 0x70000000;
              }
            }
            puVar46[-1] = uVar39;
          }
          else {
            puVar46[-1] = 0x7fffffff;
          }
        }
        else {
          puVar46[-1] = 0x7fffffff;
          iVar7 = iVar7 + -1;
          local_e0[iVar8] = (int)puVar47;
          iVar8 = iVar8 + 1;
        }
        *puVar46 = uVar6;
      }
      if (iVar7 < 1) break;
      bVar53 = uVar6 < 0x1f;
      uVar6 = uVar6 + 1;
      puVar47 = puVar47 + 0x58;
      puVar46 = puVar46 + 2;
    } while (bVar53);
    if (0 < iVar7) {
      thunk_EXT_FUN_0000f306(auStack_1e0,0x20,8,0x8001f299);
      do {
        iVar9 = *puVar49 * 0x58;
        puVar47 = &DAT_202ae1a0 + iVar9;
        iVar10 = FUN_6809bb78(puVar47);
        if (iVar10 == 0) {
          iVar10 = iVar8 + 1;
          local_e0[iVar8] = (int)puVar47;
          if (iVar7 < 2) {
            iVar7 = 0;
            iVar8 = iVar10;
          }
          else if (*(int *)(iVar9 + 0x202ae1a8) == 0) {
            iVar7 = iVar7 + -1;
            iVar11 = *(int *)(iVar9 + 0x202ae1ac);
            iVar8 = iVar10;
            if (iVar11 == 0) goto LAB_6809cb02;
LAB_6809cb1c:
            iVar8 = iVar10 + 1;
            local_e0[iVar10] = iVar11;
            if (iVar7 < 2) goto LAB_6809cb38;
            iVar7 = iVar7 + -1;
            iVar9 = *(int *)(iVar9 + 0x202ae1b0);
            if (iVar9 == 0) goto LAB_6809caae;
LAB_6809cb08:
            iVar7 = iVar7 + -1;
            local_e0[iVar8] = iVar9;
            iVar8 = iVar8 + 1;
          }
          else {
            iVar8 = iVar8 + 2;
            local_e0[iVar10] = *(int *)(iVar9 + 0x202ae1a8);
            if (iVar7 < 3) {
LAB_6809cb38:
              iVar7 = 0;
            }
            else {
              iVar7 = iVar7 + -2;
              iVar11 = *(int *)(iVar9 + 0x202ae1ac);
              iVar10 = iVar8;
              if (iVar11 != 0) goto LAB_6809cb1c;
LAB_6809cb02:
              iVar9 = *(int *)(iVar9 + 0x202ae1b0);
              if (iVar9 != 0) goto LAB_6809cb08;
            }
          }
LAB_6809caae:
          FUN_68059c28(puVar47,iVar38 < iVar44);
        }
        puVar49 = puVar49 + 2;
      } while (0 < iVar7);
    }
  }
  iVar7 = local_e0[0];
  if (*piVar1 == 1) {
    if (uVar50 == 4) {
      puVar54 = &local_1e8;
    }
    else {
      puVar54 = (undefined4 *)0x0;
    }
    FUN_67fe53f8(param_1 + 0x20,local_e0[0],&local_1e4,0,puVar54,0);
    if (local_1e4 < 0) {
      return 0;
    }
    *(int *)(iVar7 + 0x20) = local_1e4;
    *(undefined4 *)(iVar7 + 0x24) = 0xffffffff;
    if (param_2 == 0xc) {
      puVar47 = (undefined1 *)(*(int *)((param_3 % 0x10) * 4 + -0x7fe55f60) - _DAT_82e009fc);
LAB_6809cc7a:
      local_98 = 0;
      *(undefined1 **)(iVar7 + 0x4c) = puVar47;
      local_9c = puVar47;
    }
    else if ((param_2 < 0x18) && (puVar47 = puVar48, (1 << (param_2 & 0xff) & 0xd00000U) != 0))
    goto LAB_6809cc7a;
    if (param_7 != 0) {
      FUN_6809bc70(iVar7,1);
    }
    iVar8 = local_e0[1];
    if (uVar50 != 4) {
      iVar8 = 0;
    }
    FUN_67fe5ba0(iVar7,param_2,iVar5,param_4,param_5,auStack_d0,0,iVar8,0,param_7);
    *(int *)(iVar7 + 0x48) = param_3;
    *(char *)(iVar7 + 0x56) = cVar51;
    if ((param_2 < 0x18) && ((1 << (param_2 & 0xff) & 0xd00000U) != 0)) {
      *(uint *)(iVar7 + 0x48) = param_6;
    }
    if (!bVar2) {
      if (param_2 == 0xe) {
        iVar5 = prm_get(&DAT_82e009d0,0xc3,0xffffffff);
        if (iVar5 == param_3) {
          iVar5 = prm_get(&DAT_82e009d0,0xcd,0xffffffff);
          FUN_6809bc58(iVar7,iVar5 != 0);
        }
        iVar5 = prm_get(&DAT_82e009d0,0xc4,0xffffffff);
        if (iVar5 == param_3) {
          iVar5 = prm_get(&DAT_82e009d0,0xce,0xffffffff);
          FUN_6809bc58(iVar7,iVar5 != 0);
        }
      }
      if (param_2 == 0xc) goto LAB_6809cd50;
LAB_6809ce70:
      if ((0x17 < param_2) || ((1 << (param_2 & 0xff) & 0xd00000U) == 0)) {
        return 1;
      }
      goto LAB_6809ce8c;
    }
  }
  else {
    if (*piVar1 != 2) {
      return 1;
    }
    if (uVar50 == 4) {
      iVar8 = FUN_67fe53f8(param_1 + 0x20,local_e0[0],&local_1e4,&local_1e8,auStack_1ec,auStack_1f0)
      ;
      if (iVar8 == 0) {
        return 0;
      }
    }
    else {
      iVar8 = FUN_67fe53f8(param_1 + 0x20,local_e0[0],&local_1e4,&local_1e8,0,0);
      if (iVar8 == 0) {
        return 0;
      }
    }
    if (local_1e4 < 0) {
      return 0;
    }
    *(int *)(iVar7 + 0x20) = local_1e4;
    *(undefined4 *)(iVar7 + 0x24) = local_1e8;
    if (param_2 == 0xc) {
      puVar47 = (undefined1 *)(*(int *)((param_3 % 0x10) * 4 + -0x7fe55f60) - _DAT_82e009fc);
LAB_6809cd8e:
      local_98 = 0;
      *(undefined1 **)(iVar7 + 0x4c) = puVar47;
      local_9c = puVar47;
    }
    else if ((param_2 < 0x18) && (puVar47 = puVar48, (1 << (param_2 & 0xff) & 0xd00000U) != 0))
    goto LAB_6809cd8e;
    iVar8 = local_e0[2];
    iVar9 = local_e0[3];
    if (uVar50 != 4) {
      iVar8 = 0;
      iVar9 = 0;
    }
    FUN_67fe5ba0(iVar7,param_2,iVar5,param_4,param_5,auStack_d0,local_e0[1],iVar8,iVar9,param_7);
    *(int *)(iVar7 + 0x48) = param_3;
    *(char *)(iVar7 + 0x56) = cVar51;
    if ((param_2 < 0x18) && ((1 << (param_2 & 0xff) & 0xd00000U) != 0)) {
      *(uint *)(iVar7 + 0x48) = param_6;
    }
    if (!bVar2) {
      if (param_2 == 0xe) {
        iVar5 = prm_get(&DAT_82e009d0,0xc3,0xffffffff);
        if (iVar5 == param_3) {
          iVar5 = prm_get(&DAT_82e009d0,0xcd,0xffffffff);
          FUN_6809bc58(iVar7,iVar5 != 0);
        }
        iVar5 = prm_get(&DAT_82e009d0,0xc4,0xffffffff);
        if (iVar5 == param_3) {
          iVar5 = prm_get(&DAT_82e009d0,0xce,0xffffffff);
          FUN_6809bc58(iVar7,iVar5 != 0);
        }
      }
      if (param_2 != 0xc) goto LAB_6809ce70;
LAB_6809cd50:
      puVar48 = (undefined1 *)(*(int *)((param_3 % 0x10) * 4 + -0x7fe55f60) - _DAT_82e009fc);
LAB_6809ce8c:
      voice_set_param(iVar7,0x73,puVar48);
      uVar41 = 0x74;
      uVar43 = 0;
      goto LAB_6809ce94;
    }
  }
  uVar41 = 0x7a;
  uVar43 = 5;
LAB_6809ce94:
  voice_set_param(iVar7,uVar41,uVar43);
  return 1;
}

