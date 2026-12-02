// FUN_680d5540 @ 0x680d5540 (1478 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_680d5540(undefined4 param_1,uint param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  
  iVar1 = FUN_680d4790();
  if (iVar1 == 0) {
    FUN_68093650(0x82e2cd08,_DAT_82e2cd1c,_DAT_82e2cd20,0,0,1);
  }
  if (param_3 == 0) {
    return 0;
  }
  iVar1 = FUN_680d4790(param_1,param_2);
  if (iVar1 == 0x10) {
    return -1;
  }
  if (0xa0 < param_2) {
    if (param_3 < -1) {
      return -1;
    }
    if (param_3 < 999) {
      return -2;
    }
    uVar2 = 0xffffffff;
    iVar1 = -1;
    iVar7 = -1;
    local_44 = 1;
    local_34 = -1;
    local_30 = -1;
    local_2c = -1;
    local_28 = -1;
    local_54 = -1;
    local_50 = -1;
    local_40 = -1;
    local_38 = -1;
    local_4c = -1;
    local_48 = -1;
    local_3c = -1;
    iVar4 = -1;
    iVar3 = param_3;
    goto LAB_680d58d8;
  }
  iVar4 = param_2 * 0x80;
  iVar1 = *(int *)(iVar4 + -0x7d1c3af4);
  if (iVar1 == -1) {
    local_44 = 1;
LAB_680d57f2:
    iVar1 = iVar4 + -0x7d1d32f8 + (local_44 + -1) * 4;
    if (param_3 < *(int *)(iVar1 + 0xf800)) {
      return -1;
    }
    if (param_3 - *(int *)(iVar1 + 0xf800) < 1000) {
      return -2;
    }
  }
  else {
    if ((iVar1 < param_3) || (param_3 < *(int *)(iVar4 + -0x7d1c3af8))) {
      iVar7 = *(int *)(iVar4 + -0x7d1c3af0);
      if (iVar7 == -1) {
        local_44 = 2;
        goto LAB_680d57f2;
      }
      if ((iVar7 < param_3) || (param_3 < iVar1)) {
        iVar1 = *(int *)(iVar4 + -0x7d1c3aec);
        if (iVar1 == -1) {
          local_44 = 3;
          goto LAB_680d57f2;
        }
        if ((iVar1 < param_3) || (param_3 < iVar7)) {
          iVar7 = *(int *)(iVar4 + -0x7d1c3ae8);
          if (iVar7 == -1) {
            local_44 = 4;
            goto LAB_680d57f2;
          }
          if ((iVar7 < param_3) || (param_3 < iVar1)) {
            iVar1 = *(int *)(iVar4 + -0x7d1c3ae4);
            if (iVar1 == -1) {
              local_44 = 5;
              goto LAB_680d57f2;
            }
            if ((iVar1 < param_3) || (param_3 < iVar7)) {
              iVar7 = *(int *)(iVar4 + -0x7d1c3ae0);
              if (iVar7 == -1) {
                local_44 = 6;
                goto LAB_680d57f2;
              }
              if ((iVar7 < param_3) || (param_3 < iVar1)) {
                iVar1 = *(int *)(iVar4 + -0x7d1c3adc);
                if (iVar1 == -1) {
                  local_44 = 7;
                  goto LAB_680d57f2;
                }
                if ((iVar1 < param_3) || (param_3 < iVar7)) {
                  iVar7 = *(int *)(iVar4 + -0x7d1c3ad8);
                  if (iVar7 == -1) {
                    local_44 = 8;
                    goto LAB_680d57f2;
                  }
                  if ((iVar7 < param_3) || (param_3 < iVar1)) {
                    iVar1 = *(int *)(iVar4 + -0x7d1c3ad4);
                    if (iVar1 == -1) {
                      local_44 = 9;
                      goto LAB_680d57f2;
                    }
                    if ((iVar1 < param_3) || (param_3 < iVar7)) {
                      iVar7 = *(int *)(iVar4 + -0x7d1c3ad0);
                      if (iVar7 == -1) {
                        local_44 = 10;
                        goto LAB_680d57f2;
                      }
                      if ((iVar7 < param_3) || (param_3 < iVar1)) {
                        iVar1 = *(int *)(iVar4 + -0x7d1c3acc);
                        if (iVar1 == -1) {
                          local_44 = 0xb;
                          goto LAB_680d57f2;
                        }
                        if ((iVar1 < param_3) || (param_3 < iVar7)) {
                          iVar7 = *(int *)(iVar4 + -0x7d1c3ac8);
                          if (iVar7 == -1) {
                            local_44 = 0xc;
                            goto LAB_680d57f2;
                          }
                          if ((iVar7 < param_3) || (param_3 < iVar1)) {
                            iVar1 = *(int *)(iVar4 + -0x7d1c3ac4);
                            if (iVar1 == -1) {
                              local_44 = 0xd;
                              goto LAB_680d57f2;
                            }
                            if ((iVar1 < param_3) || (param_3 < iVar7)) {
                              iVar7 = *(int *)(iVar4 + -0x7d1c3ac0);
                              if (iVar7 == -1) {
                                local_44 = 0xe;
                                goto LAB_680d57f2;
                              }
                              if ((iVar7 < param_3) || (param_3 < iVar1)) {
                                if (*(int *)(iVar4 + -0x7d1c3abc) == -1) {
                                  local_44 = 0xf;
                                  goto LAB_680d57f2;
                                }
                                if (*(int *)(iVar4 + -0x7d1c3abc) < param_3) {
                                  return -1;
                                }
                                if (param_3 < iVar7) {
                                  return -1;
                                }
                                local_44 = 0xf;
                                iVar1 = 0xe;
                              }
                              else {
                                local_44 = 0xe;
                                iVar1 = 0xd;
                              }
                            }
                            else {
                              local_44 = 0xd;
                              iVar1 = 0xc;
                            }
                          }
                          else {
                            local_44 = 0xc;
                            iVar1 = 0xb;
                          }
                        }
                        else {
                          local_44 = 0xb;
                          iVar1 = 10;
                        }
                      }
                      else {
                        local_44 = 10;
                        iVar1 = 9;
                      }
                    }
                    else {
                      local_44 = 9;
                      iVar1 = 8;
                    }
                  }
                  else {
                    local_44 = 8;
                    iVar1 = 7;
                  }
                }
                else {
                  local_44 = 7;
                  iVar1 = 6;
                }
              }
              else {
                local_44 = 6;
                iVar1 = 5;
              }
            }
            else {
              local_44 = 5;
              iVar1 = 4;
            }
          }
          else {
            local_44 = 4;
            iVar1 = 3;
          }
        }
        else {
          local_44 = 3;
          iVar1 = 2;
        }
      }
      else {
        local_44 = 2;
        iVar1 = 1;
      }
    }
    else {
      local_44 = 1;
      iVar1 = 0;
    }
    iVar7 = *(int *)(iVar4 + -0x7d1c3af8 + local_44 * 4) - param_3;
    if (iVar7 < 1000) {
      local_44 = -2;
    }
    iVar3 = param_3 - *(int *)(iVar4 + -0x7d1c3af8 + iVar1 * 4);
    iVar1 = local_44;
    if (iVar3 < 1000) {
      iVar1 = -2;
    }
    if (999 < iVar7) {
      iVar7 = iVar3;
    }
    if (iVar7 < 1000) {
      return iVar1;
    }
  }
  iVar3 = *(int *)(iVar4 + -0x7d1c3af4);
  uVar2 = *(undefined4 *)(iVar4 + -0x7d1c3af8);
  iVar1 = iVar3;
  iVar5 = param_3;
  if ((local_44 == 1) || (iVar1 = param_3, iVar5 = iVar3, local_44 == 2)) {
    iVar7 = *(int *)(iVar4 + -0x7d1c3af0);
    iVar3 = iVar5;
LAB_680d5854:
    param_3 = *(int *)(iVar4 + -0x7d1c3aec);
LAB_680d585c:
    local_30 = *(int *)(iVar4 + -0x7d1c3ae8);
    local_34 = param_3;
LAB_680d5864:
    param_3 = *(int *)(iVar4 + -0x7d1c3ae4);
LAB_680d586c:
    local_28 = *(int *)(iVar4 + -0x7d1c3ae0);
    local_2c = param_3;
LAB_680d5874:
    param_3 = *(int *)(iVar4 + -0x7d1c3adc);
LAB_680d587c:
    local_50 = *(int *)(iVar4 + -0x7d1c3ad8);
    local_54 = param_3;
LAB_680d5884:
    param_3 = *(int *)(iVar4 + -0x7d1c3ad4);
LAB_680d588c:
    local_38 = *(int *)(iVar4 + -0x7d1c3ad0);
    local_40 = param_3;
LAB_680d5894:
    local_4c = *(int *)(iVar4 + -0x7d1c3acc);
LAB_680d58a4:
    param_3 = *(int *)(iVar4 + -0x7d1c3ac8);
LAB_680d58b0:
    local_3c = *(int *)(iVar4 + -0x7d1c3ac4);
    local_48 = param_3;
LAB_680d58ba:
    iVar5 = 0xe;
  }
  else {
    iVar1 = *(int *)(iVar4 + -0x7d1c3af0);
    iVar7 = param_3;
    if (local_44 == 3) goto LAB_680d5854;
    iVar7 = *(int *)(iVar4 + -0x7d1c3aec);
    if (local_44 == 4) goto LAB_680d585c;
    local_34 = *(int *)(iVar4 + -0x7d1c3ae8);
    local_30 = param_3;
    if (local_44 == 5) goto LAB_680d5864;
    local_30 = *(int *)(iVar4 + -0x7d1c3ae4);
    if (local_44 == 6) goto LAB_680d586c;
    local_2c = *(int *)(iVar4 + -0x7d1c3ae0);
    local_28 = param_3;
    if (local_44 == 7) goto LAB_680d5874;
    local_28 = *(int *)(iVar4 + -0x7d1c3adc);
    if (local_44 == 8) goto LAB_680d587c;
    local_54 = *(int *)(iVar4 + -0x7d1c3ad8);
    local_50 = param_3;
    if (local_44 == 9) goto LAB_680d5884;
    local_50 = *(int *)(iVar4 + -0x7d1c3ad4);
    if (local_44 == 10) goto LAB_680d588c;
    local_40 = *(int *)(iVar4 + -0x7d1c3ad0);
    local_38 = param_3;
    if (local_44 == 0xb) goto LAB_680d5894;
    local_38 = *(int *)(iVar4 + -0x7d1c3acc);
    local_4c = param_3;
    if (local_44 == 0xc) goto LAB_680d58a4;
    local_4c = *(int *)(iVar4 + -0x7d1c3ac8);
    if (local_44 == 0xd) goto LAB_680d58b0;
    local_48 = *(int *)(iVar4 + -0x7d1c3ac4);
    local_3c = param_3;
    if (local_44 == 0xe) goto LAB_680d58ba;
    local_3c = *(int *)(iVar4 + -0x7d1c3ac0);
    iVar5 = 0xf;
    if (local_44 == 0xf) {
      local_44 = 0xf;
      iVar4 = param_3;
      goto LAB_680d58d8;
    }
  }
  iVar4 = *(int *)(iVar4 + -0x7d1d32f8 + iVar5 * 4 + 0xf800);
LAB_680d58d8:
  iVar6 = (int)(param_2 + ((uint)((int)param_2 >> 0x1f) >> 0x1c)) >> 4;
  iVar5 = (int)param_2 % 0x10;
  FUN_68093650(0x82e2cd08,iVar6,iVar5,0,uVar2,1);
  FUN_68093650(0x82e2cd08,iVar6,iVar5,1,iVar3,1);
  FUN_68093650(0x82e2cd08,iVar6,iVar5,2,iVar1,1);
  FUN_68093650(0x82e2cd08,iVar6,iVar5,3,iVar7,1);
  FUN_68093650(0x82e2cd08,iVar6,iVar5,4,local_34,1);
  FUN_68093650(0x82e2cd08,iVar6,iVar5,5,local_30,1);
  FUN_68093650(0x82e2cd08,iVar6,iVar5,6,local_2c,1);
  FUN_68093650(0x82e2cd08,iVar6,iVar5,7,local_28,1);
  FUN_68093650(0x82e2cd08,iVar6,iVar5,8,local_54,1);
  FUN_68093650(0x82e2cd08,iVar6,iVar5,9,local_50,1);
  FUN_68093650(0x82e2cd08,iVar6,iVar5,10,local_40,1);
  FUN_68093650(0x82e2cd08,iVar6,iVar5,0xb,local_38,1);
  FUN_68093650(0x82e2cd08,iVar6,iVar5,0xc,local_4c,1);
  FUN_68093650(0x82e2cd08,iVar6,iVar5,0xd,local_48,1);
  FUN_68093650(0x82e2cd08,iVar6,iVar5,0xe,local_3c,1);
  FUN_68093650(0x82e2cd08,iVar6,iVar5,0xf,iVar4,1);
  return local_44;
}

