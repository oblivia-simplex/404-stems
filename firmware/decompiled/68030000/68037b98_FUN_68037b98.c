// FUN_68037b98 @ 0x68037b98 (1944 bytes)

undefined4 FUN_68037b98(int param_1)

{
  char cVar1;
  short sVar2;
  bool bVar3;
  bool bVar4;
  float fVar5;
  undefined1 uVar6;
  undefined2 uVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 extraout_r1;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int *piVar18;
  int iVar19;
  uint in_fpscr;
  float fVar20;
  float fVar21;
  undefined8 uVar22;
  undefined4 uStack_15c;
  int iStack_154;
  int iStack_148;
  int iStack_13c;
  int iStack_138;
  undefined1 uStack_134;
  undefined1 uStack_133;
  undefined2 uStack_132;
  undefined2 uStack_130;
  undefined1 uStack_31;
  
  if (0x9f < *(uint *)(param_1 + 0x1500)) {
    return 0xffffffff;
  }
  *(undefined4 *)(param_1 + 0x1504) = 0;
  *(undefined4 *)(param_1 + 0x1508) = 0;
  piVar18 = (int *)(param_1 + 0x1500);
  *(undefined1 *)(param_1 + 0x1514) = 0;
  thunk_EXT_FUN_0000f89e(0x80bc8200,0x4000);
  *(undefined4 *)(param_1 + 0x1518) = 0;
  iVar19 = 0;
  iVar14 = 0;
  iVar15 = 0;
  bVar4 = false;
  iStack_148 = -1;
  uStack_15c = 0xffffffff;
  do {
    uVar22 = CONCAT44(iStack_148,uStack_15c);
    iVar8 = FUN_6809ef98(0x82e01144,0xb,(int)(short)iVar15);
    if (iVar8 != 0) {
      if (iVar15 == *piVar18) {
        iVar14 = 0;
        do {
          if (*(int *)(param_1 + 4 + iVar14) != -1) {
            FUN_680a4698();
            *(undefined4 *)(param_1 + 4 + iVar14) = 0xffffffff;
          }
          iVar14 = iVar14 + 0x20;
        } while (iVar14 != 0x1400);
        return 0xffffffff;
      }
      uStack_31 = 0;
      uVar9 = FUN_680a6c50();
      FUN_6809bb88(&uStack_130,iVar15,0,uVar9);
      uVar9 = FUN_680a4720(&uStack_130,0);
      iVar16 = param_1 + iVar19;
      *(undefined1 *)(param_1 + iVar19) = 0;
      uVar6 = prj_get_current(0x65,iVar15);
      *(undefined1 *)(param_1 + iVar19) = uVar6;
      iVar8 = prj_get_current(0x67,iVar15);
      *(uint *)(iVar16 + 8) = (uint)*(byte *)(param_1 + iVar19) * iVar8 * 2 + 0x200;
      iVar8 = prj_get_current(0x68,iVar15);
      *(uint *)(iVar16 + 0xc) = (uint)*(byte *)(param_1 + iVar19) * iVar8 * 2 + 0x200;
      *(undefined4 *)(iVar16 + 0x10) = *(undefined4 *)(iVar16 + 8);
      if (iStack_148 == -1) {
        iStack_148 = prj_get_current(0x6f,iVar15);
        uVar22 = prj_get_current(0x6e,iVar15);
      }
      else if (0 < iStack_148) {
        prj_get_current(0x6f,iVar15);
        uVar22 = CONCAT44(extraout_r1,uStack_15c);
      }
      uStack_15c = (undefined4)uVar22;
      iVar8 = FUN_680a4738(uVar9,(int)((ulonglong)uVar22 >> 0x20),*(undefined4 *)(iVar16 + 8),0,0);
      if (*(int *)(iVar16 + 8) == iVar8) {
        cVar1 = *(char *)(param_1 + iVar19);
        *(undefined4 *)(iVar16 + 4) = uVar9;
        bVar4 = (bool)(bVar4 | cVar1 == '\x02');
        uVar9 = 0x80bc0200;
        switch(iVar14) {
        case 0:
          break;
        case 1:
          uVar9 = 0x80bc2200;
          break;
        case 2:
          uVar9 = 0x80bc4200;
          break;
        case 3:
          *(undefined4 *)(iVar16 + 0x14) = 0x80bc6200;
          *(undefined4 *)(iVar16 + 0x1c) = 0xffffffff;
          goto LAB_68037dac;
        default:
          *(undefined4 *)(iVar16 + 0x1c) = 0xffffffff;
          if (iVar14 < 3) {
            iVar14 = iVar14 + 1;
            goto LAB_68037c16;
          }
          goto LAB_68037dac;
        }
        *(undefined4 *)(iVar16 + 0x14) = uVar9;
        *(undefined4 *)(iVar16 + 0x1c) = 0xffffffff;
        iVar14 = iVar14 + 1;
      }
      else {
        FUN_680a4698(uVar9);
        *(undefined4 *)(iVar16 + 4) = 0xffffffff;
      }
    }
LAB_68037c16:
    iVar19 = iVar19 + 0x20;
    iVar15 = iVar15 + 1;
  } while (iVar19 != 0x1400);
LAB_68037dac:
  iVar15 = param_1 + 0x1400;
  iVar14 = *piVar18;
  uVar9 = FUN_680a6c50();
  FUN_6809bb88(iVar15,iVar14,0,uVar9);
  iVar14 = FUN_680a4720(iVar15,0);
  FUN_680963a0(&DAT_80591800,*piVar18);
  if (iVar14 != -1) {
    FUN_680a4698(iVar14);
    FUN_680a4798(iVar15);
  }
  iVar14 = FUN_680a4720(iVar15,0x602);
  if (iVar14 < 0) {
    iVar14 = 0;
    do {
      if (*(int *)(param_1 + 4 + iVar14) != -1) {
        FUN_680a4698();
        *(undefined4 *)(param_1 + 4 + iVar14) = 0xffffffff;
      }
      iVar14 = iVar14 + 0x20;
    } while (iVar14 != 0x1400);
  }
  else {
    uVar9 = thunk_FUN_6809e5d4(0x200);
    FUN_680a3478(iVar14,uVar9,0x200);
    thunk_FUN_680a8768(uVar9);
    fVar5 = fRam680380ec;
    iStack_154 = 0;
    do {
      iVar19 = 0;
      iVar8 = 0;
      if (*(int *)(param_1 + 0x151c) == 1) {
        iVar19 = 0x7fff;
      }
      bVar3 = false;
      iVar16 = iVar19;
      do {
        iVar17 = param_1 + iVar8 * 8;
        if ((*(int *)(iVar17 + 4) != -1) && (*(char *)(param_1 + iVar8 * 8) != '\0')) {
          iVar10 = *(int *)(iVar17 + 0x1c);
          if (iVar10 == -1) {
            iVar10 = FUN_680a4708(*(int *)(iVar17 + 4),*(undefined4 *)(iVar17 + 0x14),0x2000);
            iVar11 = 0;
            *(int *)(iVar17 + 0x1c) = iVar10;
            *(undefined4 *)(iVar17 + 0x18) = 0;
            if (iVar10 < 1) goto LAB_68037ecc;
LAB_68037ef2:
            iVar12 = iVar11 + 1;
            uStack_130 = CONCAT11(uStack_130._1_1_,*(undefined1 *)(*(int *)(iVar17 + 0x14) + iVar11)
                                 );
            *(int *)(iVar17 + 0x18) = iVar12;
            if (iVar10 <= iVar12) {
              if (0x1fff < iVar10) {
                iVar10 = FUN_680a4708(*(undefined4 *)(iVar17 + 4),*(undefined4 *)(iVar17 + 0x14),
                                      0x2000);
                *(int *)(iVar17 + 0x1c) = iVar10;
                if (iVar10 != 0) {
                  iVar12 = 0;
                  *(undefined4 *)(iVar17 + 0x18) = 0;
                  goto LAB_68037f2a;
                }
              }
              iVar12 = 1;
              goto LAB_68037e6a;
            }
LAB_68037f2a:
            uStack_130 = CONCAT11(*(undefined1 *)(*(int *)(iVar17 + 0x14) + iVar12),
                                  (undefined1)uStack_130);
            uVar13 = *(int *)(iVar17 + 0x10) + 2;
            *(int *)(iVar17 + 0x18) = iVar12 + 1;
            *(uint *)(iVar17 + 0x10) = uVar13;
            if (uVar13 < *(uint *)(iVar17 + 0xc)) {
              iVar10 = thunk_EXT_FUN_0001ba9a(&uStack_130);
              iVar10 = *(int *)(param_1 + 0x1520 + iVar8) * iVar10;
              sVar2 = ((short)(iVar10 / 100) + (short)(iVar10 >> 0x1f)) -
                      (short)((longlong)iVar10 * 0x51eb851f >> 0x3f);
              if (*(int *)(param_1 + 0x151c) == 0) {
                iVar16 = sVar2 + iVar16;
                cVar1 = *(char *)(param_1 + iVar8 * 8);
              }
              else {
                fVar20 = (float)VectorSignedToFloat(iVar16,(byte)(in_fpscr >> 0x16) & 3);
                fVar21 = (float)VectorSignedToFloat((int)sVar2,(byte)(in_fpscr >> 0x16) & 3);
                iVar16 = (int)((fVar20 / fVar5) * (fVar21 / fVar5) * fVar5);
                cVar1 = *(char *)(param_1 + iVar8 * 8);
              }
              if (cVar1 == '\x02') {
                iVar10 = *(int *)(iVar17 + 0x1c);
                if (iVar10 == -1) {
                  iVar10 = FUN_680a4708(*(undefined4 *)(iVar17 + 4),*(undefined4 *)(iVar17 + 0x14),
                                        0x2000);
                  iVar11 = 0;
                  *(int *)(iVar17 + 0x1c) = iVar10;
                  *(undefined4 *)(iVar17 + 0x18) = 0;
                  if (iVar10 < 1) goto LAB_68037fea;
LAB_68038014:
                  iVar12 = iVar11 + 1;
                  _uStack_134 = CONCAT31(_uStack_133,
                                         *(undefined1 *)(*(int *)(iVar17 + 0x14) + iVar11));
                  *(int *)(iVar17 + 0x18) = iVar12;
                  if (iVar10 <= iVar12) {
                    if (0x1fff < iVar10) {
                      iVar10 = FUN_680a4708(*(undefined4 *)(iVar17 + 4),
                                            *(undefined4 *)(iVar17 + 0x14),0x2000);
                      *(int *)(iVar17 + 0x1c) = iVar10;
                      if (iVar10 != 0) {
                        iVar12 = 0;
                        *(undefined4 *)(iVar17 + 0x18) = 0;
                        goto LAB_6803804c;
                      }
                    }
                    iVar11 = 1;
                    goto LAB_680380c6;
                  }
LAB_6803804c:
                  _uStack_134 = CONCAT11(*(undefined1 *)(*(int *)(iVar17 + 0x14) + iVar12),
                                         uStack_134);
                  *(int *)(iVar17 + 0x18) = iVar12 + 1;
                  uVar13 = *(int *)(iVar17 + 0x10) + 2;
                  *(uint *)(iVar17 + 0x10) = uVar13;
                  if (uVar13 < *(uint *)(iVar17 + 0xc)) {
                    iVar17 = thunk_EXT_FUN_0001ba9a(&uStack_134);
                    iVar17 = *(int *)(param_1 + 0x1520 + iVar8) * iVar17;
                    sVar2 = ((short)(iVar17 / 100) + (short)(iVar17 >> 0x1f)) -
                            (short)((longlong)iVar17 * 0x51eb851f >> 0x3f);
                    if (*(int *)(param_1 + 0x151c) == 0) {
                      iVar19 = sVar2 + iVar19;
                    }
                    else {
                      fVar20 = (float)VectorSignedToFloat(iVar19,(byte)(in_fpscr >> 0x16) & 3);
                      fVar21 = (float)VectorSignedToFloat((int)sVar2,(byte)(in_fpscr >> 0x16) & 3);
                      iVar19 = (int)((fVar20 / fVar5) * (fVar21 / fVar5) * fVar5);
                    }
                    goto LAB_680380dc;
                  }
                }
                else {
                  iVar11 = *(int *)(iVar17 + 0x18);
                  if (iVar11 < iVar10) goto LAB_68038014;
LAB_68037fea:
                  if (iVar10 < 0x2000) {
                    iVar11 = 0;
                  }
                  else {
                    iVar10 = FUN_680a4708(*(undefined4 *)(iVar17 + 4),*(undefined4 *)(iVar17 + 0x14)
                                          ,0x2000);
                    iVar11 = 0;
                    *(int *)(iVar17 + 0x1c) = iVar10;
                    if (iVar10 != 0) {
                      *(undefined4 *)(iVar17 + 0x18) = 0;
                      goto LAB_68038014;
                    }
                  }
LAB_680380c6:
                  *(int *)(iVar17 + 0x10) = *(int *)(iVar17 + 0x10) + iVar11;
                }
                FUN_680a4698(*(undefined4 *)(iVar17 + 4));
                *(undefined4 *)(iVar17 + 4) = 0xffffffff;
              }
LAB_680380dc:
              bVar3 = true;
              goto LAB_68037e80;
            }
          }
          else {
            iVar11 = *(int *)(iVar17 + 0x18);
            if (iVar11 < iVar10) goto LAB_68037ef2;
LAB_68037ecc:
            if (iVar10 < 0x2000) {
              iVar12 = 0;
            }
            else {
              iVar10 = FUN_680a4708(*(undefined4 *)(iVar17 + 4),*(undefined4 *)(iVar17 + 0x14),
                                    0x2000);
              iVar12 = 0;
              iVar11 = 0;
              *(int *)(iVar17 + 0x1c) = iVar10;
              if (iVar10 != 0) {
                *(undefined4 *)(iVar17 + 0x18) = 0;
                goto LAB_68037ef2;
              }
            }
LAB_68037e6a:
            *(int *)(iVar17 + 0x10) = *(int *)(iVar17 + 0x10) + iVar12;
          }
          FUN_680a4698(*(undefined4 *)(iVar17 + 4));
          *(undefined4 *)(iVar17 + 4) = 0xffffffff;
        }
LAB_68037e80:
        iVar8 = iVar8 + 4;
      } while (iVar8 != 0x280);
      if (!bVar3) break;
      iStack_13c = iVar19;
      iStack_138 = iVar16;
      FUN_67fcfc40((undefined4 *)(param_1 + 0x1504),&uStack_130,&uStack_134,&iStack_138,&iStack_13c,
                   1,0);
      uVar9 = _uStack_134;
      uVar7 = thunk_EXT_FUN_0001baa0((int)uStack_130);
      *(char *)(*(int *)(param_1 + 0x1518) + -0x7f437e00) = (char)uVar7;
      iVar8 = *(int *)(param_1 + 0x1518);
      iVar16 = iVar8 + 1;
      *(int *)(param_1 + 0x1518) = iVar16;
      iVar19 = iStack_154;
      if (iVar8 < 0x3fff) {
LAB_68038166:
        *(char *)(iVar16 + -0x7f437e00) = (char)((ushort)uVar7 >> 8);
        iVar8 = *(int *)(param_1 + 0x1518);
        *(int *)(param_1 + 0x1518) = iVar8 + 1;
        if (0x3ffe < iVar8) {
          iVar8 = FUN_680a3478(iVar14,0x80bc8200,0x4000);
          if (iVar8 != 0x4000) {
            iVar8 = 0;
            goto LAB_68037e3c;
          }
          *(undefined4 *)(param_1 + 0x1518) = 0;
        }
        iVar19 = iStack_154 + 2;
        if (bVar4) {
          uVar7 = thunk_EXT_FUN_0001baa0((int)(short)uVar9);
          *(char *)(*(int *)(param_1 + 0x1518) + -0x7f437e00) = (char)uVar7;
          iVar16 = *(int *)(param_1 + 0x1518);
          iVar8 = iVar16 + 1;
          *(int *)(param_1 + 0x1518) = iVar8;
          if (0x3ffe < iVar16) {
            iVar16 = FUN_680a3478(iVar14,0x80bc8200,0x4000);
            iVar8 = 0;
            if (iVar16 != 0x4000) goto LAB_68037e3c;
            *(undefined4 *)(param_1 + 0x1518) = 0;
          }
          *(char *)(iVar8 + -0x7f437e00) = (char)((ushort)uVar7 >> 8);
          iVar8 = *(int *)(param_1 + 0x1518);
          *(int *)(param_1 + 0x1518) = iVar8 + 1;
          if (0x3ffe < iVar8) {
            iVar8 = FUN_680a3478(iVar14,0x80bc8200,0x4000);
            if (iVar8 != 0x4000) {
              iVar8 = 0;
              goto LAB_68037e3c;
            }
            *(undefined4 *)(param_1 + 0x1518) = 0;
          }
          iVar8 = 1;
          iVar19 = iStack_154 + 4;
        }
        else {
          iVar8 = 1;
        }
      }
      else {
        iVar17 = FUN_680a3478(iVar14,0x80bc8200,0x4000);
        iVar8 = 0;
        iVar16 = 0;
        if (iVar17 == 0x4000) {
          *(undefined4 *)(param_1 + 0x1518) = 0;
          goto LAB_68038166;
        }
      }
LAB_68037e3c:
      iStack_154 = iVar19;
    } while (iVar8 != 0);
    if (0 < *(int *)(param_1 + 0x1518)) {
      FUN_680a3478(iVar14,0x80bc8200);
    }
    iVar19 = 0;
    do {
      if (*(int *)(param_1 + 4 + iVar19) != -1) {
        FUN_680a4698();
        *(undefined4 *)(param_1 + 4 + iVar19) = 0xffffffff;
      }
      iVar19 = iVar19 + 0x20;
    } while (iVar19 != 0x1400);
    if (iStack_154 != 0) {
      uVar9 = 1;
      if (bVar4) {
        uVar9 = 2;
      }
      smp_write(param_1,iVar14,uVar9,iStack_154);
      FUN_680963a0(&DAT_80591800,*piVar18);
      FUN_6809ef00(*piVar18);
      FUN_680a4698(iVar14);
      iVar14 = FUN_680955e0(*piVar18);
      if (iVar14 != 0) {
        FUN_68095528(0x82e2cd08,*piVar18,0x200,iStack_154 + 0x200);
        iVar14 = *piVar18;
        thunk_EXT_FUN_0000f84a(iVar14 * 0x80 + -0x7d1c3af8,0x40,0xff);
        thunk_EXT_FUN_0000f89e(iVar14 * 0x80 + -0x7d1c3ab8,0x40);
                    /* "Mix Sample" */
        FUN_680954e8(0x82e2cd08,*piVar18,s_Mix_Sample_68038388);
        FUN_68095768(&DAT_80591800,*piVar18);
        if (0 < iStack_148) {
          prj_set_param(0x82e2cd08,0x6f,iStack_148,*piVar18);
          prj_set_param(0x82e2cd08,0x6e,uStack_15c,*piVar18);
        }
        FUN_68094cd8(0x82e2cd08,0xffffffff);
      }
      return 0;
    }
    FUN_680a4698(iVar14);
    FUN_680a4798(iVar15);
  }
  return 0xffffffff;
}

