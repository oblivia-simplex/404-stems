// FUN_6814b040 @ 0x6814b040 (112 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_6814b040(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  uint auStack_224 [128];
  
  FUN_68153b58(0x80d4e630);
  iVar1 = param_2 * 0xac;
  iVar7 = param_2 * 0x24;
  uVar3 = *(undefined4 *)(&DAT_82e495f0 + iVar7);
  *(undefined4 *)(&DAT_82e495fc + iVar7) = uVar3;
  *(undefined4 *)(&DAT_82e49600 + iVar7) = uVar3;
  *(undefined4 *)(iVar1 + -0x7d1d3214) = 0;
  uVar4 = *(undefined4 *)(&DAT_82e495f4 + iVar7);
  *(undefined4 *)(iVar1 + -0x7d1d3224) = uVar3;
  *(undefined4 *)(iVar1 + -0x7d1d3220) = uVar4;
  *(undefined4 *)(iVar1 + -0x7d1d31fc) = uVar3;
  *(undefined4 *)(iVar1 + -0x7d1d31f8) = 0;
  FUN_6809e600(param_2,uVar3,uVar4,uVar3);
  iVar7 = 0;
  piVar6 = (int *)&DAT_202ae1a0;
  uVar3 = 0;
  do {
    if (*piVar6 == 0) {
      iVar1 = -1;
    }
    else {
      iVar1 = *(int *)(*piVar6 + 0x14274);
    }
    *(undefined4 *)((int)auStack_224 + iVar7) = 0xffffffff;
    *(undefined4 *)((int)auStack_224 + iVar7 + 4) = 0xffffffff;
    *(undefined4 *)((int)auStack_224 + iVar7 + 8) = 0xffffffff;
    *(undefined4 *)((int)auStack_224 + iVar7 + 0xc) = 0xffffffff;
    if ((iVar1 == param_2) && (iVar1 = FUN_6809e370(param_2), iVar1 != 0)) {
      iVar1 = *piVar6;
      if (*(char *)(iVar1 + 0x143a0) == '\0') {
        iVar8 = piVar6[0xb];
        *(int *)((int)auStack_224 + iVar7 + 8) = iVar8;
        *(undefined4 *)((int)auStack_224 + iVar7) = *(undefined4 *)(iVar1 + 0x20);
        *(uint *)((int)auStack_224 + iVar7 + 0xc) = (uint)*(byte *)(iVar1 + 0x19);
        uVar3 = FUN_67fe1ea8(piVar6);
        *(undefined4 *)((int)auStack_224 + iVar7 + 4) = uVar3;
        if (iVar8 == 0xc) {
          *(int *)((int)auStack_224 + iVar7 + 4) = piVar6[0x13];
        }
        uVar3 = 1;
        goto LAB_6809d158;
      }
    }
    else {
LAB_6809d158:
      piVar6 = piVar6 + 0x16;
    }
    iVar7 = iVar7 + 0x10;
  } while (iVar7 != 0x200);
  uVar2 = auStack_224[2];
  if ((auStack_224[2] == -1) && (uVar2 = auStack_224[6], auStack_224[6] == -1)) {
    if (auStack_224[10] != 6) {
      if (auStack_224[10] == -1) {
        if (auStack_224[0xe] == 6) goto LAB_6809d336;
        if (auStack_224[0xe] == -1) {
          if (auStack_224[0x12] == 6) goto LAB_6809d336;
          if (auStack_224[0x12] == -1) {
            if (auStack_224[0x16] == 6) goto LAB_6809d336;
            if (auStack_224[0x16] == -1) {
              if (auStack_224[0x1a] == 6) goto LAB_6809d336;
              if (auStack_224[0x1a] == -1) {
                if (auStack_224[0x1e] == 6) goto LAB_6809d336;
                if (auStack_224[0x1e] == -1) {
                  if (auStack_224[0x22] == 6) goto LAB_6809d336;
                  if (auStack_224[0x22] == -1) {
                    if (auStack_224[0x26] == 6) goto LAB_6809d336;
                    if (auStack_224[0x26] == -1) {
                      if (auStack_224[0x2a] == 6) goto LAB_6809d336;
                      if (auStack_224[0x2a] == -1) {
                        if (auStack_224[0x2e] == 6) goto LAB_6809d336;
                        if (auStack_224[0x2e] == -1) {
                          if (auStack_224[0x32] == 6) goto LAB_6809d336;
                          if (auStack_224[0x32] == -1) {
                            if (auStack_224[0x36] == 6) goto LAB_6809d336;
                            if (auStack_224[0x36] == -1) {
                              if (auStack_224[0x3a] == 6) goto LAB_6809d336;
                              if (auStack_224[0x3a] == -1) {
                                if (auStack_224[0x3e] == 6) goto LAB_6809d336;
                                if (auStack_224[0x3e] == -1) {
                                  if (auStack_224[0x42] == 6) goto LAB_6809d336;
                                  if (auStack_224[0x42] == -1) {
                                    if (auStack_224[0x46] == 6) goto LAB_6809d336;
                                    if (auStack_224[0x46] == -1) {
                                      if (auStack_224[0x4a] == 6) goto LAB_6809d336;
                                      if (auStack_224[0x4a] == -1) {
                                        if (auStack_224[0x4e] == 6) goto LAB_6809d336;
                                        if (auStack_224[0x4e] == -1) {
                                          if (auStack_224[0x52] == 6) goto LAB_6809d336;
                                          if (auStack_224[0x52] == -1) {
                                            if (auStack_224[0x56] == 6) goto LAB_6809d336;
                                            if (auStack_224[0x56] == -1) {
                                              if (auStack_224[0x5a] == 6) goto LAB_6809d336;
                                              if (auStack_224[0x5a] == -1) {
                                                if (auStack_224[0x5e] == 6) goto LAB_6809d336;
                                                if (auStack_224[0x5e] == -1) {
                                                  if (auStack_224[0x62] == 6) goto LAB_6809d336;
                                                  if (auStack_224[0x62] == -1) {
                                                    if (auStack_224[0x66] == 6) goto LAB_6809d336;
                                                    if (auStack_224[0x66] == -1) {
                                                      if (auStack_224[0x6a] == 6) goto LAB_6809d336;
                                                      if (auStack_224[0x6a] == -1) {
                                                        if (auStack_224[0x6e] == 6)
                                                        goto LAB_6809d336;
                                                        if (auStack_224[0x6e] == -1) {
                                                          if (auStack_224[0x72] == 6)
                                                          goto LAB_6809d336;
                                                          if (auStack_224[0x72] == -1) {
                                                            if (auStack_224[0x76] == 6)
                                                            goto LAB_6809d336;
                                                            if (auStack_224[0x76] == -1) {
                                                              if (auStack_224[0x7a] == 6)
                                                              goto LAB_6809d336;
                                                              if (auStack_224[0x7a] == -1) {
                                                                if (auStack_224[0x7e] == -1) {
                                                                  auStack_224[2] = -1;
                                                                  goto LAB_6809d3ae;
                                                                }
                                                                if (auStack_224[0x7e] == 6)
                                                                goto LAB_6809d336;
                                                              }
                                                            }
                                                          }
                                                        }
                                                      }
                                                    }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
LAB_6809d36c:
      iVar7 = FUN_6809e370(param_2);
      if (iVar7 != 0) {
        FUN_6809cf38(0x80d4e630,0xffffffff,param_2);
        iVar7 = FUN_6809e458(param_2);
        if (iVar7 != 0) {
          FUN_6809e530();
        }
        iVar7 = FUN_6809e0e8(param_2);
        if (iVar7 != 0) {
          FUN_6809dfb0(iVar7,1);
        }
        FUN_6809e388(param_2);
      }
      goto LAB_6809d3ae;
    }
  }
  else if (uVar2 != 6) goto LAB_6809d36c;
LAB_6809d336:
  FUN_6809e370(param_2);
  FUN_6809cf38(0x80d4e630,0xffffffff,param_2);
  iVar7 = FUN_6809e458(param_2);
  if (iVar7 != 0) {
    FUN_6809e530();
  }
  iVar7 = FUN_67fe3960(param_2);
  if (iVar7 != 0) {
    FUN_67fe6960(iVar7,1);
  }
LAB_6809d3ae:
  iVar7 = 0;
  do {
    if (auStack_224[2] != -1) {
      if (auStack_224[2] == 0xc) {
        uVar2 = *(uint *)((int)auStack_224 + iVar7 + 4);
        if (4 - _DAT_82e009fc == uVar2) {
          iVar8 = 0;
        }
        else if (5 - _DAT_82e009fc == uVar2) {
          iVar8 = 1;
        }
        else if (6 - _DAT_82e009fc == uVar2) {
          iVar8 = 2;
        }
        else if (7 - _DAT_82e009fc == uVar2) {
          iVar8 = 3;
        }
        else if (uVar2 + _DAT_82e009fc == 0) {
          iVar8 = 4;
        }
        else if (1 - _DAT_82e009fc == uVar2) {
          iVar8 = 5;
        }
        else if (2 - _DAT_82e009fc == uVar2) {
          iVar8 = 6;
        }
        else if (3 - _DAT_82e009fc == uVar2) {
          iVar8 = 7;
        }
        else if (-_DAT_82e009fc - 4 == uVar2) {
          iVar8 = 8;
        }
        else if (-_DAT_82e009fc - 3 == uVar2) {
          iVar8 = 9;
        }
        else if (-_DAT_82e009fc - 2 == uVar2) {
          iVar8 = 10;
        }
        else if (uVar2 == ~_DAT_82e009fc) {
          iVar8 = 0xb;
        }
        else if (-_DAT_82e009fc - 8 == uVar2) {
          iVar8 = 0xc;
        }
        else if (-_DAT_82e009fc - 7 == uVar2) {
          iVar8 = 0xd;
        }
        else if (-_DAT_82e009fc - 6 == uVar2) {
          iVar8 = 0xe;
        }
        else {
          if (-_DAT_82e009fc - 5 != uVar2) goto LAB_6809d4e8;
          iVar8 = 0xf;
        }
        iVar1 = *(int *)((int)auStack_224 + iVar7 + 0xc);
        uVar5 = *(undefined4 *)((int)auStack_224 + iVar7);
        auStack_224[2] = 0xc;
        uVar4 = 0;
      }
      else {
        iVar1 = *(int *)((int)auStack_224 + iVar7 + 0xc);
        uVar5 = *(undefined4 *)((int)auStack_224 + iVar7);
        uVar4 = *(undefined4 *)((int)auStack_224 + iVar7 + 4);
        iVar8 = param_2;
      }
      FUN_6809be88(0x80d4e630,auStack_224[2],iVar8,uVar5,iVar1 != 0,uVar4,0);
    }
LAB_6809d4e8:
    if (iVar7 == 0x1f0) {
      return uVar3;
    }
    auStack_224[2] = *(int *)((int)auStack_224 + iVar7 + 0x18);
    iVar7 = iVar7 + 0x10;
  } while( true );
}

