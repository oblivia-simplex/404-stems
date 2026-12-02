// FUN_680fab78 @ 0x680fab78 (2868 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_680fab78(undefined4 param_1,int param_2,int param_3,int param_4)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  undefined4 uVar10;
  int iVar11;
  undefined1 auStack_6c [16];
  undefined1 auStack_5c [16];
  undefined1 auStack_4c [32];
  undefined4 local_2c;
  undefined2 local_28;
  
  iVar3 = FUN_680a8190(&DAT_82dffc88,0x7a,0);
  iVar11 = param_3 + iVar3 * 0x10;
  iVar3 = FUN_680a8190(&DAT_82dffc88,0x78,(int)(short)iVar11);
  iVar4 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
  iVar5 = FUN_680a8190(&DAT_82dffc88,0x79,0);
  if (iVar4 != 5) {
    if (3 < iVar4) {
      return 0;
    }
    if (param_2 == 0) {
      iVar3 = FUN_680a8190(&DAT_82dffc88,0x77,0);
      if ((iVar3 == 8) && (iVar3 = FUN_6809ef98(0x82e01144,0x2a,0), iVar3 != 0)) {
        FUN_6807ff90();
        return 1;
      }
    }
    else {
      iVar7 = FUN_680a8190(&DAT_82dffc88,0x7a,0);
      if ((iVar4 == 2) || (iVar8 = FUN_680a8190(&DAT_82dffc88,0x2f,0), iVar8 == 2)) {
        if (param_3 != 0x13) {
          iVar4 = param_3 + iVar7 * 0x10;
          iVar4 = (**(code **)(_DAT_82e009d0 + 8))
                            (&DAT_82e009d0,
                             (int)(short)((short)(iVar4 + ((uint)(iVar4 >> 0x1f) >> 0x1c) >> 4) +
                                         0x17),0xffffffff);
          if (iVar4 == 0) {
            if (iVar5 == -1) {
              FUN_680a6c90(&DAT_82dffc88,0x79,param_3,0);
              FUN_6807ba78(0x82e0d660,iVar11);
              if (iVar3 == 0) {
                FUN_68016a78();
              }
              FUN_68088798();
              iVar3 = (int)(iVar11 + ((uint)(iVar11 >> 0x1f) >> 0x1c)) >> 4;
              prm_set(&DAT_82e009d0,0,iVar3,0xffffffff);
              DAT_8059259a = 0;
              uVar6 = iVar3 % 5 + 0x25;
              DAT_8059259b = (undefined1)uVar6;
              _DAT_805925b8 = 0;
              DAT_805925bc = 0;
              if (0x4f < iVar11) {
                *(undefined1 *)((uVar6 & 0xff) + 0x80592593) = 1;
              }
                    /* "Ask PAGE_PTNSEQ_REC_SETTINGS" */
              thunk_EXT_FUN_0000e668(s_Ask_PAGE_PTNSEQ_REC_SETTINGS_680fb6dc);
              FUN_680a0058(0x12);
            }
            else {
              iVar3 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x7c,0);
              uVar6 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x79,0);
              iVar4 = (**(code **)(_DAT_82dffc88 + 8))(&DAT_82dffc88,0x45,0);
              if (iVar3 == 4) {
                return 0;
              }
              if (iVar3 == 3) {
                return 0;
              }
              if (iVar4 == 3 && (uVar6 < 0x80000000 && iVar3 == 2)) {
                return 0;
              }
              iVar3 = FUN_680a8190(&DAT_82dffc88,0x31,0);
              if (iVar11 != iVar3) {
                FUN_680a6c90(&DAT_82dffc88,0x79,param_3,0);
                FUN_6807ba78(0x82e0d660,iVar11);
                FUN_68088798();
              }
            }
            goto LAB_680fb094;
          }
          goto LAB_680facd8;
        }
      }
      else if (param_3 == 0x13) {
        iVar3 = sys_get(&DAT_80591adc,0xd6,0);
        if (iVar3 == 1) {
          iVar3 = FUN_6809b930(0x82e0b71c);
          if (iVar3 != 0) {
            uVar10 = FUN_68099ae8(0);
                    /* "Not Available" */
            pcVar9 = s_Not_Available_802403f2;
LAB_680fae42:
            FUN_68099ab0(pcVar9,uVar10);
            return 1;
          }
          iVar3 = FUN_67ff8b88(1);
          if (iVar3 == 0) {
            return 1;
          }
          iVar3 = FUN_680a8190(&DAT_82dffc88,0x77,0);
          if (iVar3 < 2) {
            if ((_DAT_82e0e970 != (int *)0x0) &&
               (iVar3 = (**(code **)(*_DAT_82e0e970 + 0x44))(), iVar3 != 0)) {
              FUN_680946f8(&DAT_82e46610);
              FUN_6809e748(0x82dfd314,0xf,0);
              post_cmd(0x416,0,0);
            }
            FUN_680a6c90(&DAT_82dffc88,0x77,2,0);
            FUN_680a6c90(&DAT_82dffc88,0x77,0xffffffff,0);
            FUN_680a2af0();
            prm_set(&DAT_82e009d0,0xf4,0,0xffffffff);
            prm_set(&DAT_82e009d0,0xfb,0,0xffffffff);
            FUN_680a0058(6);
            return 1;
          }
        }
      }
      else {
        if (iVar4 == 3) {
          return 0;
        }
        if (3 < param_4) {
          iVar8 = FUN_680a8190(&DAT_82dffc88,0x77,0);
          if (iVar8 == 8) {
            iVar4 = FUN_680a8190(&DAT_82dffc88,0x89,0);
            if ((iVar4 == 0) || (iVar4 = FUN_6809f9e0(0x11), iVar4 == 0)) {
              iVar4 = FUN_6809ef98(0x82e01144,0x2a,0);
              if (iVar4 == 0) {
                if (iVar5 == -1) {
                  if (iVar3 == 0) {
                    return 1;
                  }
                  iVar4 = 0;
                  FUN_680a6c90(&DAT_82dffc88,0x82,iVar7,0);
                  FUN_680a6c90(&DAT_82dffc88,0x79,param_3,0);
                  iVar3 = FUN_680a8190(&DAT_82dffc88,0x7a,0);
                  FUN_6809d518(param_3 + iVar3 * 0x10,0);
                  do {
                    FUN_680a6c90(&DAT_82dffc88,0x8e,0,(int)(short)iVar4);
                    iVar4 = iVar4 + 1;
                  } while (iVar4 != 0xa1);
                  uVar10 = 0x94;
                }
                else {
                  sVar2 = FUN_680a8190(&DAT_82dffc88,0x82,0);
                  iVar3 = (**(code **)(_DAT_82e009d0 + 8))
                                    (&DAT_82e009d0,(int)(short)(sVar2 + 0x17),0xffffffff);
                  if (iVar3 != 0) {
                    iVar3 = FUN_680a6c50();
                    iVar4 = FUN_6809ef98(0x82e01144,0x5c,0);
                    if (iVar3 == iVar4) goto LAB_680facd8;
                  }
                  iVar3 = FUN_6809ef98(0x82e01144,0x28,0);
                  if (iVar3 == 0) {
                    iVar3 = FUN_680a6c50();
                    iVar4 = FUN_6809ef98(0x82e01144,0x5c,0);
                    if ((iVar5 == param_3 && iVar3 == iVar4) &&
                       (iVar3 = FUN_680a8190(&DAT_82dffc88,0x82,0), iVar7 == iVar3)) {
                      return 1;
                    }
                  }
                  uVar10 = 0x81;
                  iVar3 = param_3;
                }
                FUN_680a6c90(&DAT_82dffc88,uVar10,iVar3,0);
                _DAT_802496f0 = 0xffff;
                return 1;
              }
              iVar3 = FUN_680a8190(&DAT_82dffc88,0x94,0);
              param_3 = param_3 + iVar3 * 0x10;
              iVar3 = FUN_6809e5c0(param_3);
              if (iVar3 != 0) {
                iVar4 = (int)(short)param_3;
                iVar3 = FUN_680a8190(&DAT_82dffc88,0x8f,iVar4);
                if (iVar3 != 0) {
                  iVar3 = FUN_680a8190(&DAT_82dffc88,0x8e,iVar4);
                  if (iVar3 != 0) {
                    FUN_680848b0(param_3,param_4,0);
                  }
                  FUN_680a6c90(&DAT_82dffc88,0x8e,iVar3 == 0,iVar4);
                  _DAT_802496f0 = 0xffff;
                  return 1;
                }
              }
            }
            else {
              iVar3 = FUN_680cf300(0x82e0d660,param_3,0);
              if (iVar3 == 0) {
                uVar10 = FUN_68099ae8(0);
                    /* "CHAIN EMPTY" */
                pcVar9 = s_CHAIN_EMPTY_680fb6d0;
                goto LAB_680fae42;
              }
            }
          }
          else {
            iVar8 = FUN_680a8190(&DAT_82dffc88,0x77,0);
            if (iVar8 == 10) {
              iVar4 = param_3 + iVar7 * 0x10;
              iVar4 = (**(code **)(_DAT_82e009d0 + 8))
                                (&DAT_82e009d0,
                                 (int)(short)((short)(iVar4 + ((uint)(iVar4 >> 0x1f) >> 0x1c) >> 4)
                                             + 0x17),0xffffffff);
              if (iVar4 == 0) {
                if (iVar5 == -1) {
                  if (iVar3 == 0) {
                    return 1;
                  }
                  FUN_680a6c90(&DAT_82dffc88,0x82,iVar7,0);
                  uVar10 = 0x79;
                }
                else if (iVar5 == param_3) {
                  iVar3 = FUN_680a8190(&DAT_82dffc88,0x7a,0);
                  iVar4 = FUN_680a8190(&DAT_82dffc88,0x82,0);
                  if (iVar3 == iVar4) {
                    return 1;
                  }
                  uVar10 = 0x81;
                }
                else {
                  uVar10 = 0x81;
                }
                FUN_680a6c90(&DAT_82dffc88,uVar10,param_3,0);
                _DAT_802496f0 = 0xffff;
                return 1;
              }
LAB_680facd8:
              FUN_6809e748(0x82dfd314,0x72,0);
              return 1;
            }
            iVar5 = FUN_680a8190(&DAT_82dffc88,0x77,0);
            if (iVar5 == 6) {
              if (iVar3 != 0) {
                param_3 = param_3 + iVar7 * 0x10;
                iVar3 = FUN_680a8190(&DAT_82dffc88,0x85,(int)(short)param_3);
                if (iVar3 < 1) {
                  iVar3 = (**(code **)(_DAT_82e009d0 + 8))
                                    (&DAT_82e009d0,
                                     (int)(short)((short)(param_3 + ((uint)(param_3 >> 0x1f) >> 0x1c
                                                                    ) >> 4) + 0x17),0xffffffff);
                  if (iVar3 != 0) goto LAB_680facd8;
                  uVar10 = 1;
                }
                else {
                  uVar10 = 0;
                }
                FUN_680a6c90(&DAT_82dffc88,0x85,uVar10,(int)(short)param_3);
                goto LAB_680fb094;
              }
            }
            else {
              iVar5 = FUN_680a8190(&DAT_82dffc88,0x77,0);
              if ((((iVar5 != 7) && (iVar5 = FUN_680a8190(&DAT_82dffc88,0x77,0), iVar5 != 9)) &&
                  ((iVar3 != 0 || (iVar5 = FUN_6809f9e0(0x11), iVar5 != 0)))) &&
                 ((iVar5 = FUN_680839b0(0x82e0d660), iVar5 == 0 ||
                  (iVar5 = FUN_680a8190(&DAT_82dffc88,0x89,0), iVar5 != 0)))) {
                if (iVar3 == 2) {
                  iVar3 = FUN_6809f9e0(0x11);
                  if (iVar3 != 0) goto LAB_680fb3a6;
                  FUN_680a6c90(&DAT_82dffc88,0x79,param_3,0xffffffff);
                  FUN_6807ba78(0x82e0d660,iVar11);
                  iVar3 = FUN_6809f9e0(0x31);
                  if ((iVar3 == 0) && (iVar3 = prm_get(&DAT_82e009d0,0xc2,0xffffffff), iVar3 == 0))
                  {
                    seq_stop_voices();
                    FUN_6808a568();
                    return 1;
                  }
                  iVar3 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
                  if (iVar3 != 0) {
                    prm_set(&DAT_82e009d0,0xe8,0,0xffffffff);
                  }
                }
                else {
                  iVar3 = FUN_680a8190(&DAT_82dffc88,0x31,0);
                  if (iVar3 == iVar11) {
                    if (iVar4 == 1) {
                      iVar3 = FUN_6809f9e0(0x11);
                      if (iVar3 != 0) {
LAB_680fb3a6:
                        FUN_680cf300(0x82e0d660,param_3,0);
                        return 1;
                      }
                      iVar3 = FUN_6809f9e0(0x13);
                      if (((iVar3 == 0) || (iVar3 = sys_get(&DAT_80591adc,0xd6,0), iVar3 == 1)) ||
                         (iVar3 = FUN_680839b0(0x82e0d660), iVar3 != 0)) {
                        FUN_68096698();
                        FUN_680cfb58(0x82e0d660);
                      }
                      else {
                        FUN_68096698();
                        FUN_6808a568();
                      }
LAB_680fb094:
                      _DAT_802496f0 = _DAT_802496f0 | 2;
                      return 1;
                    }
                    if (iVar4 != 0) goto LAB_680fb094;
                    seq_stop_voices();
                    iVar3 = FUN_6809f9e0(0x11);
                    if (iVar3 != 0) goto LAB_680fb3a6;
                    iVar3 = FUN_6809f9e0(0x31);
                    if ((iVar3 == 0) && (iVar3 = prm_get(&DAT_82e009d0,0xc2,0xffffffff), iVar3 == 0)
                       ) {
                      FUN_6808a568();
                      goto LAB_680fb094;
                    }
                  }
                  else {
                    if (iVar4 == 1) {
                      iVar3 = FUN_6809f9e0(0x11);
                      if (iVar3 != 0) goto LAB_680fb3a6;
                      ptn_select_change(0x82e0d660,iVar11);
                      goto LAB_680fb094;
                    }
                    if (iVar4 != 0) goto LAB_680fb094;
                    iVar3 = FUN_6809f9e0(0x11);
                    if (iVar3 != 0) goto LAB_680fb3a6;
                    FUN_6807ba78(0x82e0d660,iVar11);
                    iVar3 = FUN_6809f9e0(0x31);
                    if ((iVar3 == 0) && (iVar3 = prm_get(&DAT_82e009d0,0xc2,0xffffffff), iVar3 == 0)
                       ) {
                      seq_stop_voices();
                      FUN_6808a568();
                      goto LAB_680fb094;
                    }
                  }
                  iVar3 = prm_get(&DAT_82e009d0,0xc2,0xffffffff);
                  if (iVar3 == 0) {
                    return 1;
                  }
                  prm_set(&DAT_82e009d0,0xe8,0,0xffffffff);
                }
                prm_set(&DAT_82e009d0,0xd6,1,0xffffffff);
                return 1;
              }
            }
          }
        }
      }
    }
    return 1;
  }
  sVar2 = (short)param_3;
  if (param_2 == 0) {
    iVar3 = FUN_680a8190(&DAT_82dffc88,0x7e,0);
    if (iVar3 != 2) {
      iVar3 = FUN_680a8190(&DAT_82dffc88,0x7e,0);
      iVar4 = prj_get_param(0x82e2cd08,0,0);
      uVar6 = param_3 + iVar4 * 0x10;
      if (iVar3 != 4) {
        FUN_680a6c90(&DAT_82dffc88,0x7e,0xffffffff,(int)(short)uVar6);
        _DAT_802496f0 = 0xffff;
        return 1;
      }
      iVar3 = FUN_67fdbe98(uVar6 & 0xffff);
      sVar1 = prj_get_param(0x82e2cd08,0,0);
      FUN_680a6c90(&DAT_82dffc88,0x7e,0xffffffff,(int)(short)(sVar2 + sVar1 * 0x10));
      if (iVar3 != 0) {
        _DAT_802496f0 = 0xffff;
        return 1;
      }
      goto LAB_680fae7a;
    }
    uVar6 = FUN_680a8190(&DAT_82dffc88,0x7f,0);
    iVar3 = prj_get_param(0x82e2cd08,0,0);
    if (uVar6 != (param_3 + iVar3 * 0x10 & 0xffffU)) {
      return 1;
    }
    sVar1 = prj_get_param(0x82e2cd08,0,0);
    iVar3 = (int)(short)(sVar2 + sVar1 * 0x10);
    uVar10 = 0xffffffff;
  }
  else {
    iVar3 = FUN_6809f9e0(0x11);
    iVar4 = FUN_680a8190(&DAT_82dffc88,0x7e,0);
    if (iVar3 == 0) {
      if (iVar4 == 2) {
        return 1;
      }
      iVar3 = prj_get_param(0x82e2cd08,0,0);
      FUN_680a6c40(0x12,param_3 + iVar3 * 0x10 & 0xffff);
      sVar1 = prj_get_param(0x82e2cd08,0,0);
      iVar3 = (int)(short)(sVar2 + sVar1 * 0x10);
      uVar10 = 4;
    }
    else {
      if (iVar4 == 4) {
        return 1;
      }
      iVar3 = FUN_680a8190(&DAT_82dffc88,0x7e,0);
      if (iVar3 == 2) {
        return 1;
      }
      FUN_680a2af0();
      sVar1 = prj_get_param(0x82e2cd08,0,0);
      iVar3 = (int)(short)(sVar2 + sVar1 * 0x10);
      uVar10 = 2;
    }
  }
  FUN_680a6c90(&DAT_82dffc88,0x7e,uVar10,iVar3);
LAB_680fae7a:
  local_2c = 0x7e0003;
  local_28 = 0xffff;
  uVar10 = FUN_6809f890(0x82e02518,&local_2c);
  FUN_68085248(0x82e02518,auStack_5c,&local_2c,uVar10);
  FUN_68085298(0x82e02518,auStack_6c,&local_2c);
                    /* "%s %s" */
  thunk_EXT_FUN_0000e680(auStack_4c,s__s__s_80240400,auStack_6c,auStack_5c);
  uVar10 = FUN_68099ae8(0);
  FUN_68099ab0(auStack_4c,uVar10);
  _DAT_802496f0 = 0xffff;
  return 1;
}

