// FUN_680b2128 @ 0x680b2128 (2070 bytes)

void FUN_680b2128(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  int iVar7;
  undefined2 *puVar8;
  char *pcVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  undefined2 local_33a;
  char local_338 [4];
  char local_334;
  char local_333;
  char local_332;
  char local_331;
  char local_330;
  char local_32f;
  char local_32e;
  char local_32d;
  char local_32c;
  char local_32b;
  char local_32a;
  char local_329;
  char local_238 [528];
  int local_28;
  
  piVar12 = param_1 + 1;
  iVar7 = 0;
  do {
    thunk_EXT_FUN_0000f85a(*piVar12 + iVar7,0x118);
    thunk_EXT_FUN_0000f85a(*piVar12 + iVar7 + 0x118,0x118);
    thunk_EXT_FUN_0000f85a(*piVar12 + iVar7 + 0x230,0x118);
    thunk_EXT_FUN_0000f85a(*piVar12 + iVar7 + 0x348,0x118);
    thunk_EXT_FUN_0000f85a(*piVar12 + iVar7 + 0x460,0x118);
    thunk_EXT_FUN_0000f85a(*piVar12 + iVar7 + 0x578,0x118);
    thunk_EXT_FUN_0000f85a(*piVar12 + iVar7 + 0x690,0x118);
    thunk_EXT_FUN_0000f85a(*piVar12 + iVar7 + 0x7a8,0x118);
    thunk_EXT_FUN_0000f85a(*piVar12 + iVar7 + 0x8c0,0x118);
    thunk_EXT_FUN_0000f85a(*piVar12 + iVar7 + 0x9d8,0x118);
    thunk_EXT_FUN_0000f85a(*piVar12 + iVar7 + 0xaf0,0x118);
    thunk_EXT_FUN_0000f85a(*piVar12 + iVar7 + 0xc08,0x118);
    thunk_EXT_FUN_0000f85a(*piVar12 + iVar7 + 0xd20,0x118);
    thunk_EXT_FUN_0000f85a(*piVar12 + iVar7 + 0xe38,0x118);
    thunk_EXT_FUN_0000f85a(*piVar12 + iVar7 + 0xf50,0x118);
    thunk_EXT_FUN_0000f85a(*piVar12 + iVar7 + 0x1068,0x118);
    thunk_EXT_FUN_0000f85a(*piVar12 + iVar7 + 0x1180,0x118);
    thunk_EXT_FUN_0000f85a(*piVar12 + iVar7 + 0x1298,0x118);
    thunk_EXT_FUN_0000f85a(*piVar12 + iVar7 + 0x13b0,0x118);
    thunk_EXT_FUN_0000f85a(*piVar12 + iVar7 + 0x14c8,0x118);
    thunk_EXT_FUN_0000f85a(*piVar12 + iVar7 + 0x15e0,0x118);
    thunk_EXT_FUN_0000f85a(*piVar12 + iVar7 + 0x16f8,0x118);
    thunk_EXT_FUN_0000f85a(*piVar12 + iVar7 + 0x1810,0x118);
    thunk_EXT_FUN_0000f85a(*piVar12 + iVar7 + 0x1928,0x118);
    thunk_EXT_FUN_0000f85a(*piVar12 + iVar7 + 0x1a40,0x118);
    thunk_EXT_FUN_0000f85a(*piVar12 + iVar7 + 7000,0x118);
    thunk_EXT_FUN_0000f85a(*piVar12 + iVar7 + 0x1c70,0x118);
    thunk_EXT_FUN_0000f85a(*piVar12 + iVar7 + 0x1d88,0x118);
    thunk_EXT_FUN_0000f85a(*piVar12 + iVar7 + 0x1ea0,0x118);
    thunk_EXT_FUN_0000f85a(*piVar12 + iVar7 + 0x1fb8,0x118);
    thunk_EXT_FUN_0000f85a(*piVar12 + iVar7 + 0x20d0,0x118);
    thunk_EXT_FUN_0000f85a(*piVar12 + iVar7 + 0x21e8,0x118);
    iVar7 = iVar7 + 0x2300;
  } while (iVar7 != 0x11800);
  param_1[2] = 0;
  param_1[3] = 0;
  piVar2 = param_1 + 4;
  iVar7 = FUN_6809a84c();
  if (iVar7 == 0) {
    param_1[3] = -1;
    return;
  }
  iVar11 = 0;
  if (param_2 != 0) {
    iVar11 = thunk_EXT_FUN_0000f562(piVar2);
    do {
      if (iVar11 < 4) {
LAB_680b242c:
        iVar11 = 0;
        goto LAB_680b2430;
      }
      if (*(char *)((int)param_1 + iVar11 + 0xf) != '/') break;
      if (iVar11 < 5) goto LAB_680b242c;
      if (*(char *)((int)param_1 + iVar11 + 0xe) != '/') break;
      if (iVar11 < 6) goto LAB_680b242c;
      if (*(char *)((int)param_1 + iVar11 + 0xd) != '/') break;
      if (iVar11 < 7) goto LAB_680b242c;
      iVar3 = iVar11 + 0xc;
      iVar11 = iVar11 + -4;
    } while (*(char *)((int)param_1 + iVar3) == '/');
    puVar8 = (undefined2 *)*piVar12;
    *puVar8 = 0x2e2e;
    thunk_EXT_FUN_0000f85a(puVar8 + 1,0xfd);
    iVar11 = 1;
    *(byte *)(puVar8 + 0x80) = *(byte *)(puVar8 + 0x80) | 4;
  }
LAB_680b2430:
  do {
    iVar3 = FUN_68084292(iVar7,local_238);
    if (iVar3 != 0) break;
    pcVar9 = local_238;
    if (local_238[0] == '\0') {
      pcVar9 = local_238 + 0x200;
    }
    iVar3 = (uint)(local_238[0] == '\0') * 0x200;
    if (local_28 << 0x1b < 0) {
      iVar4 = thunk_EXT_FUN_0000f948(pcVar9,&DAT_680b2944);
      if ((((iVar4 != 0) && (iVar4 = thunk_EXT_FUN_0000f948(pcVar9,&LAB_680b2948), iVar4 != 0)) &&
          (local_238[iVar3] != '.')) &&
         (iVar3 = (**(code **)(*param_1 + 8))(param_1,pcVar9), iVar3 != 0)) {
        thunk_EXT_FUN_0000f4a8(local_338,piVar2);
        uVar6 = thunk_EXT_FUN_0000f562(piVar2);
        if (3 < uVar6) {
          iVar3 = thunk_EXT_FUN_0000f562(local_338);
          pcVar5 = local_338 + iVar3;
          pcVar5[0] = '/';
          pcVar5[1] = '\0';
        }
        thunk_EXT_FUN_0000f636(local_338,pcVar9);
        iVar3 = FUN_6809a84c();
        if (iVar3 == 0) {
          pcVar9 = local_238 + 0x200;
        }
        FUN_6809a83c();
        iVar10 = iVar11 * 0x118 + *piVar12;
        iVar3 = 0xf0;
        iVar4 = 0;
        do {
          pcVar5 = (char *)(iVar10 + iVar4);
          if (pcVar9[iVar4] == '\0') {
            iVar3 = iVar3 + 0xf;
LAB_680b2722:
            if (0 < iVar3) {
              thunk_EXT_FUN_0000f85a(pcVar5);
            }
            break;
          }
          *pcVar5 = pcVar9[iVar4];
          if (pcVar9[iVar4 + 1] == '\0') {
            iVar3 = 0xfe - iVar4;
            pcVar5 = pcVar5 + 1;
            goto LAB_680b2722;
          }
          pcVar5[1] = pcVar9[iVar4 + 1];
          if (pcVar9[iVar4 + 2] == '\0') {
            iVar3 = 0xfd - iVar4;
            pcVar5 = pcVar5 + 2;
            goto LAB_680b2722;
          }
          pcVar5[2] = pcVar9[iVar4 + 2];
          if (pcVar9[iVar4 + 3] == '\0') {
            iVar3 = 0xfc - iVar4;
            pcVar5 = pcVar5 + 3;
            goto LAB_680b2722;
          }
          pcVar5[3] = pcVar9[iVar4 + 3];
          if (pcVar9[iVar4 + 4] == '\0') {
            iVar3 = 0xfb - iVar4;
            pcVar5 = pcVar5 + 4;
            goto LAB_680b2722;
          }
          pcVar5[4] = pcVar9[iVar4 + 4];
          if (pcVar9[iVar4 + 5] == '\0') {
            iVar3 = 0xfa - iVar4;
            pcVar5 = pcVar5 + 5;
            goto LAB_680b2722;
          }
          pcVar5[5] = pcVar9[iVar4 + 5];
          if (pcVar9[iVar4 + 6] == '\0') {
            iVar3 = 0xf9 - iVar4;
            pcVar5 = pcVar5 + 6;
            goto LAB_680b2722;
          }
          pcVar5[6] = pcVar9[iVar4 + 6];
          if (pcVar9[iVar4 + 7] == '\0') {
            iVar3 = 0xf8 - iVar4;
            pcVar5 = pcVar5 + 7;
            goto LAB_680b2722;
          }
          pcVar5[7] = pcVar9[iVar4 + 7];
          if (pcVar9[iVar4 + 8] == '\0') {
            iVar3 = 0xf7 - iVar4;
            pcVar5 = pcVar5 + 8;
            goto LAB_680b2722;
          }
          pcVar5[8] = pcVar9[iVar4 + 8];
          if (pcVar9[iVar4 + 9] == '\0') {
            iVar3 = 0xf6 - iVar4;
            pcVar5 = pcVar5 + 9;
            goto LAB_680b2722;
          }
          pcVar5[9] = pcVar9[iVar4 + 9];
          if (pcVar9[iVar4 + 10] == '\0') {
            iVar3 = 0xf5 - iVar4;
            pcVar5 = pcVar5 + 10;
            goto LAB_680b2722;
          }
          pcVar5[10] = pcVar9[iVar4 + 10];
          if (pcVar9[iVar4 + 0xb] == '\0') {
            iVar3 = 0xf4 - iVar4;
            pcVar5 = pcVar5 + 0xb;
            goto LAB_680b2722;
          }
          pcVar5[0xb] = pcVar9[iVar4 + 0xb];
          if (pcVar9[iVar4 + 0xc] == '\0') {
            iVar3 = 0xf3 - iVar4;
            pcVar5 = pcVar5 + 0xc;
            goto LAB_680b2722;
          }
          pcVar5[0xc] = pcVar9[iVar4 + 0xc];
          if (pcVar9[iVar4 + 0xd] == '\0') {
            iVar3 = 0xf2 - iVar4;
            pcVar5 = pcVar5 + 0xd;
            goto LAB_680b2722;
          }
          pcVar5[0xd] = pcVar9[iVar4 + 0xd];
          if (pcVar9[iVar4 + 0xe] == '\0') {
            iVar3 = 0xf1 - iVar4;
            pcVar5 = pcVar5 + 0xe;
            goto LAB_680b2722;
          }
          pcVar5[0xe] = pcVar9[iVar4 + 0xe];
          iVar1 = iVar4 + 0xf;
          if (pcVar9[iVar1] == '\0') {
            pcVar5 = pcVar5 + 0xf;
            goto LAB_680b2722;
          }
          iVar4 = iVar4 + 0x10;
          iVar3 = iVar3 + -0x10;
          pcVar5[0xf] = pcVar9[iVar1];
        } while (iVar4 != 0x100);
        *(byte *)(iVar10 + 0x100) = *(byte *)(iVar10 + 0x100) | 4;
LAB_680b2448:
        iVar11 = iVar11 + 1;
      }
    }
    else if ((-1 < local_28 << 0x1c) && (local_238[iVar3] != '.')) {
      iVar3 = thunk_EXT_FUN_0000f562(piVar2);
      iVar4 = thunk_EXT_FUN_0000f562(pcVar9);
      if (iVar4 + iVar3 < 0xfe) {
        local_33a = 0;
        local_338[0] = '\0';
        iVar3 = (**(code **)(*param_1 + 0xc))(param_1,pcVar9,local_338,&local_33a);
        if (iVar3 != 0) {
          iVar10 = iVar11 * 0x118 + *piVar12;
          iVar3 = 0xf0;
          iVar4 = 0;
          do {
            pcVar5 = (char *)(iVar10 + iVar4);
            if (pcVar9[iVar4] == '\0') {
              iVar3 = iVar3 + 0xf;
LAB_680b27a2:
              if (0 < iVar3) {
                thunk_EXT_FUN_0000f85a(pcVar5);
              }
              break;
            }
            *pcVar5 = pcVar9[iVar4];
            if (pcVar9[iVar4 + 1] == '\0') {
              iVar3 = 0xfe - iVar4;
              pcVar5 = pcVar5 + 1;
              goto LAB_680b27a2;
            }
            pcVar5[1] = pcVar9[iVar4 + 1];
            if (pcVar9[iVar4 + 2] == '\0') {
              iVar3 = 0xfd - iVar4;
              pcVar5 = pcVar5 + 2;
              goto LAB_680b27a2;
            }
            pcVar5[2] = pcVar9[iVar4 + 2];
            if (pcVar9[iVar4 + 3] == '\0') {
              iVar3 = 0xfc - iVar4;
              pcVar5 = pcVar5 + 3;
              goto LAB_680b27a2;
            }
            pcVar5[3] = pcVar9[iVar4 + 3];
            if (pcVar9[iVar4 + 4] == '\0') {
              iVar3 = 0xfb - iVar4;
              pcVar5 = pcVar5 + 4;
              goto LAB_680b27a2;
            }
            pcVar5[4] = pcVar9[iVar4 + 4];
            if (pcVar9[iVar4 + 5] == '\0') {
              iVar3 = 0xfa - iVar4;
              pcVar5 = pcVar5 + 5;
              goto LAB_680b27a2;
            }
            pcVar5[5] = pcVar9[iVar4 + 5];
            if (pcVar9[iVar4 + 6] == '\0') {
              iVar3 = 0xf9 - iVar4;
              pcVar5 = pcVar5 + 6;
              goto LAB_680b27a2;
            }
            pcVar5[6] = pcVar9[iVar4 + 6];
            if (pcVar9[iVar4 + 7] == '\0') {
              iVar3 = 0xf8 - iVar4;
              pcVar5 = pcVar5 + 7;
              goto LAB_680b27a2;
            }
            pcVar5[7] = pcVar9[iVar4 + 7];
            if (pcVar9[iVar4 + 8] == '\0') {
              iVar3 = 0xf7 - iVar4;
              pcVar5 = pcVar5 + 8;
              goto LAB_680b27a2;
            }
            pcVar5[8] = pcVar9[iVar4 + 8];
            if (pcVar9[iVar4 + 9] == '\0') {
              iVar3 = 0xf6 - iVar4;
              pcVar5 = pcVar5 + 9;
              goto LAB_680b27a2;
            }
            pcVar5[9] = pcVar9[iVar4 + 9];
            if (pcVar9[iVar4 + 10] == '\0') {
              iVar3 = 0xf5 - iVar4;
              pcVar5 = pcVar5 + 10;
              goto LAB_680b27a2;
            }
            pcVar5[10] = pcVar9[iVar4 + 10];
            if (pcVar9[iVar4 + 0xb] == '\0') {
              iVar3 = 0xf4 - iVar4;
              pcVar5 = pcVar5 + 0xb;
              goto LAB_680b27a2;
            }
            pcVar5[0xb] = pcVar9[iVar4 + 0xb];
            if (pcVar9[iVar4 + 0xc] == '\0') {
              iVar3 = 0xf3 - iVar4;
              pcVar5 = pcVar5 + 0xc;
              goto LAB_680b27a2;
            }
            pcVar5[0xc] = pcVar9[iVar4 + 0xc];
            if (pcVar9[iVar4 + 0xd] == '\0') {
              iVar3 = 0xf2 - iVar4;
              pcVar5 = pcVar5 + 0xd;
              goto LAB_680b27a2;
            }
            pcVar5[0xd] = pcVar9[iVar4 + 0xd];
            if (pcVar9[iVar4 + 0xe] == '\0') {
              iVar3 = 0xf1 - iVar4;
              pcVar5 = pcVar5 + 0xe;
              goto LAB_680b27a2;
            }
            pcVar5[0xe] = pcVar9[iVar4 + 0xe];
            iVar1 = iVar4 + 0xf;
            if (pcVar9[iVar1] == '\0') {
              pcVar5 = pcVar5 + 0xf;
              goto LAB_680b27a2;
            }
            iVar4 = iVar4 + 0x10;
            iVar3 = iVar3 + -0x10;
            pcVar5[0xf] = pcVar9[iVar1];
          } while (iVar4 != 0x100);
          *(undefined2 *)(iVar10 + 0x102) = local_33a;
          if (local_338[0] == '\0') {
            thunk_EXT_FUN_0000f85a((char *)(iVar10 + 0x108),0xf);
          }
          else {
            *(char *)(iVar10 + 0x108) = local_338[0];
            if (local_338[1] == '\0') {
              thunk_EXT_FUN_0000f85a((char *)(iVar10 + 0x109),0xe);
            }
            else {
              *(char *)(iVar10 + 0x109) = local_338[1];
              if (local_338[2] == '\0') {
                thunk_EXT_FUN_0000f85a((char *)(iVar10 + 0x10a),0xd);
              }
              else {
                *(char *)(iVar10 + 0x10a) = local_338[2];
                if (local_338[3] == '\0') {
                  thunk_EXT_FUN_0000f85a((char *)(iVar10 + 0x10b),0xc);
                }
                else {
                  *(char *)(iVar10 + 0x10b) = local_338[3];
                  if (local_334 == '\0') {
                    thunk_EXT_FUN_0000f85a((char *)(iVar10 + 0x10c),0xb);
                  }
                  else {
                    *(char *)(iVar10 + 0x10c) = local_334;
                    if (local_333 == '\0') {
                      thunk_EXT_FUN_0000f85a((char *)(iVar10 + 0x10d),10);
                    }
                    else {
                      *(char *)(iVar10 + 0x10d) = local_333;
                      if (local_332 == '\0') {
                        thunk_EXT_FUN_0000f85a((char *)(iVar10 + 0x10e),9);
                      }
                      else {
                        *(char *)(iVar10 + 0x10e) = local_332;
                        if (local_331 == '\0') {
                          thunk_EXT_FUN_0000f85a((char *)(iVar10 + 0x10f),8);
                        }
                        else {
                          *(char *)(iVar10 + 0x10f) = local_331;
                          if (local_330 == '\0') {
                            thunk_EXT_FUN_0000f85a((char *)(iVar10 + 0x110),7);
                          }
                          else {
                            *(char *)(iVar10 + 0x110) = local_330;
                            if (local_32f == '\0') {
                              thunk_EXT_FUN_0000f85a((char *)(iVar10 + 0x111),6);
                            }
                            else {
                              *(char *)(iVar10 + 0x111) = local_32f;
                              if (local_32e == '\0') {
                                thunk_EXT_FUN_0000f85a((char *)(iVar10 + 0x112),5);
                              }
                              else {
                                *(char *)(iVar10 + 0x112) = local_32e;
                                if (local_32d == '\0') {
                                  thunk_EXT_FUN_0000f85a((char *)(iVar10 + 0x113),4);
                                }
                                else {
                                  *(char *)(iVar10 + 0x113) = local_32d;
                                  if (local_32c == '\0') {
                                    thunk_EXT_FUN_0000f85a((char *)(iVar10 + 0x114),3);
                                  }
                                  else {
                                    *(char *)(iVar10 + 0x114) = local_32c;
                                    if (local_32b == '\0') {
                                      thunk_EXT_FUN_0000f85a((char *)(iVar10 + 0x115),2);
                                    }
                                    else {
                                      *(char *)(iVar10 + 0x115) = local_32b;
                                      if (local_32a == '\0') {
                                        thunk_EXT_FUN_0000f85a((char *)(iVar10 + 0x116),1);
                                      }
                                      else {
                                        *(char *)(iVar10 + 0x116) = local_32a;
                                        if (local_329 != '\0') {
                                          *(char *)(iVar10 + 0x117) = local_329;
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
          goto LAB_680b2448;
        }
      }
    }
  } while (iVar11 < 0x100);
  FUN_6809a83c(iVar7);
  param_1[2] = iVar11;
  (**(code **)(*param_1 + 0x10))(param_1);
  if (1 < param_1[2]) {
    thunk_EXT_FUN_0000f306(*piVar12,param_1[2],0x118,0x80066961);
  }
  return;
}

