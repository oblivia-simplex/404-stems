// FUN_6809b400 @ 0x6809b400 (4340 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6809b400(int *param_1,char *param_2,int param_3,uint param_4,uint param_5)

{
  byte bVar1;
  byte bVar2;
  double dVar3;
  double dVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  short sVar8;
  short sVar9;
  int iVar10;
  byte *pbVar11;
  int iVar12;
  uint uVar13;
  char *pcVar14;
  undefined *puVar15;
  short *psVar16;
  byte bVar17;
  char *pcVar18;
  undefined4 uVar19;
  byte *pbVar20;
  int iVar21;
  undefined4 *puVar22;
  byte *pbVar23;
  int *piVar24;
  uint uVar25;
  int iVar26;
  int iVar27;
  uint in_fpscr;
  undefined4 in_cr0;
  undefined4 in_cr1;
  undefined4 in_cr11;
  float fVar28;
  float fVar29;
  undefined4 extraout_s1;
  float fVar30;
  byte *local_4c;
  int local_48;
  undefined4 local_40;
  undefined4 local_3c;
  undefined1 auStack_28 [4];
  
  if (param_5 == 0xffffffff) {
    sVar8 = prm_get(&DAT_82e009d0,0,0xffffffff);
    sVar9 = prm_get(&DAT_82e009d0,1,0xffffffff);
    param_5 = prm_get(&DAT_82e009d0,0x7a,(int)(short)(sVar9 + sVar8 * 0x10));
    if (4 < param_5) {
      param_5 = 0;
    }
    if (param_3 < 0x88) goto LAB_6809b498;
LAB_6809b41a:
    if (0x11 < param_3 - 0x273U) {
      if (param_3 == 0x88) {
                    /* "%d.%ddB" */
        thunk_EXT_FUN_0000e680(param_2,s__d__ddB_6809b7d4,(int)param_4 / 10,(int)param_4 % 10);
        return;
      }
      goto switchD_6809b42c_caseD_275;
    }
    iVar21 = (int)*(short *)((int)param_1 + param_5 * 2 + 0xc4);
    switch(param_3) {
    case 0x273:
    case 0x274:
      return;
    default:
      goto switchD_6809b42c_caseD_275;
    case 0x27c:
      puVar22 = (undefined4 *)0x8020b3d8;
LAB_6809b5c8:
      thunk_EXT_FUN_0000f4a8(param_2,puVar22[param_4]);
      return;
    case 0x27f:
      iVar10 = *(int *)(iVar21 * 0x18 + -0x7fd1a4c0);
      if (iVar10 == -1) {
LAB_6809b778:
        builtin_strncpy(param_2,"---",4);
        return;
      }
      psVar16 = (short *)((int)param_1 + iVar21 * 2 + param_5 * 0x62 + 0xce);
      iVar10 = FUN_68053c50(param_1,param_2,(int)(short)iVar10,(int)*psVar16);
      if (iVar10 != 0) {
        return;
      }
      sVar8 = *psVar16;
      param_3 = *(int *)(iVar21 * 0x18 + -0x7fd1a4c0);
      goto LAB_6809b768;
    case 0x280:
      piVar24 = (int *)(iVar21 * 0x18 + -0x7fd1a4bc);
      if (*piVar24 == -1) goto LAB_6809b778;
      iVar21 = iVar21 * 2 + param_5 * 0x62;
      iVar10 = FUN_68053c50(param_1,param_2,(int)(short)*piVar24,
                            (int)*(short *)((int)param_1 + iVar21 + 0x2b8));
      if (iVar10 != 0) {
        return;
      }
      psVar16 = (short *)((int)param_1 + iVar21 + 0x2b8);
      break;
    case 0x281:
      piVar24 = (int *)(iVar21 * 0x18 + -0x7fd1a4b8);
      if (*piVar24 == -1) goto LAB_6809b778;
      iVar21 = iVar21 * 2 + param_5 * 0x62;
      iVar10 = FUN_68053c50(param_1,param_2,(int)(short)*piVar24,
                            (int)*(short *)((int)param_1 + iVar21 + 0x4a2));
      if (iVar10 != 0) {
        return;
      }
      psVar16 = (short *)((int)param_1 + iVar21 + 0x4a2);
      break;
    case 0x282:
      piVar24 = (int *)(iVar21 * 0x18 + -0x7fd1a4b4);
      if (*piVar24 == -1) goto LAB_6809b778;
      iVar21 = iVar21 * 2 + param_5 * 0x62;
      iVar10 = FUN_68053c50(param_1,param_2,(int)(short)*piVar24,
                            (int)*(short *)((int)param_1 + iVar21 + 0x68c));
      if (iVar10 != 0) {
        return;
      }
      psVar16 = (short *)((int)param_1 + iVar21 + 0x68c);
      break;
    case 0x283:
      piVar24 = (int *)(iVar21 * 0x18 + -0x7fd1a4b0);
      if (*piVar24 == -1) goto LAB_6809b778;
      iVar21 = iVar21 * 2 + param_5 * 0x62;
      iVar10 = FUN_68053c50(param_1,param_2,(int)(short)*piVar24,
                            (int)*(short *)((int)param_1 + iVar21 + 0x876));
      if (iVar10 != 0) {
        return;
      }
      psVar16 = (short *)((int)param_1 + iVar21 + 0x876);
      break;
    case 0x284:
      piVar24 = (int *)(iVar21 * 0x18 + -0x7fd1a4ac);
      if (*piVar24 == -1) goto LAB_6809b778;
      iVar21 = iVar21 * 2 + param_5 * 0x62;
      iVar10 = FUN_68053c50(param_1,param_2,(int)(short)*piVar24,
                            (int)*(short *)((int)param_1 + iVar21 + 0xa60));
      if (iVar10 != 0) {
        return;
      }
      psVar16 = (short *)((int)param_1 + iVar21 + 0xa60);
    }
    sVar8 = *psVar16;
    param_3 = *piVar24;
LAB_6809b768:
    param_4 = (uint)sVar8;
  }
  else {
    if (0x87 < param_3) goto LAB_6809b41a;
LAB_6809b498:
    switch(param_3) {
    case 0:
      if (param_4 != 0) {
        builtin_strncpy(param_2,"VENDOR",7);
        return;
      }
      builtin_strncpy(param_2,"GENERIC",8);
      return;
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0xf:
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
    case 0x1a:
    case 0x1b:
    case 0x1c:
    case 0x1d:
    case 0x1e:
    case 0x1f:
    case 0x20:
    case 0x21:
    case 0x23:
    case 0x24:
    case 0x26:
    case 0x27:
      break;
    case 0x22:
    case 0x29:
                    /* "%ld" */
      thunk_EXT_FUN_0000e680(param_2,s__ld_6809b810,(int)param_4 / 2);
      return;
    case 0x25:
    case 0x28:
      (**(code **)(*param_1 + 0x1c))(param_1,param_3,auStack_28,&stack0xffffffd4);
      if (0x80 < (int)param_4) {
        iVar21 = param_4 * 0x32 + -0x18ce;
                    /* "R%d" */
        thunk_EXT_FUN_0000e680
                  (param_2,s_R_d_6809b80c,(int)(iVar21 + ((uint)(iVar21 >> 0x1f) >> 0x19)) >> 7);
        return;
      }
      if (param_4 == 0x80) {
        param_2[0] = 'C';
        param_2[1] = '\0';
        return;
      }
      iVar21 = param_4 * 0x32 + -0x1932;
                    /* "L%d" */
      thunk_EXT_FUN_0000e680
                (param_2,s_L_d_6809b808,-((int)(iVar21 + ((uint)(iVar21 >> 0x1f) >> 0x19)) >> 7));
      return;
    default:
      if (param_3 == 0x83) {
        puVar22 = &DAT_6809b7f4;
        if (4 < param_4) {
          param_4 = 0;
        }
        goto LAB_6809b5c8;
      }
      if (param_3 == 0x84) {
        puVar22 = &DAT_6809b7dc;
        if (5 < param_4) {
          param_4 = 0;
        }
        goto LAB_6809b5c8;
      }
    }
switchD_6809b42c_caseD_275:
  }
  iVar21 = param_3 * 0x14;
  pbVar23 = *(byte **)(param_3 * 4 + -0x7fde7064);
  local_48 = thunk_EXT_FUN_0000f418(pbVar23,3);
  if (local_48 == 0) {
    bVar6 = true;
    uVar25 = 1;
    bVar5 = true;
    iVar10 = 1;
    local_4c = (byte *)0x0;
    local_48 = 0;
LAB_67ff4a28:
    pbVar11 = (byte *)thunk_EXT_FUN_0000f418(pbVar23,2);
    if (pbVar11 != (byte *)0x0) {
                    /* "L64" */
      iVar12 = thunk_EXT_FUN_0000f42c(pbVar23,s_L64_63R_802444cb);
      if (iVar12 == 0) {
                    /* "L128" */
        iVar12 = thunk_EXT_FUN_0000f42c(pbVar23,s_L128_127R_802444d3);
        if (iVar12 == 0) {
                    /* "000000h" */
          iVar12 = thunk_EXT_FUN_0000f42c(pbVar23,s_000000h_FFFFFFh_802448e6);
          if (iVar12 != 0) {
                    /* "%06Xh" */
            pcVar18 = s__06Xh_8024490a;
            goto LAB_67ff4c68;
          }
                    /* "00000000h" */
          iVar12 = thunk_EXT_FUN_0000f42c(pbVar23,s_00000000h_FFFFFFFFh_802448f6);
          if (iVar12 != 0) {
                    /* "%08Xh" */
            pcVar18 = s__08Xh_80244910;
            goto LAB_67ff4c68;
          }
                    /* "D100:0W" */
          iVar12 = thunk_EXT_FUN_0000f42c(pbVar23,s_D100_0W_D0_100W_80244550);
          if (iVar12 == 0) {
                    /* "D255:0W" */
            iVar12 = thunk_EXT_FUN_0000f42c(pbVar23,s_D255_0W_D0_255W_80244560);
            if (iVar12 == 0) {
              iVar12 = thunk_EXT_FUN_0000f42c(pbVar23,0x80241cf5);
              if (iVar12 != 0 && (int)param_4 < 1) {
                local_48 = 0;
                pbVar11 = (byte *)0x0;
              }
              goto LAB_67ff4a6a;
            }
            if (param_4 != 0xff && param_4 != 0) {
              iVar21 = 0xff - param_4;
              goto LAB_67ff5380;
            }
            iVar21 = 0xff - param_4;
          }
          else {
            if (param_4 != 100 && param_4 != 0) {
              iVar21 = 100 - param_4;
LAB_67ff5380:
                    /* "D%02d:%02dW" */
              pcVar18 = s_D_02d__02dW_80244578;
              goto LAB_67ff49a4;
            }
            iVar21 = 100 - param_4;
          }
                    /* "D%d:%dW" */
          pcVar18 = s_D_d__dW_80244570;
LAB_67ff49a4:
          thunk_EXT_FUN_0000e680(param_2,pcVar18,iVar21,param_4);
          return;
        }
        if (-1 < *(int *)(iVar21 + -0x7fde6690)) {
          param_4 = param_4 - 0x80;
        }
        if ((int)param_4 < 0) goto LAB_67ff4ad4;
        if (param_4 == 0) {
          param_2[0] = '0';
          param_2[1] = '\0';
          return;
        }
      }
      else {
        if (-1 < *(int *)(iVar21 + -0x7fde6690)) {
          param_4 = param_4 - 0x40;
        }
        if ((int)param_4 < 0) {
LAB_67ff4ad4:
                    /* "L%02d" */
          param_4 = -param_4;
          pcVar18 = s_L_02d_802448c0;
          goto LAB_67ff4c68;
        }
        if (param_4 == 0) {
          param_2[0] = '0';
          param_2[1] = '\0';
          return;
        }
      }
                    /* "%02dR" */
      pcVar18 = s__02dR_802444ec;
LAB_67ff4c68:
      thunk_EXT_FUN_0000e680(param_2,pcVar18,param_4);
      return;
    }
    pbVar11 = (byte *)0x0;
LAB_67ff4a6a:
                    /* "MUSICAL-NOTES" */
    iVar12 = thunk_EXT_FUN_0000f42c(pbVar23,s_MUSICAL_NOTES_802444f2);
    if (iVar12 == 0) {
      _DAT_80592168 = *(uint *)(iVar21 + -0x7fde6690);
      _DAT_8059216c = *(int *)(iVar21 + -0x7fde668c);
      if (bVar5) {
        if (bVar6) {
          bVar17 = *pbVar23;
          thunk_EXT_FUN_0000e680(param_2,s__s_d_s_s_d_8024087d + 8,param_4);
          uVar25 = _DAT_80592168;
          if ('\x1f' < (char)bVar17) {
            iVar21 = param_4 - _DAT_80592168;
            if (pbVar11 == (byte *)0x0) {
              iVar21 = iVar21 + 1;
              pbVar11 = pbVar23;
              do {
                pbVar20 = pbVar11;
                iVar21 = iVar21 + -1;
                if (iVar21 < 1) break;
                iVar10 = thunk_EXT_FUN_0000f418(pbVar20,1);
                pbVar11 = (byte *)(iVar10 + 1);
              } while (iVar10 != 0);
              bVar17 = *pbVar20;
              if (pbVar20 == local_4c) {
                local_48 = 0;
              }
              if (bVar17 < 0x20) {
                iVar21 = 0;
                bVar17 = param_2[-1];
              }
              else {
                iVar10 = 2;
                do {
                  iVar21 = iVar10;
                  param_2[iVar21 + -2] = bVar17;
                  bVar2 = pbVar20[iVar21 + -1];
                  if (bVar2 < 0x20) {
                    iVar21 = iVar21 + -1;
                    goto LAB_67ff5398;
                  }
                  param_2[iVar21 + -1] = bVar2;
                  bVar1 = pbVar20[iVar21];
                  bVar17 = bVar2;
                  if (bVar1 < 0x20) goto LAB_67ff5398;
                  param_2[iVar21] = bVar1;
                  bVar2 = pbVar20[iVar21 + 1];
                  if (bVar2 < 0x20) {
                    iVar21 = iVar21 + 1;
                    bVar17 = bVar1;
                    goto LAB_67ff5398;
                  }
                  param_2[iVar21 + 1] = bVar2;
                  bVar17 = pbVar20[iVar21 + 2];
                  iVar10 = iVar21 + 4;
                } while (0x1f < bVar17);
                iVar21 = iVar21 + 2;
                bVar17 = bVar2;
              }
LAB_67ff5398:
              param_2[iVar21] = '\0';
              if (bVar17 == 0x20) {
                pcVar18 = param_2 + iVar21 + -1;
                do {
                  *pcVar18 = '\0';
                  if (((pcVar18[-1] != ' ') || (pcVar18[-1] = '\0', pcVar18[-2] != ' ')) ||
                     (pcVar18[-2] = '\0', pcVar18[-3] != ' ')) break;
                  pcVar14 = pcVar18 + -4;
                  pcVar18[-3] = '\0';
                  pcVar18 = pcVar14;
                } while (*pcVar14 == ' ');
              }
            }
            else {
              iVar10 = 0;
              if (pbVar23 < pbVar11) {
                iVar12 = 0;
                do {
                  pbVar20 = pbVar23 + iVar12;
                  param_2[iVar12] = *pbVar20;
                  if (pbVar11 <= pbVar20 + 1) {
                    iVar10 = iVar12 + 1;
                    break;
                  }
                  param_2[iVar12 + 1] = pbVar20[1];
                  if (pbVar11 <= pbVar20 + 2) {
                    iVar10 = iVar12 + 2;
                    break;
                  }
                  param_2[iVar12 + 2] = pbVar20[2];
                  if (pbVar11 <= pbVar20 + 3) {
                    iVar10 = iVar12 + 3;
                    break;
                  }
                  iVar10 = iVar12 + 4;
                  param_2[iVar12 + 3] = pbVar20[3];
                  iVar12 = iVar10;
                } while (pbVar20 + 4 < pbVar11);
              }
              param_2[iVar10] = '\0';
              dVar3 = (double)thunk_EXT_FUN_0001e8a0(param_2);
              iVar12 = (int)dVar3;
              pbVar11 = (byte *)0x10624dd3;
              if (iVar12 + 9U < 0x13) {
                iVar27 = 1;
              }
              else {
                iVar7 = 2;
                do {
                  iVar27 = iVar7;
                  if (iVar12 / 10 + 9U < 0x13) goto LAB_67ff4e72;
                  if (iVar12 / 100 + 9U < 0x13) {
                    iVar27 = iVar27 + 1;
                    goto LAB_67ff4e72;
                  }
                  if (iVar12 / 1000 + 9U < 0x13) {
                    iVar27 = iVar27 + 2;
                    goto LAB_67ff4e72;
                  }
                  iVar12 = iVar12 / 10000;
                  iVar7 = iVar27 + 4;
                } while (0x12 < iVar12 + 9U);
                iVar27 = iVar27 + 3;
              }
LAB_67ff4e72:
              uVar13 = thunk_EXT_FUN_0000f418(param_2,0x2e);
              iVar12 = iVar10 + 1;
              pcVar18 = (char *)0x0;
              if (uVar13 != 0) {
                pcVar18 = param_2 + ~uVar13 + iVar10;
              }
              iVar10 = thunk_EXT_FUN_0000f418(pbVar23 + iVar12,2);
              if (iVar10 != 0) {
                do {
                  iVar12 = iVar10 + 1;
                  iVar10 = thunk_EXT_FUN_0000f418(iVar12,2);
                } while (iVar10 != 0);
                iVar12 = iVar12 - (int)pbVar23;
              }
              bVar17 = pbVar23[iVar12];
              iVar10 = 0;
              if ('\x1f' < (char)bVar17) {
                iVar7 = 2;
                do {
                  iVar10 = iVar7;
                  pbVar11 = pbVar23 + iVar10 + iVar12;
                  param_2[iVar10 + -2] = bVar17;
                  if ((char)pbVar11[-1] < ' ') {
                    iVar10 = iVar10 + -1;
                    goto LAB_67ff4efe;
                  }
                  param_2[iVar10 + -1] = pbVar11[-1];
                  if ((char)pbVar23[iVar10 + iVar12] < ' ') goto LAB_67ff4efe;
                  param_2[iVar10] = pbVar23[iVar10 + iVar12];
                  if ((char)pbVar11[1] < ' ') {
                    iVar10 = iVar10 + 1;
                    goto LAB_67ff4efe;
                  }
                  param_2[iVar10 + 1] = pbVar11[1];
                  bVar17 = pbVar11[2];
                  iVar7 = iVar10 + 4;
                } while ('\x1f' < (char)bVar17);
                iVar10 = iVar10 + 2;
              }
LAB_67ff4efe:
              param_2[iVar10] = '\0';
              dVar4 = (double)thunk_EXT_FUN_0001e8a0(param_2);
              iVar12 = (int)dVar4;
              if (iVar12 + 9U < 0x13) {
                iVar26 = 1;
              }
              else {
                pbVar11 = (byte *)0x51eb851f;
                iVar7 = 2;
                do {
                  iVar26 = iVar7;
                  if (iVar12 / 10 + 9U < 0x13) goto LAB_67ff4f98;
                  if (iVar12 / 100 + 9U < 0x13) {
                    iVar26 = iVar26 + 1;
                    goto LAB_67ff4f98;
                  }
                  if (iVar12 / 1000 + 9U < 0x13) {
                    iVar26 = iVar26 + 2;
                    goto LAB_67ff4f98;
                  }
                  iVar12 = iVar12 / 10000;
                  iVar7 = iVar26 + 4;
                } while (0x12 < iVar12 + 9U);
                iVar26 = iVar26 + 3;
              }
LAB_67ff4f98:
              uVar13 = thunk_EXT_FUN_0000f418(param_2,0x2e);
              pcVar14 = (char *)0x0;
              if (uVar13 != 0) {
                pcVar14 = param_2 + ~uVar13 + iVar10;
              }
              if ((int)pcVar14 < (int)pcVar18) {
                pcVar14 = pcVar18;
              }
              fVar28 = (float)VectorSignedToFloat(iVar21,(byte)(in_fpscr >> 0x16) & 3);
              fVar30 = (float)VectorSignedToFloat(_DAT_8059216c - uVar25,
                                                  (byte)(in_fpscr >> 0x16) & 3);
              coprocessor_function2(10,0,0,in_cr0,in_cr0,in_cr1);
              fVar29 = fVar28 + (float)dVar3;
              if (pcVar14 != (char *)0x0) {
                in_fpscr = in_fpscr & 0xfffffff;
                if (fVar29 == 0.0 || -1 < (int)uVar25 && *param_2 != '+') {
                  uVar13 = 0x20;
                }
                else {
                  in_fpscr = in_fpscr | (uint)(fVar29 < 0.0) << 0x1f;
                  if (fVar29 == 0.0 || SUB41(in_fpscr >> 0x1f,0) != NAN(fVar29)) {
                    uVar13 = 0x2d;
                  }
                  else {
                    uVar13 = 0x2b;
                  }
                }
                if ((int)pcVar14 < 2) {
                  pbVar11 = (byte *)0xa;
                }
                else {
                  uVar25 = (uint)(pcVar14 + -1) & 3;
                  if (pcVar14 + -2 < (char *)0x3) {
                    pbVar20 = (byte *)0x64;
                  }
                  else {
                    iVar21 = -((uint)(pcVar14 + -1) & 0xfffffffc);
                    pbVar11 = (byte *)0xa;
                    do {
                      pbVar20 = pbVar11;
                      pbVar11 = (byte *)((int)pbVar20 * 10000);
                      iVar21 = iVar21 + 4;
                    } while (iVar21 != 0);
                    pbVar20 = (byte *)((int)pbVar20 * 100000);
                  }
                  if (((uVar25 != 0) && (pbVar11 = pbVar20, uVar25 != 1)) &&
                     (pbVar11 = (byte *)((int)pbVar20 * 100), uVar25 == 2)) {
                    pbVar11 = (byte *)((int)pbVar20 * 10);
                  }
                }
                fVar28 = (float)VectorSignedToFloat(pbVar11,(byte)(in_fpscr >> 0x16) & 3);
                fVar29 = fVar29 * fVar28;
                if (fVar29 <= 0.0) {
                  coprocessor_function2(10,0xb,2,in_cr0,in_cr11,in_cr0);
                  fVar29 = -(ABS(fVar29) + 0.5);
                }
                else {
                  fVar29 = fVar29 + 0.5;
                  coprocessor_function2(10,0xb,2,in_cr0,in_cr11,in_cr0);
                }
                iVar21 = (int)fVar29 / (int)pbVar11;
                if (iVar21 < 0) {
                  iVar21 = -iVar21;
                }
                    /* "%c%d.%0*d" */
                pcVar18 = s__c_d__0_d_802448b6;
                goto LAB_67ff511c;
              }
                    /* "%+*d" */
                    /* " %*d" */
              if (iVar26 < iVar27) {
                iVar26 = iVar27;
              }
              pcVar18 = s____d_802448b1;
              if ((int)fVar29 == 0) {
                pcVar18 = s___d_802448ac;
              }
              if (-1 < (int)uVar25 && *param_2 != '+') {
                pcVar18 = s___d_802448ac;
              }
              thunk_EXT_FUN_0000e680
                        ((int)fVar29,extraout_s1,(((float)dVar4 - (float)dVar3) * fVar28) / fVar30,
                         param_2,pcVar18,iVar26);
            }
          }
        }
        else if ((int)param_4 < 0) {
                    /* "-%d.%d" */
          iVar21 = (int)-param_4 / (int)uVar25;
          thunk_EXT_FUN_0000e680(param_2,s___d__d_80244896,iVar21,-param_4 - iVar21 * uVar25);
        }
        else {
          uVar13 = param_4 / uVar25;
          iVar21 = param_4 - uVar13 * uVar25;
          if ((param_4 == 0) || (_DAT_80592168 < 0x80000000)) {
            pcVar18 = s___d__d_80244896 + 1;
          }
          else {
                    /* "%+d.%d" */
            pcVar18 = s___d__d_8024489d;
          }
LAB_67ff511c:
          thunk_EXT_FUN_0000e680(param_2,pcVar18,uVar13,iVar21);
        }
      }
      else {
        thunk_EXT_FUN_0000e680(param_2,s__s_d_s_s_d_8024087d + 8,iVar10 * param_4);
      }
      if (local_48 == 0) {
        iVar21 = thunk_EXT_FUN_0000f418(pbVar23,5);
        if (iVar21 == 0) {
          return;
        }
        local_3c = 0;
        puVar22 = &local_40;
        local_40 = 0;
        bVar17 = *pbVar23;
joined_r0x67ff523e:
        if (bVar17 != 0x7b) goto LAB_67ff52d6;
        do {
          *(undefined1 *)puVar22 = 0x5b;
          if (*pbVar23 != 0) {
            iVar21 = 0;
            pbVar11 = pbVar23;
            do {
              pbVar20 = pbVar11 + 1;
              if (pbVar23[iVar21 + 1] == 0x7d) {
                puVar22 = (undefined4 *)((int)puVar22 + iVar21 + 1);
LAB_67ff52c4:
                *(undefined1 *)puVar22 = 0x5d;
LAB_67ff52c8:
                pbVar23 = pbVar20 + 1;
                bVar17 = *pbVar23;
                goto joined_r0x67ff523e;
              }
              *(byte *)((int)puVar22 + iVar21 + 1) = pbVar23[iVar21 + 1];
              if (pbVar23[iVar21 + 1] == 0) {
                puVar22 = (undefined4 *)((int)puVar22 + iVar21 + 1);
                goto LAB_67ff52c8;
              }
              pbVar20 = pbVar11 + 2;
              if (pbVar23[iVar21 + 2] == 0x7d) {
                puVar22 = (undefined4 *)((int)puVar22 + iVar21 + 2);
                goto LAB_67ff52c4;
              }
              *(byte *)((int)puVar22 + iVar21 + 2) = pbVar23[iVar21 + 2];
              if (pbVar23[iVar21 + 2] == 0) {
                puVar22 = (undefined4 *)((int)puVar22 + iVar21 + 2);
                goto LAB_67ff52c8;
              }
              pbVar20 = pbVar11 + 3;
              if (pbVar23[iVar21 + 3] == 0x7d) {
                puVar22 = (undefined4 *)((int)puVar22 + iVar21 + 3);
                goto LAB_67ff52c4;
              }
              *(byte *)((int)puVar22 + iVar21 + 3) = pbVar23[iVar21 + 3];
              if (pbVar23[iVar21 + 3] == 0) {
                puVar22 = (undefined4 *)((int)puVar22 + iVar21 + 3);
                goto LAB_67ff52c8;
              }
              if (pbVar23[iVar21 + 4] == 0x7d) {
                puVar22 = (undefined4 *)((int)puVar22 + iVar21 + 4);
                pbVar20 = pbVar23 + iVar21 + 4;
                goto LAB_67ff52c4;
              }
              *(byte *)((int)puVar22 + iVar21 + 4) = pbVar23[iVar21 + 4];
              pbVar11 = pbVar11 + 4;
              iVar10 = iVar21 + 4;
              iVar21 = iVar21 + 4;
            } while (pbVar23[iVar10] != 0);
            puVar22 = (undefined4 *)((int)puVar22 + iVar21);
            pbVar23 = pbVar23 + iVar21;
          }
          while( true ) {
            pbVar23 = pbVar23 + 1;
            bVar17 = *pbVar23;
            if (bVar17 == 0x7b) break;
LAB_67ff52d6:
            if (bVar17 == 0) {
              thunk_EXT_FUN_0000f636(param_2,&local_40);
              return;
            }
          }
        } while( true );
      }
                    /* "[EQGAIN]" */
      iVar21 = thunk_EXT_FUN_0000f948(local_48,s__EQGAIN__80244631);
      if (iVar21 == 0) {
LAB_67ff52f0:
        iVar21 = thunk_EXT_FUN_0000f562(param_2);
        pcVar18 = param_2 + iVar21;
        builtin_strncpy(param_2 + iVar21,"[dB]",4);
      }
      else {
                    /* "[EQQ]" */
        iVar21 = thunk_EXT_FUN_0000f948(local_48,s__EQQ__80244643);
        if (iVar21 == 0) {
          return;
        }
                    /* "[EQFREQ]" */
        iVar21 = thunk_EXT_FUN_0000f948(local_48,s__EQFREQ__8024463a);
        if (iVar21 != 0) {
                    /* "[msec]" */
          iVar21 = thunk_EXT_FUN_0000f948(local_48,s__msec__80244649);
          if (iVar21 == 0) {
            return;
          }
                    /* "[iso_level]" */
          iVar21 = thunk_EXT_FUN_0000f948(local_48,s__iso_level__802446e8);
          if (iVar21 == 0) {
            return;
          }
                    /* "[fdrv_freq]" */
          iVar21 = thunk_EXT_FUN_0000f948(local_48,s__fdrv_freq__802447af);
          if (iVar21 != 0) {
                    /* "[rev_locut]" */
            iVar21 = thunk_EXT_FUN_0000f948(local_48,s__rev_locut__80244839);
                    /* "[rev_hicut]" */
            if ((iVar21 == 0) ||
               (iVar21 = thunk_EXT_FUN_0000f948(local_48,s__rev_hicut__80244828), iVar21 == 0)) {
              return;
            }
                    /* "[tape_echo_eq]" */
            iVar21 = thunk_EXT_FUN_0000f948(local_48,s__tape_echo_eq__80244758);
            if (iVar21 != 0) {
                    /* "[off_on]" */
              iVar21 = thunk_EXT_FUN_0000f948(local_48,s__off_on__80244725);
              if (iVar21 == 0) {
                return;
              }
                    /* "[dly_time]" */
              iVar21 = thunk_EXT_FUN_0000f948(local_48,s__dly_time__80244678);
              if (iVar21 != 0) {
                return;
              }
              iVar21 = thunk_EXT_FUN_0000f562(param_2);
              builtin_strncpy(param_2 + iVar21,"[mse",4);
LAB_67ff5364:
              builtin_strncpy(param_2 + iVar21 + 3,"ec]",4);
              return;
            }
            goto LAB_67ff52f0;
          }
        }
        iVar21 = thunk_EXT_FUN_0000f562(param_2);
        pcVar18 = param_2 + iVar21;
        builtin_strncpy(param_2 + iVar21,"[Hz]",4);
      }
LAB_67ff531e:
      pcVar18[4] = '\0';
      return;
    }
    if (0x15 < (int)param_4) {
      *param_2 = '\0';
      return;
    }
    pcVar18 = (char *)0x802175dc;
  }
  else {
    local_48 = local_48 + 1;
                    /* "[ASCII]" */
    iVar10 = thunk_EXT_FUN_0000f42c(local_48,s__ASCII__67ff5724);
    if (iVar10 != 0) {
      iVar21 = (int)(char)param_4;
                    /* "('%c')%3d" */
      pcVar18 = s____c___3d_67ff572c;
      goto LAB_67ff49a4;
    }
                    /* "Bypass" */
    local_4c = (byte *)thunk_EXT_FUN_0000f42c(pbVar23,s_Bypass_67ff5738);
    if (local_4c == (byte *)0x0) {
                    /* "BYPASS" */
      local_4c = (byte *)thunk_EXT_FUN_0000f42c(pbVar23,s_BYPASS_67ff5740);
    }
                    /* "[/5]" */
    iVar10 = thunk_EXT_FUN_0000f42c(local_48,s___5__67ff5748);
    if (iVar10 != 0) {
      iVar10 = 5;
LAB_67ff4a1c:
      bVar5 = false;
      bVar6 = true;
      uVar25 = 1;
      goto LAB_67ff4a28;
    }
                    /* "[/3]" */
    iVar10 = thunk_EXT_FUN_0000f42c(local_48,s___3__67ff5750);
    if (iVar10 != 0) {
      iVar10 = 3;
      goto LAB_67ff4a1c;
    }
                    /* "[*10]" */
    iVar10 = thunk_EXT_FUN_0000f42c(local_48,s___10__67ff5758);
                    /* "[EQGAIN]" */
                    /* "[EQQ]" */
    if (((iVar10 != 0) ||
        (iVar10 = thunk_EXT_FUN_0000f42c(local_48,s__EQGAIN__80244631), iVar10 != 0)) ||
       (iVar10 = thunk_EXT_FUN_0000f42c(local_48,s__EQQ__80244643), iVar10 != 0)) {
      uVar25 = 10;
      bVar6 = false;
LAB_67ff4c0e:
      bVar5 = true;
      iVar10 = 1;
      goto LAB_67ff4a28;
    }
                    /* "[fdrv_freq]" */
    iVar10 = thunk_EXT_FUN_0000f42c(local_48,s__fdrv_freq__802447af);
    if (iVar10 != 0) {
                    /* "T)$" */
      thunk_EXT_FUN_0000f4a8
                (param_2,*(undefined4 *)(s_T___T___T______H0__H0__Q3__9__<__8020d07c + param_4 * 4))
      ;
      iVar21 = thunk_EXT_FUN_0000f562();
      pcVar18 = param_2 + iVar21;
      builtin_strncpy(param_2 + iVar21,"[Hz]",4);
      goto LAB_67ff531e;
    }
                    /* "[dly_time]" */
    iVar10 = thunk_EXT_FUN_0000f42c(local_48,s__dly_time__80244678);
    if (iVar10 != 0) {
      thunk_EXT_FUN_0000f4a8(param_2,*(undefined4 *)(param_4 * 4 + -0x7fdf51e0));
      iVar21 = thunk_EXT_FUN_0000f562();
      builtin_strncpy(param_2 + iVar21,"[mse",4);
      goto LAB_67ff5364;
    }
                    /* "[dly_time_bpm]" */
    iVar10 = thunk_EXT_FUN_0000f42c(local_48,s__dly_time_bpm__67ff5760);
    if (iVar10 != 0) {
      puVar15 = &DAT_67ff5770;
LAB_67ff5408:
      uVar19 = *(undefined4 *)(puVar15 + param_4 * 4);
      goto LAB_67ff4a8e;
    }
                    /* "[reso_root]" */
    iVar10 = thunk_EXT_FUN_0000f42c(local_48,s__reso_root__67ff57b0);
    if (iVar10 != 0) {
      puVar15 = (undefined *)0x80210268;
      goto LAB_67ff5408;
    }
                    /* "[iso_level]" */
    iVar10 = thunk_EXT_FUN_0000f42c(local_48,s__iso_level__802446e8);
    if (iVar10 != 0) {
                    /* "IC$" */
      pcVar18 = s_T___T___T______H0__H0__Q3__9__<__8020d07c + 0x48c;
LAB_67ff542c:
      thunk_EXT_FUN_0000f4a8(param_2,*(undefined4 *)(pcVar18 + param_4 * 4));
      iVar21 = thunk_EXT_FUN_0000f562();
      uVar19 = 0x5d42645b;
LAB_67ff5496:
      pcVar18 = param_2 + iVar21;
      *(undefined4 *)(param_2 + iVar21) = uVar19;
      goto LAB_67ff531e;
    }
                    /* "[rev_locut]" */
    iVar10 = thunk_EXT_FUN_0000f42c(local_48,s__rev_locut__80244839);
    if (iVar10 != 0) {
                    /* "+E$" */
      pcVar18 = s__E________j_________8___E________80210468;
LAB_67ff547c:
      thunk_EXT_FUN_0000f4a8(param_2,*(undefined4 *)(pcVar18 + param_4 * 4));
      iVar21 = thunk_EXT_FUN_0000f562();
      uVar19 = 0x5d7a485b;
      goto LAB_67ff5496;
    }
                    /* "[rev_hicut]" */
    iVar10 = thunk_EXT_FUN_0000f42c(local_48,s__rev_hicut__80244828);
    if (iVar10 != 0) {
LAB_67ff5474:
      pcVar18 = (char *)0x801f5bb0;
      goto LAB_67ff547c;
    }
                    /* "[tape_echo_eq]" */
    iVar10 = thunk_EXT_FUN_0000f42c(local_48,s__tape_echo_eq__80244758);
    if (iVar10 != 0) {
      pcVar18 = (char *)0x801f5a48;
      goto LAB_67ff542c;
    }
                    /* "[off_on]" */
    iVar10 = thunk_EXT_FUN_0000f42c(local_48,s__off_on__80244725);
    if (iVar10 == 0) {
                    /* "[dly_damp]" */
      iVar10 = thunk_EXT_FUN_0000f42c(local_48,s__dly_damp__67ff57bc);
      if (iVar10 == 0) {
                    /* "[reso_scale]" */
        iVar10 = thunk_EXT_FUN_0000f42c(local_48,s__reso_scale__80244665);
        if (iVar10 != 0) {
                    /* ""I$" */
          pcVar18 = s__I__FI___I__LI___I__4I__RI___I__X_801d746c;
          goto LAB_67ff4a88;
        }
                    /* "[db_level256]" */
        iVar10 = thunk_EXT_FUN_0000f42c(local_48,s__db_level256__802445ce);
        if (iVar10 != 0) {
                    /* "IC$" */
          pcVar18 = s_IC_________e7___________q___4____801d92a0;
          goto LAB_67ff542c;
        }
                    /* "[satu_freq]" */
        iVar10 = thunk_EXT_FUN_0000f42c(local_48,s__satu_freq__802447a3);
        if (iVar10 == 0) {
                    /* "[pan]" */
          iVar10 = thunk_EXT_FUN_0000f42c(local_48,s__pan__67ff57c8);
          if (iVar10 != 0) {
            if ((int)param_4 < 0x81) {
              if (param_4 == 0x80) {
                param_2[0] = 'C';
                param_2[1] = '\0';
                return;
              }
              iVar21 = param_4 * 0x32 + -0x1932;
              param_4 = -((int)(iVar21 + ((uint)(iVar21 >> 0x1f) >> 0x19)) >> 7);
                    /* "L%d" */
              pcVar18 = s_L_d_802448a4;
            }
            else {
              iVar21 = param_4 * 0x32 + -0x18ce;
                    /* "R%d" */
              param_4 = (int)(iVar21 + ((uint)(iVar21 >> 0x1f) >> 0x19)) >> 7;
              pcVar18 = s_R_d_802448a8;
            }
            goto LAB_67ff4c68;
          }
                    /* "[balance]" */
          iVar10 = thunk_EXT_FUN_0000f42c(local_48,s__balance__80244656);
          if (iVar10 != 0) {
            thunk_EXT_FUN_0000f4a8(param_2,*(undefined4 *)(param_4 * 4 + -0x7fdf6c80));
            iVar21 = thunk_EXT_FUN_0000f562();
            builtin_strncpy(param_2 + iVar21,"[%]",4);
            return;
          }
                    /* "[hprs_note]" */
          iVar10 = thunk_EXT_FUN_0000f42c(local_48,s__hprs_note__80244698);
          if (iVar10 != 0) {
                    /* "L;$" */
            pcVar18 = s_T___T___T______H0__H0__Q3__9__<__8020d07c + 0x400;
            goto LAB_67ff4a88;
          }
                    /* "[dly_hi_cut]" */
          iVar10 = thunk_EXT_FUN_0000f42c(local_48,s__dly_hi_cut__80244816);
          if (iVar10 == 0) {
                    /* "[dly_hi_damp_f]" */
            iVar10 = thunk_EXT_FUN_0000f42c(local_48,s__dly_hi_damp_f__802446a9);
            if (iVar10 != 0) goto LAB_67ff5474;
                    /* "[dly_lo_damp_f]" */
            iVar10 = thunk_EXT_FUN_0000f42c(local_48,s__dly_lo_damp_f__802446be);
            if (iVar10 == 0) {
                    /* "[cr_filter]" */
              iVar10 = thunk_EXT_FUN_0000f42c(local_48,s__cr_filter__802447cf);
              if (iVar10 == 0) {
                    /* "[eq_lo_freq]" */
                iVar10 = thunk_EXT_FUN_0000f42c(local_48,s__eq_lo_freq__80244790);
                if (iVar10 == 0) {
                    /* "[eq_mid_freq]" */
                  iVar10 = thunk_EXT_FUN_0000f42c(local_48,s__eq_mid_freq__8024476c);
                  if (iVar10 == 0) {
                    /* "[eq_hi_freq]" */
                    iVar10 = thunk_EXT_FUN_0000f42c(local_48,s__eq_hi_freq__8024477e);
                    if (iVar10 == 0) {
                    /* "[msdly_hf_damp]" */
                      iVar10 = thunk_EXT_FUN_0000f42c(local_48,s__msdly_hf_damp__80244733);
                      if (iVar10 == 0) {
                    /* "[cldly_pitch]" */
                        iVar10 = thunk_EXT_FUN_0000f42c(local_48,s__cldly_pitch__802446d4);
                        if (iVar10 == 0) {
                    /* "[length_bpm]" */
                          iVar10 = thunk_EXT_FUN_0000f42c(local_48,s__length_bpm__80244708);
                          if (iVar10 == 0) {
                            bVar6 = true;
                            uVar25 = 1;
                            goto LAB_67ff4c0e;
                          }
                          pcVar18 = (char *)0x801ae414;
                        }
                        else {
                          pcVar18 = (char *)0x801d90bc;
                        }
                        goto LAB_67ff4a88;
                      }
                    /* "I$$" */
                      pcVar18 = s_I______05______c______w_________g_801f8f2c;
                    }
                    else {
                      pcVar18 = (char *)0x801adcc0;
                    }
                  }
                  else {
                    /* "I$$" */
                    pcVar18 = s_I______05______c______w_________g_801d9790;
                  }
                }
                else {
                  pcVar18 = (char *)0x801adce8;
                }
              }
              else {
                    /* ":($" */
                pcVar18 = s_______5________o9__0___________O_8020cc7c;
              }
            }
            else {
                    /* "+E$" */
              pcVar18 = s__E__8___E________I______05______c_801f5bec;
            }
          }
          else {
            pcVar18 = (char *)0x801adc84;
          }
        }
        else {
          pcVar18 = (char *)0x80216b20;
        }
      }
      else {
        pcVar18 = (char *)0x8020acd8;
      }
      goto LAB_67ff547c;
    }
    pcVar18 = (char *)0x802091e4;
  }
LAB_67ff4a88:
  uVar19 = *(undefined4 *)(pcVar18 + param_4 * 4);
LAB_67ff4a8e:
  thunk_EXT_FUN_0000f4a8(param_2,uVar19);
  return;
}

