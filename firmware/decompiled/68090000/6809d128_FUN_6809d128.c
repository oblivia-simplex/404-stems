// FUN_6809d128 @ 0x6809d128 (976 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_6809d128(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  uint local_224 [128];
  
  iVar5 = 0;
  piVar4 = (int *)&DAT_202ae1a0;
  uVar6 = 0;
  do {
    if (*piVar4 == 0) {
      iVar1 = -1;
    }
    else {
      iVar1 = *(int *)(*piVar4 + 0x14274);
    }
    *(undefined4 *)((int)local_224 + iVar5) = 0xffffffff;
    *(undefined4 *)((int)local_224 + iVar5 + 4) = 0xffffffff;
    *(undefined4 *)((int)local_224 + iVar5 + 8) = 0xffffffff;
    *(undefined4 *)((int)local_224 + iVar5 + 0xc) = 0xffffffff;
    if ((iVar1 == param_2) && (iVar1 = FUN_6809e370(param_2), iVar1 != 0)) {
      iVar1 = *piVar4;
      if (*(char *)(iVar1 + 0x143a0) == '\0') {
        iVar7 = piVar4[0xb];
        *(int *)((int)local_224 + iVar5 + 8) = iVar7;
        *(undefined4 *)((int)local_224 + iVar5) = *(undefined4 *)(iVar1 + 0x20);
        *(uint *)((int)local_224 + iVar5 + 0xc) = (uint)*(byte *)(iVar1 + 0x19);
        uVar6 = FUN_67fe1ea8(piVar4);
        *(undefined4 *)((int)local_224 + iVar5 + 4) = uVar6;
        if (iVar7 == 0xc) {
          *(int *)((int)local_224 + iVar5 + 4) = piVar4[0x13];
        }
        uVar6 = 1;
        goto LAB_6809d158;
      }
    }
    else {
LAB_6809d158:
      piVar4 = piVar4 + 0x16;
    }
    iVar5 = iVar5 + 0x10;
  } while (iVar5 != 0x200);
  uVar2 = local_224[2];
  if ((local_224[2] == -1) && (uVar2 = local_224[6], local_224[6] == -1)) {
    if (local_224[10] != 6) {
      if (local_224[10] == -1) {
        if (local_224[0xe] == 6) goto LAB_6809d336;
        if (local_224[0xe] == -1) {
          if (local_224[0x12] == 6) goto LAB_6809d336;
          if (local_224[0x12] == -1) {
            if (local_224[0x16] == 6) goto LAB_6809d336;
            if (local_224[0x16] == -1) {
              if (local_224[0x1a] == 6) goto LAB_6809d336;
              if (local_224[0x1a] == -1) {
                if (local_224[0x1e] == 6) goto LAB_6809d336;
                if (local_224[0x1e] == -1) {
                  if (local_224[0x22] == 6) goto LAB_6809d336;
                  if (local_224[0x22] == -1) {
                    if (local_224[0x26] == 6) goto LAB_6809d336;
                    if (local_224[0x26] == -1) {
                      if (local_224[0x2a] == 6) goto LAB_6809d336;
                      if (local_224[0x2a] == -1) {
                        if (local_224[0x2e] == 6) goto LAB_6809d336;
                        if (local_224[0x2e] == -1) {
                          if (local_224[0x32] == 6) goto LAB_6809d336;
                          if (local_224[0x32] == -1) {
                            if (local_224[0x36] == 6) goto LAB_6809d336;
                            if (local_224[0x36] == -1) {
                              if (local_224[0x3a] == 6) goto LAB_6809d336;
                              if (local_224[0x3a] == -1) {
                                if (local_224[0x3e] == 6) goto LAB_6809d336;
                                if (local_224[0x3e] == -1) {
                                  if (local_224[0x42] == 6) goto LAB_6809d336;
                                  if (local_224[0x42] == -1) {
                                    if (local_224[0x46] == 6) goto LAB_6809d336;
                                    if (local_224[0x46] == -1) {
                                      if (local_224[0x4a] == 6) goto LAB_6809d336;
                                      if (local_224[0x4a] == -1) {
                                        if (local_224[0x4e] == 6) goto LAB_6809d336;
                                        if (local_224[0x4e] == -1) {
                                          if (local_224[0x52] == 6) goto LAB_6809d336;
                                          if (local_224[0x52] == -1) {
                                            if (local_224[0x56] == 6) goto LAB_6809d336;
                                            if (local_224[0x56] == -1) {
                                              if (local_224[0x5a] == 6) goto LAB_6809d336;
                                              if (local_224[0x5a] == -1) {
                                                if (local_224[0x5e] == 6) goto LAB_6809d336;
                                                if (local_224[0x5e] == -1) {
                                                  if (local_224[0x62] == 6) goto LAB_6809d336;
                                                  if (local_224[0x62] == -1) {
                                                    if (local_224[0x66] == 6) goto LAB_6809d336;
                                                    if (local_224[0x66] == -1) {
                                                      if (local_224[0x6a] == 6) goto LAB_6809d336;
                                                      if (local_224[0x6a] == -1) {
                                                        if (local_224[0x6e] == 6) goto LAB_6809d336;
                                                        if (local_224[0x6e] == -1) {
                                                          if (local_224[0x72] == 6)
                                                          goto LAB_6809d336;
                                                          if (local_224[0x72] == -1) {
                                                            if (local_224[0x76] == 6)
                                                            goto LAB_6809d336;
                                                            if (local_224[0x76] == -1) {
                                                              if (local_224[0x7a] == 6)
                                                              goto LAB_6809d336;
                                                              if (local_224[0x7a] == -1) {
                                                                if (local_224[0x7e] == -1) {
                                                                  local_224[2] = -1;
                                                                  goto LAB_6809d3ae;
                                                                }
                                                                if (local_224[0x7e] == 6)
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
      iVar5 = FUN_6809e370(param_2);
      if (iVar5 != 0) {
        FUN_6809cf38(0x80d4e630,0xffffffff,param_2);
        iVar5 = FUN_6809e458(param_2);
        if (iVar5 != 0) {
          FUN_6809e530();
        }
        iVar5 = FUN_6809e0e8(param_2);
        if (iVar5 != 0) {
          FUN_6809dfb0(iVar5,1);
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
  iVar5 = FUN_6809e458(param_2);
  if (iVar5 != 0) {
    FUN_6809e530();
  }
  iVar5 = FUN_67fe3960(param_2);
  if (iVar5 != 0) {
    FUN_67fe6960(iVar5,1);
  }
LAB_6809d3ae:
  iVar5 = 0;
  do {
    if (local_224[2] != -1) {
      if (local_224[2] == 0xc) {
        uVar2 = *(uint *)((int)local_224 + iVar5 + 4);
        if (4 - _DAT_82e009fc == uVar2) {
          iVar7 = 0;
        }
        else if (5 - _DAT_82e009fc == uVar2) {
          iVar7 = 1;
        }
        else if (6 - _DAT_82e009fc == uVar2) {
          iVar7 = 2;
        }
        else if (7 - _DAT_82e009fc == uVar2) {
          iVar7 = 3;
        }
        else if (uVar2 + _DAT_82e009fc == 0) {
          iVar7 = 4;
        }
        else if (1 - _DAT_82e009fc == uVar2) {
          iVar7 = 5;
        }
        else if (2 - _DAT_82e009fc == uVar2) {
          iVar7 = 6;
        }
        else if (3 - _DAT_82e009fc == uVar2) {
          iVar7 = 7;
        }
        else if (-_DAT_82e009fc - 4 == uVar2) {
          iVar7 = 8;
        }
        else if (-_DAT_82e009fc - 3 == uVar2) {
          iVar7 = 9;
        }
        else if (-_DAT_82e009fc - 2 == uVar2) {
          iVar7 = 10;
        }
        else if (uVar2 == ~_DAT_82e009fc) {
          iVar7 = 0xb;
        }
        else if (-_DAT_82e009fc - 8 == uVar2) {
          iVar7 = 0xc;
        }
        else if (-_DAT_82e009fc - 7 == uVar2) {
          iVar7 = 0xd;
        }
        else if (-_DAT_82e009fc - 6 == uVar2) {
          iVar7 = 0xe;
        }
        else {
          if (-_DAT_82e009fc - 5 != uVar2) goto LAB_6809d4e8;
          iVar7 = 0xf;
        }
        iVar1 = *(int *)((int)local_224 + iVar5 + 0xc);
        uVar3 = *(undefined4 *)((int)local_224 + iVar5);
        local_224[2] = 0xc;
        uVar8 = 0;
      }
      else {
        iVar1 = *(int *)((int)local_224 + iVar5 + 0xc);
        uVar3 = *(undefined4 *)((int)local_224 + iVar5);
        uVar8 = *(undefined4 *)((int)local_224 + iVar5 + 4);
        iVar7 = param_2;
      }
      FUN_6809be88(0x80d4e630,local_224[2],iVar7,uVar3,iVar1 != 0,uVar8,0);
    }
LAB_6809d4e8:
    if (iVar5 == 0x1f0) {
      return uVar6;
    }
    local_224[2] = *(int *)((int)local_224 + iVar5 + 0x18);
    iVar5 = iVar5 + 0x10;
  } while( true );
}

