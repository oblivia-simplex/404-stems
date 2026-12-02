// FUN_680d4930 @ 0x680d4930 (524 bytes)

undefined4
FUN_680d4930(undefined4 param_1,uint param_2,int param_3,undefined4 *param_4,undefined4 *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_680d4790();
  if (iVar1 == 0x10) {
    return 0xffffffff;
  }
  if (param_2 < 0xa1) {
    iVar1 = param_2 * 0x80;
    iVar2 = *(int *)(iVar1 + -0x7d1c3af4);
    if (iVar2 == -1) {
      iVar2 = 0;
    }
    else {
      if ((param_3 <= iVar2) && (*(int *)(iVar1 + -0x7d1c3af8) <= param_3)) {
        iVar2 = 1;
        iVar3 = 0;
        goto LAB_680d4b06;
      }
      iVar3 = *(int *)(iVar1 + -0x7d1c3af0);
      if (iVar3 == -1) {
        iVar2 = 1;
      }
      else {
        if ((param_3 <= iVar3) && (iVar2 <= param_3)) {
          iVar2 = 2;
          iVar3 = 1;
          goto LAB_680d4b06;
        }
        iVar2 = *(int *)(iVar1 + -0x7d1c3aec);
        if (iVar2 == -1) {
          iVar2 = 2;
        }
        else {
          if ((param_3 <= iVar2) && (iVar3 <= param_3)) {
            iVar2 = 3;
            iVar3 = 2;
            goto LAB_680d4b06;
          }
          iVar3 = *(int *)(iVar1 + -0x7d1c3ae8);
          if (iVar3 == -1) {
            iVar2 = 3;
          }
          else {
            if ((param_3 <= iVar3) && (iVar2 <= param_3)) {
              iVar2 = 4;
              iVar3 = 3;
              goto LAB_680d4b06;
            }
            iVar2 = *(int *)(iVar1 + -0x7d1c3ae4);
            if (iVar2 == -1) {
              iVar2 = 4;
            }
            else {
              if ((param_3 <= iVar2) && (iVar3 <= param_3)) {
                iVar2 = 5;
                iVar3 = 4;
                goto LAB_680d4b06;
              }
              iVar3 = *(int *)(iVar1 + -0x7d1c3ae0);
              if (iVar3 == -1) {
                iVar2 = 5;
              }
              else {
                if ((param_3 <= iVar3) && (iVar2 <= param_3)) {
                  iVar2 = 6;
                  iVar3 = 5;
                  goto LAB_680d4b06;
                }
                iVar2 = *(int *)(iVar1 + -0x7d1c3adc);
                if (iVar2 == -1) {
                  iVar2 = 6;
                }
                else {
                  if ((param_3 <= iVar2) && (iVar3 <= param_3)) {
                    iVar2 = 7;
                    iVar3 = 6;
                    goto LAB_680d4b06;
                  }
                  iVar3 = *(int *)(iVar1 + -0x7d1c3ad8);
                  if (iVar3 == -1) {
                    iVar2 = 7;
                  }
                  else {
                    if ((param_3 <= iVar3) && (iVar2 <= param_3)) {
                      iVar2 = 8;
                      iVar3 = 7;
                      goto LAB_680d4b06;
                    }
                    iVar2 = *(int *)(iVar1 + -0x7d1c3ad4);
                    if (iVar2 == -1) {
                      iVar2 = 8;
                    }
                    else {
                      if ((param_3 <= iVar2) && (iVar3 <= param_3)) {
                        iVar2 = 9;
                        iVar3 = 8;
                        goto LAB_680d4b06;
                      }
                      iVar3 = *(int *)(iVar1 + -0x7d1c3ad0);
                      if (iVar3 == -1) {
                        iVar2 = 9;
                      }
                      else {
                        if ((param_3 <= iVar3) && (iVar2 <= param_3)) {
                          iVar2 = 10;
                          iVar3 = 9;
                          goto LAB_680d4b06;
                        }
                        iVar2 = *(int *)(iVar1 + -0x7d1c3acc);
                        if (iVar2 == -1) {
                          iVar2 = 10;
                        }
                        else {
                          if ((param_3 <= iVar2) && (iVar3 <= param_3)) {
                            iVar2 = 0xb;
                            iVar3 = 10;
                            goto LAB_680d4b06;
                          }
                          iVar3 = *(int *)(iVar1 + -0x7d1c3ac8);
                          if (iVar3 == -1) {
                            iVar2 = 0xb;
                          }
                          else {
                            if ((param_3 <= iVar3) && (iVar2 <= param_3)) {
                              iVar2 = 0xc;
                              iVar3 = 0xb;
                              goto LAB_680d4b06;
                            }
                            iVar2 = *(int *)(iVar1 + -0x7d1c3ac4);
                            if (iVar2 == -1) {
                              iVar2 = 0xc;
                            }
                            else {
                              if ((param_3 <= iVar2) && (iVar3 <= param_3)) {
                                iVar2 = 0xd;
                                iVar3 = 0xc;
                                goto LAB_680d4b06;
                              }
                              iVar3 = *(int *)(iVar1 + -0x7d1c3ac0);
                              if (iVar3 == -1) {
                                iVar2 = 0xd;
                              }
                              else {
                                if ((param_3 <= iVar3) && (iVar2 <= param_3)) {
                                  iVar2 = 0xe;
                                  iVar3 = 0xd;
LAB_680d4b06:
                                  *param_4 = *(undefined4 *)(iVar1 + -0x7d1c3af8 + iVar3 * 4);
                                  *param_5 = *(undefined4 *)(iVar1 + -0x7d1c3af8 + iVar2 * 4);
                                  return 1;
                                }
                                if (*(int *)(iVar1 + -0x7d1c3abc) != -1) {
                                  if (*(int *)(iVar1 + -0x7d1c3abc) < param_3) {
                                    return 0xffffffff;
                                  }
                                  if (param_3 < iVar3) {
                                    return 0xffffffff;
                                  }
                                  iVar2 = 0xf;
                                  iVar3 = 0xe;
                                  goto LAB_680d4b06;
                                }
                                iVar2 = 0xe;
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
    if (param_3 < *(int *)(iVar1 + iVar2 * 4 + -0x7d1c3af8)) {
      return 0xffffffff;
    }
  }
  else if (param_3 < -1) {
    return 0xffffffff;
  }
  *param_4 = 0xffffffff;
  *param_5 = 0xffffffff;
  return 1;
}

