// FUN_680d4cc0 @ 0x680d4cc0 (2090 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_680d4cc0(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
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
  uint uVar26;
  int iVar27;
  uint uVar28;
  int iVar29;
  int local_ac [34];
  
  iVar23 = FUN_68096eb8();
  if (iVar23 == 0) {
    FUN_68093650(0x82e2cd08,_DAT_82e2cd1c,_DAT_82e2cd20,0,0,1);
    return 0;
  }
  if (param_2 == 0) {
    return 0;
  }
  iVar24 = FUN_68096eb8(param_1);
  iVar3 = _DAT_82e2cd20;
  iVar23 = _DAT_82e2cd1c;
  if (iVar24 == 0x10) {
    return -1;
  }
  uVar28 = _DAT_82e2cd20 + _DAT_82e2cd1c * 0x10;
  if (uVar28 < 0xa1) {
    iVar24 = uVar28 * 0x80;
    iVar29 = *(int *)(iVar24 + -0x7d1c3af4);
    if (iVar29 == -1) {
      iVar29 = 1;
LAB_680d4fb0:
      iVar24 = iVar24 + -0x7d1d32f8 + (iVar29 + -1) * 4;
      if (param_2 < *(int *)(iVar24 + 0xf800)) {
        return -1;
      }
      iVar24 = param_2 - *(int *)(iVar24 + 0xf800);
      goto joined_r0x680d4fda;
    }
    if ((iVar29 < param_2) || (param_2 < *(int *)(iVar24 + -0x7d1c3af8))) {
      iVar27 = *(int *)(iVar24 + -0x7d1c3af0);
      if (iVar27 == -1) {
        iVar29 = 2;
        goto LAB_680d4fb0;
      }
      if ((iVar27 < param_2) || (param_2 < iVar29)) {
        iVar29 = *(int *)(iVar24 + -0x7d1c3aec);
        if (iVar29 == -1) {
          iVar29 = 3;
          goto LAB_680d4fb0;
        }
        if ((iVar29 < param_2) || (param_2 < iVar27)) {
          iVar27 = *(int *)(iVar24 + -0x7d1c3ae8);
          if (iVar27 == -1) {
            iVar29 = 4;
            goto LAB_680d4fb0;
          }
          if ((iVar27 < param_2) || (param_2 < iVar29)) {
            iVar29 = *(int *)(iVar24 + -0x7d1c3ae4);
            if (iVar29 == -1) {
              iVar29 = 5;
              goto LAB_680d4fb0;
            }
            if ((iVar29 < param_2) || (param_2 < iVar27)) {
              iVar27 = *(int *)(iVar24 + -0x7d1c3ae0);
              if (iVar27 == -1) {
                iVar29 = 6;
                goto LAB_680d4fb0;
              }
              if ((iVar27 < param_2) || (param_2 < iVar29)) {
                iVar29 = *(int *)(iVar24 + -0x7d1c3adc);
                if (iVar29 == -1) {
                  iVar29 = 7;
                  goto LAB_680d4fb0;
                }
                if ((iVar29 < param_2) || (param_2 < iVar27)) {
                  iVar27 = *(int *)(iVar24 + -0x7d1c3ad8);
                  if (iVar27 == -1) {
                    iVar29 = 8;
                    goto LAB_680d4fb0;
                  }
                  if ((iVar27 < param_2) || (param_2 < iVar29)) {
                    iVar29 = *(int *)(iVar24 + -0x7d1c3ad4);
                    if (iVar29 == -1) {
                      iVar29 = 9;
                      goto LAB_680d4fb0;
                    }
                    if ((iVar29 < param_2) || (param_2 < iVar27)) {
                      iVar27 = *(int *)(iVar24 + -0x7d1c3ad0);
                      if (iVar27 == -1) {
                        iVar29 = 10;
                        goto LAB_680d4fb0;
                      }
                      if ((iVar27 < param_2) || (param_2 < iVar29)) {
                        iVar29 = *(int *)(iVar24 + -0x7d1c3acc);
                        if (iVar29 == -1) {
                          iVar29 = 0xb;
                          goto LAB_680d4fb0;
                        }
                        if ((iVar29 < param_2) || (param_2 < iVar27)) {
                          iVar27 = *(int *)(iVar24 + -0x7d1c3ac8);
                          if (iVar27 == -1) {
                            iVar29 = 0xc;
                            goto LAB_680d4fb0;
                          }
                          if ((iVar27 < param_2) || (param_2 < iVar29)) {
                            iVar29 = *(int *)(iVar24 + -0x7d1c3ac4);
                            if (iVar29 == -1) {
                              iVar29 = 0xd;
                              goto LAB_680d4fb0;
                            }
                            if ((iVar29 < param_2) || (param_2 < iVar27)) {
                              iVar27 = *(int *)(iVar24 + -0x7d1c3ac0);
                              if (iVar27 == -1) {
                                iVar29 = 0xe;
                                goto LAB_680d4fb0;
                              }
                              if ((iVar27 < param_2) || (param_2 < iVar29)) {
                                if (*(int *)(iVar24 + -0x7d1c3abc) == -1) {
                                  iVar29 = 0xf;
                                  goto LAB_680d4fb0;
                                }
                                if (*(int *)(iVar24 + -0x7d1c3abc) < param_2) {
                                  return -1;
                                }
                                if (param_2 < iVar27) {
                                  return -1;
                                }
                                iVar29 = 0xf;
                                iVar27 = 0xe;
                              }
                              else {
                                iVar29 = 0xe;
                                iVar27 = 0xd;
                              }
                            }
                            else {
                              iVar29 = 0xd;
                              iVar27 = 0xc;
                            }
                          }
                          else {
                            iVar29 = 0xc;
                            iVar27 = 0xb;
                          }
                        }
                        else {
                          iVar29 = 0xb;
                          iVar27 = 10;
                        }
                      }
                      else {
                        iVar29 = 10;
                        iVar27 = 9;
                      }
                    }
                    else {
                      iVar29 = 9;
                      iVar27 = 8;
                    }
                  }
                  else {
                    iVar29 = 8;
                    iVar27 = 7;
                  }
                }
                else {
                  iVar29 = 7;
                  iVar27 = 6;
                }
              }
              else {
                iVar29 = 6;
                iVar27 = 5;
              }
            }
            else {
              iVar29 = 5;
              iVar27 = 4;
            }
          }
          else {
            iVar29 = 4;
            iVar27 = 3;
          }
        }
        else {
          iVar29 = 3;
          iVar27 = 2;
        }
      }
      else {
        iVar29 = 2;
        iVar27 = 1;
      }
    }
    else {
      iVar29 = 1;
      iVar27 = 0;
    }
    iVar25 = *(int *)(iVar24 + -0x7d1c3af8 + iVar29 * 4) - param_2;
    if (iVar25 < 1000) {
      iVar29 = -2;
    }
    iVar27 = param_2 - *(int *)(iVar24 + -0x7d1c3af8 + iVar27 * 4);
    iVar24 = iVar29;
    if (iVar27 < 1000) {
      iVar24 = -2;
    }
    if (999 < iVar25) {
      iVar25 = iVar27;
    }
    if (iVar25 < 1000) {
      return iVar24;
    }
  }
  else {
    if (param_2 < -1) {
      return -1;
    }
    iVar29 = 1;
    iVar24 = param_2 + 1;
joined_r0x680d4fda:
    if (iVar24 < 1000) {
      return -2;
    }
  }
  piVar1 = local_ac + 0x12;
  thunk_EXT_FUN_0000f84a(piVar1,0x40,0xff);
  piVar2 = local_ac + 2;
  thunk_EXT_FUN_0000f84a(piVar2,0x40,0xff);
  if (uVar28 < 0xa1) {
    iVar24 = 0;
    uVar26 = 0;
    do {
      while (iVar29 == iVar24) {
        piVar1[iVar29] = param_2;
        piVar2[iVar29] = -1;
        iVar24 = iVar24 + 1;
        if (iVar24 == 0x10) goto LAB_680d53ba;
      }
      if (0xf < (int)uVar26) break;
      if (uVar26 < 0x10) {
        iVar27 = *(int *)(uVar28 * 0x80 + uVar26 * 4 + -0x7d1c3af8);
      }
      else {
        iVar27 = -1;
      }
      iVar25 = uVar26 * 4;
      uVar26 = uVar26 + 1;
      piVar1[iVar24] = iVar27;
      piVar2[iVar24] = *(int *)(param_1 + iVar25 + 0xb0);
      iVar24 = iVar24 + 1;
    } while (iVar24 != 0x10);
    goto LAB_680d53ba;
  }
  local_ac[0x12] = 0xffffffff;
  local_ac[2] = *(undefined4 *)(param_1 + 0xb0);
  if (iVar29 == 1) {
    local_ac[3] = 0xffffffff;
    iVar24 = 1;
    local_ac[0x13] = param_2;
LAB_680d5106:
    iVar27 = iVar24 + 1;
    local_ac[0x14] = -1;
    local_ac[4] = *(undefined4 *)(param_1 + iVar24 * 4 + 0xb0);
    if (iVar29 != 3) goto LAB_680d5138;
    local_ac[5] = 0xffffffff;
    local_ac[0x15] = param_2;
LAB_680d5168:
    iVar24 = iVar27 * 4;
    iVar27 = iVar27 + 1;
    local_ac[0x16] = -1;
    local_ac[6] = *(undefined4 *)(param_1 + iVar24 + 0xb0);
    if (iVar29 != 5) goto LAB_680d51a0;
    local_ac[7] = 0xffffffff;
    local_ac[0x17] = param_2;
LAB_680d51d8:
    iVar24 = iVar27 * 4;
    iVar27 = iVar27 + 1;
    local_ac[0x18] = -1;
    local_ac[8] = *(undefined4 *)(param_1 + iVar24 + 0xb0);
    if (iVar29 != 7) goto LAB_680d5204;
    local_ac[9] = 0xffffffff;
    local_ac[0x19] = param_2;
LAB_680d523c:
    iVar24 = iVar27 * 4;
    iVar27 = iVar27 + 1;
    local_ac[0x1a] = -1;
    local_ac[10] = *(undefined4 *)(param_1 + iVar24 + 0xb0);
    if (iVar29 != 9) goto LAB_680d5274;
    local_ac[0xb] = 0xffffffff;
    local_ac[0x1b] = param_2;
LAB_680d52b0:
    iVar24 = iVar27 * 4;
    iVar27 = iVar27 + 1;
    local_ac[0x1c] = -1;
    local_ac[0xc] = *(undefined4 *)(param_1 + iVar24 + 0xb0);
    if (iVar29 != 0xb) goto LAB_680d52dc;
    local_ac[0xd] = 0xffffffff;
    local_ac[0x1d] = param_2;
LAB_680d5310:
    iVar24 = iVar27 * 4;
    iVar27 = iVar27 + 1;
    local_ac[0x1e] = -1;
    local_ac[0xe] = *(undefined4 *)(param_1 + iVar24 + 0xb0);
    if (iVar29 != 0xd) goto LAB_680d533c;
    local_ac[0xf] = 0xffffffff;
    local_ac[0x1f] = param_2;
LAB_680d5360:
    local_ac[0x20] = -1;
    local_ac[0x10] = *(undefined4 *)(param_1 + iVar27 * 4 + 0xb0);
    if (iVar29 == 0xf) {
      local_ac[0x11] = 0xffffffff;
      local_ac[0x21] = param_2;
      goto LAB_680d53ba;
    }
    iVar27 = iVar27 + 1;
  }
  else {
    local_ac[3] = *(undefined4 *)(param_1 + 0xb4);
    local_ac[0x13] = -1;
    if (iVar29 != 2) {
      iVar24 = 2;
      goto LAB_680d5106;
    }
    iVar27 = 2;
    local_ac[4] = 0xffffffff;
    local_ac[0x14] = param_2;
LAB_680d5138:
    iVar24 = iVar27 * 4;
    iVar27 = iVar27 + 1;
    local_ac[0x15] = -1;
    local_ac[5] = *(undefined4 *)(param_1 + iVar24 + 0xb0);
    if (iVar29 != 4) goto LAB_680d5168;
    local_ac[6] = 0xffffffff;
    local_ac[0x16] = param_2;
LAB_680d51a0:
    iVar24 = iVar27 * 4;
    iVar27 = iVar27 + 1;
    local_ac[0x17] = -1;
    local_ac[7] = *(undefined4 *)(param_1 + iVar24 + 0xb0);
    if (iVar29 != 6) goto LAB_680d51d8;
    local_ac[8] = 0xffffffff;
    local_ac[0x18] = param_2;
LAB_680d5204:
    iVar24 = iVar27 * 4;
    iVar27 = iVar27 + 1;
    local_ac[9] = *(undefined4 *)(param_1 + iVar24 + 0xb0);
    local_ac[0x19] = -1;
    if (iVar29 != 8) goto LAB_680d523c;
    local_ac[10] = 0xffffffff;
    local_ac[0x1a] = param_2;
LAB_680d5274:
    iVar24 = iVar27 * 4;
    iVar27 = iVar27 + 1;
    local_ac[0x1b] = -1;
    local_ac[0xb] = *(undefined4 *)(param_1 + iVar24 + 0xb0);
    if (iVar29 != 10) goto LAB_680d52b0;
    local_ac[0xc] = 0xffffffff;
    local_ac[0x1c] = param_2;
LAB_680d52dc:
    iVar24 = iVar27 * 4;
    iVar27 = iVar27 + 1;
    local_ac[0xd] = *(undefined4 *)(param_1 + iVar24 + 0xb0);
    local_ac[0x1d] = -1;
    if (iVar29 != 0xc) goto LAB_680d5310;
    local_ac[0xe] = 0xffffffff;
    local_ac[0x1e] = param_2;
LAB_680d533c:
    iVar24 = iVar27 * 4;
    iVar27 = iVar27 + 1;
    local_ac[0x1f] = -1;
    local_ac[0xf] = *(undefined4 *)(param_1 + iVar24 + 0xb0);
    if (iVar29 != 0xe) goto LAB_680d5360;
    local_ac[0x10] = 0xffffffff;
    local_ac[0x20] = param_2;
  }
  local_ac[0x21] = -1;
  local_ac[0x11] = *(undefined4 *)(param_1 + iVar27 * 4 + 0xb0);
LAB_680d53ba:
  iVar22 = local_ac[0x1d];
  iVar21 = local_ac[0x1c];
  iVar20 = local_ac[0x1b];
  iVar19 = local_ac[0x1a];
  iVar18 = local_ac[0x19];
  iVar17 = local_ac[0x18];
  iVar16 = local_ac[0x17];
  iVar15 = local_ac[0x16];
  iVar14 = local_ac[0x15];
  iVar13 = local_ac[0x14];
  iVar12 = local_ac[0x13];
  iVar11 = local_ac[0xc];
  iVar10 = local_ac[0xb];
  iVar9 = local_ac[10];
  iVar8 = local_ac[9];
  iVar7 = local_ac[8];
  iVar6 = local_ac[7];
  iVar5 = local_ac[6];
  iVar4 = local_ac[5];
  iVar25 = local_ac[4];
  iVar27 = local_ac[3];
  iVar24 = local_ac[2];
  FUN_68093650(0x82e2cd08,iVar23,iVar3,0,local_ac[0x12],1);
  iVar3 = _DAT_82e2cd20;
  iVar23 = _DAT_82e2cd1c;
  *(int *)(param_1 + 0xb0) = iVar24;
  FUN_68093650(0x82e2cd08,iVar23,iVar3,1,iVar12,1);
  iVar3 = _DAT_82e2cd20;
  iVar23 = _DAT_82e2cd1c;
  *(int *)(param_1 + 0xb4) = iVar27;
  FUN_68093650(0x82e2cd08,iVar23,iVar3,2,iVar13,1);
  *(int *)(param_1 + 0xb8) = iVar25;
  FUN_68093650(0x82e2cd08,_DAT_82e2cd1c,_DAT_82e2cd20,3,iVar14,1);
  *(int *)(param_1 + 0xbc) = iVar4;
  FUN_68093650(0x82e2cd08,_DAT_82e2cd1c,_DAT_82e2cd20,4,iVar15,1);
  *(int *)(param_1 + 0xc0) = iVar5;
  FUN_68093650(0x82e2cd08,_DAT_82e2cd1c,_DAT_82e2cd20,5,iVar16,1);
  *(int *)(param_1 + 0xc4) = iVar6;
  FUN_68093650(0x82e2cd08,_DAT_82e2cd1c,_DAT_82e2cd20,6,iVar17,1);
  *(int *)(param_1 + 200) = iVar7;
  FUN_68093650(0x82e2cd08,_DAT_82e2cd1c,_DAT_82e2cd20,7,iVar18,1);
  *(int *)(param_1 + 0xcc) = iVar8;
  FUN_68093650(0x82e2cd08,_DAT_82e2cd1c,_DAT_82e2cd20,8,iVar19,1);
  *(int *)(param_1 + 0xd0) = iVar9;
  FUN_68093650(0x82e2cd08,_DAT_82e2cd1c,_DAT_82e2cd20,9,iVar20,1);
  *(int *)(param_1 + 0xd4) = iVar10;
  FUN_68093650(0x82e2cd08,_DAT_82e2cd1c,_DAT_82e2cd20,10,iVar21,1);
  *(int *)(param_1 + 0xd8) = iVar11;
  FUN_68093650(0x82e2cd08,_DAT_82e2cd1c,_DAT_82e2cd20,0xb,iVar22,1);
  *(int *)(param_1 + 0xdc) = local_ac[0xd];
  FUN_68093650(0x82e2cd08,_DAT_82e2cd1c,_DAT_82e2cd20,0xc,local_ac[0x1e],1);
  *(int *)(param_1 + 0xe0) = local_ac[0xe];
  FUN_68093650(0x82e2cd08,_DAT_82e2cd1c,_DAT_82e2cd20,0xd,local_ac[0x1f],1);
  *(int *)(param_1 + 0xe4) = local_ac[0xf];
  FUN_68093650(0x82e2cd08,_DAT_82e2cd1c,_DAT_82e2cd20,0xe,local_ac[0x20],1);
  *(int *)(param_1 + 0xe8) = local_ac[0x10];
  FUN_68093650(0x82e2cd08,_DAT_82e2cd1c,_DAT_82e2cd20,0xf,local_ac[0x21],1);
  *(int *)(param_1 + 0xec) = local_ac[0x11];
  return iVar29;
}

