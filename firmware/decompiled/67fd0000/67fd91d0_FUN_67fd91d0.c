// FUN_67fd91d0 @ 0x67fd91d0 (38 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fd91d0(int param_1)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  ushort uVar7;
  undefined1 *puVar8;
  byte bVar9;
  byte bVar10;
  int iVar11;
  bool bVar12;
  
  if (_DAT_80591f20 != 2) {
    return;
  }
  bVar10 = DAT_80591f3c;
  bVar2 = DAT_80591f40;
  bVar3 = DAT_80591f44;
  bVar4 = DAT_80591f48;
  switch(*(undefined1 *)(param_1 + 3)) {
  case 0:
  case 1:
    _DAT_80591f36 = 0;
    thunk_EXT_FUN_0000f83a(&DAT_80591f39,0x22,0x80);
    return;
  case 2:
    _DAT_80591f36 = 2;
    return;
  case 3:
    bVar10 = DAT_80591f39;
    if (DAT_80591f39 == 0x80) {
      bVar10 = DAT_80591f3a;
    }
    if (DAT_80591f39 == 0x80 && bVar10 == 0x80) {
      uVar6 = _DAT_80591f3b & 0xff;
      bVar12 = uVar6 == 0x80;
      if (bVar12) {
        uVar6 = (uint)DAT_80591f3c;
      }
      if (bVar12 && uVar6 == 0x80) {
        cVar1 = DAT_80591f3d;
        if (DAT_80591f3d == -0x80) {
          cVar1 = DAT_80591f3e;
        }
        if (DAT_80591f3d == -0x80 && cVar1 == -0x80) {
          uVar6 = _DAT_80591f3f & 0xff;
          bVar12 = uVar6 == 0x80;
          if (bVar12) {
            uVar6 = (uint)DAT_80591f40;
          }
          if (bVar12 && uVar6 == 0x80) {
            cVar1 = DAT_80591f41;
            if (DAT_80591f41 == -0x80) {
              cVar1 = DAT_80591f42;
            }
            if (DAT_80591f41 == -0x80 && cVar1 == -0x80) {
              uVar6 = _DAT_80591f43 & 0xff;
              bVar12 = uVar6 == 0x80;
              if (bVar12) {
                uVar6 = (uint)DAT_80591f44;
              }
              if (bVar12 && uVar6 == 0x80) {
                cVar1 = DAT_80591f45;
                if (DAT_80591f45 == -0x80) {
                  cVar1 = DAT_80591f46;
                }
                if (DAT_80591f45 == -0x80 && cVar1 == -0x80) {
                  uVar6 = _DAT_80591f47 & 0xff;
                  bVar12 = uVar6 == 0x80;
                  if (bVar12) {
                    uVar6 = (uint)DAT_80591f48;
                  }
                  if ((bVar12 && uVar6 == 0x80) && (DAT_80591f49 != -0x80)) {
                    _DAT_80591f36 = 0;
                    return;
                  }
                }
              }
            }
          }
        }
      }
    }
    _DAT_80591f36 = 1;
    return;
  case 4:
    puVar8 = &DAT_80591f39;
    if ((((((DAT_80591f39 == 0x80) || (puVar8 = &DAT_80591f3a, DAT_80591f3a == 0x80)) ||
          (puVar8 = &DAT_80591f3b, DAT_80591f3b == 0x80)) ||
         ((puVar8 = &DAT_80591f3c, DAT_80591f3c == 0x80 ||
          (puVar8 = &DAT_80591f3d, DAT_80591f3d == -0x80)))) ||
        (((puVar8 = &DAT_80591f3e, DAT_80591f3e == -0x80 ||
          ((puVar8 = &DAT_80591f3f, DAT_80591f3f == 0x80 ||
           (puVar8 = &DAT_80591f40, DAT_80591f40 == 0x80)))) ||
         (puVar8 = &DAT_80591f41, DAT_80591f41 == -0x80)))) ||
       ((((puVar8 = &DAT_80591f42, DAT_80591f42 == -0x80 ||
          (puVar8 = &DAT_80591f43, DAT_80591f43 == 0x80)) ||
         (puVar8 = &DAT_80591f44, DAT_80591f44 == 0x80)) ||
        (((puVar8 = &DAT_80591f45, DAT_80591f45 == -0x80 ||
          (puVar8 = &DAT_80591f46, DAT_80591f46 == -0x80)) ||
         ((puVar8 = &DAT_80591f47, DAT_80591f47 == 0x80 ||
          ((puVar8 = &DAT_80591f48, DAT_80591f48 == 0x80 ||
           (puVar8 = &DAT_80591f49, DAT_80591f49 == -0x80)))))))))) {
      if (_DAT_80591f36 != 2) {
        _DAT_80591f36 = 1;
      }
      DAT_80591f38 = *(undefined1 *)(param_1 + 4);
      *puVar8 = *(undefined1 *)(param_1 + 5);
      return;
    }
    break;
  case 5:
    bVar9 = *(byte *)(param_1 + 5);
    if (DAT_80591f39 == bVar9) {
      DAT_80591f39 = 0x80;
      bVar9 = *(byte *)(param_1 + 5);
      uVar7 = 1;
      if (DAT_80591f3a != bVar9) goto code_r0x67fd93a0;
code_r0x67fd9576:
      DAT_80591f3a = 0x80;
      bVar9 = *(byte *)(param_1 + 5);
      if (DAT_80591f3b == bVar9) goto code_r0x67fd9588;
code_r0x67fd93b0:
      if (DAT_80591f3b != 0x80) {
        uVar7 = 0;
      }
      if (DAT_80591f3c != bVar9) goto code_r0x67fd93c0;
code_r0x67fd959a:
      uVar6 = _DAT_80591f3b;
      _DAT_80591f3b = CONCAT11(0x80,DAT_80591f3b);
      uVar5 = _DAT_80591f3b;
      bVar9 = *(byte *)(param_1 + 5);
      DAT_80591f3d = SUB41(uVar6,2);
      bVar10 = DAT_80591f3d;
      if (DAT_80591f3d == bVar9) goto code_r0x67fd95ac;
code_r0x67fd93d0:
      _DAT_80591f3b = uVar5;
      if (bVar10 != 0x80) {
        uVar7 = 0;
      }
      bVar10 = DAT_80591f3e;
      if (DAT_80591f3e != bVar9) goto code_r0x67fd93e0;
code_r0x67fd95be:
      _DAT_80591f3b = CONCAT13(0x80,_DAT_80591f3b);
      bVar9 = *(byte *)(param_1 + 5);
      if (DAT_80591f3f == bVar9) goto code_r0x67fd95d0;
code_r0x67fd93f0:
      if (DAT_80591f3f != 0x80) {
        uVar7 = 0;
      }
      if (DAT_80591f40 != bVar9) goto code_r0x67fd9400;
code_r0x67fd95e2:
      uVar6 = _DAT_80591f3f;
      _DAT_80591f3f = CONCAT11(0x80,DAT_80591f3f);
      uVar5 = _DAT_80591f3f;
      bVar9 = *(byte *)(param_1 + 5);
      DAT_80591f41 = SUB41(uVar6,2);
      bVar10 = DAT_80591f41;
      if (DAT_80591f41 == bVar9) goto code_r0x67fd95f4;
code_r0x67fd9410:
      _DAT_80591f3f = uVar5;
      if (bVar10 != 0x80) {
        uVar7 = 0;
      }
      bVar10 = DAT_80591f42;
      if (DAT_80591f42 != bVar9) goto code_r0x67fd9420;
code_r0x67fd9606:
      _DAT_80591f3f = CONCAT13(0x80,_DAT_80591f3f);
      bVar9 = *(byte *)(param_1 + 5);
      if (DAT_80591f43 == bVar9) goto code_r0x67fd9618;
code_r0x67fd9430:
      if (DAT_80591f43 != 0x80) {
        uVar7 = 0;
      }
      if (DAT_80591f44 != bVar9) goto code_r0x67fd9440;
code_r0x67fd962a:
      uVar6 = _DAT_80591f43;
      _DAT_80591f43 = CONCAT11(0x80,DAT_80591f43);
      uVar5 = _DAT_80591f43;
      bVar9 = *(byte *)(param_1 + 5);
      DAT_80591f45 = SUB41(uVar6,2);
      bVar10 = DAT_80591f45;
      if (DAT_80591f45 == bVar9) goto code_r0x67fd963c;
code_r0x67fd9450:
      _DAT_80591f43 = uVar5;
      if (bVar10 != 0x80) {
        uVar7 = 0;
      }
      bVar10 = DAT_80591f46;
      if (DAT_80591f46 == bVar9) {
code_r0x67fd964e:
        _DAT_80591f43 = CONCAT13(0x80,_DAT_80591f43);
        bVar9 = *(byte *)(param_1 + 5);
        goto joined_r0x67fd946c;
      }
    }
    else {
      uVar7 = (ushort)(DAT_80591f39 == 0x80);
      if (DAT_80591f3a == bVar9) goto code_r0x67fd9576;
code_r0x67fd93a0:
      if (DAT_80591f3a != 0x80) {
        uVar7 = 0;
      }
      if (DAT_80591f3b != bVar9) goto code_r0x67fd93b0;
code_r0x67fd9588:
      _DAT_80591f3b = CONCAT31(_DAT_80591f3c,0x80);
      bVar9 = *(byte *)(param_1 + 5);
      if (bVar10 == bVar9) goto code_r0x67fd959a;
code_r0x67fd93c0:
      if (bVar10 != 0x80) {
        uVar7 = 0;
      }
      uVar5 = _DAT_80591f3b;
      bVar10 = DAT_80591f3d;
      if (DAT_80591f3d != bVar9) goto code_r0x67fd93d0;
code_r0x67fd95ac:
      _DAT_80591f3b = uVar5;
      _DAT_80591f3b = CONCAT12(0x80,_DAT_80591f3b);
      bVar9 = *(byte *)(param_1 + 5);
      bVar10 = DAT_80591f3e;
      if (DAT_80591f3e == bVar9) goto code_r0x67fd95be;
code_r0x67fd93e0:
      if (bVar10 != 0x80) {
        uVar7 = 0;
      }
      if (DAT_80591f3f != bVar9) goto code_r0x67fd93f0;
code_r0x67fd95d0:
      _DAT_80591f3f = CONCAT31(_DAT_80591f40,0x80);
      bVar9 = *(byte *)(param_1 + 5);
      if (bVar2 == bVar9) goto code_r0x67fd95e2;
code_r0x67fd9400:
      if (bVar2 != 0x80) {
        uVar7 = 0;
      }
      uVar5 = _DAT_80591f3f;
      bVar10 = DAT_80591f41;
      if (DAT_80591f41 != bVar9) goto code_r0x67fd9410;
code_r0x67fd95f4:
      _DAT_80591f3f = uVar5;
      _DAT_80591f3f = CONCAT12(0x80,_DAT_80591f3f);
      bVar9 = *(byte *)(param_1 + 5);
      bVar10 = DAT_80591f42;
      if (DAT_80591f42 == bVar9) goto code_r0x67fd9606;
code_r0x67fd9420:
      if (bVar10 != 0x80) {
        uVar7 = 0;
      }
      if (DAT_80591f43 != bVar9) goto code_r0x67fd9430;
code_r0x67fd9618:
      _DAT_80591f43 = CONCAT31(_DAT_80591f44,0x80);
      bVar9 = *(byte *)(param_1 + 5);
      if (bVar3 == bVar9) goto code_r0x67fd962a;
code_r0x67fd9440:
      if (bVar3 != 0x80) {
        uVar7 = 0;
      }
      uVar5 = _DAT_80591f43;
      bVar10 = DAT_80591f45;
      if (DAT_80591f45 != bVar9) goto code_r0x67fd9450;
code_r0x67fd963c:
      _DAT_80591f43 = uVar5;
      _DAT_80591f43 = CONCAT12(0x80,_DAT_80591f43);
      bVar9 = *(byte *)(param_1 + 5);
      bVar10 = DAT_80591f46;
      if (DAT_80591f46 == bVar9) goto code_r0x67fd964e;
    }
    if (bVar10 != 0x80) {
      uVar7 = 0;
    }
joined_r0x67fd946c:
    if (DAT_80591f47 == bVar9) {
      _DAT_80591f47 = CONCAT31(_DAT_80591f48,0x80);
      bVar9 = *(byte *)(param_1 + 5);
      uVar6 = _DAT_80591f47;
    }
    else {
      uVar6 = _DAT_80591f47;
      if (DAT_80591f47 != 0x80) {
        uVar7 = 0;
      }
    }
    DAT_80591f49 = (byte)(uVar6 >> 0x10);
    bVar10 = DAT_80591f49;
    if (bVar4 == bVar9) {
      _DAT_80591f49 = (undefined2)(uVar6 >> 0x10);
      DAT_80591f47 = (byte)uVar6;
      _DAT_80591f47 = CONCAT11(0x80,DAT_80591f47);
      bVar9 = *(byte *)(param_1 + 5);
      uVar6 = _DAT_80591f47;
    }
    else if (bVar4 != 0x80) {
      uVar7 = 0;
    }
    if (bVar10 == bVar9) {
      DAT_80591f4a = (undefined1)(uVar6 >> 0x18);
      _DAT_80591f47 = (undefined2)uVar6;
      _DAT_80591f47 = CONCAT12(0x80,_DAT_80591f47);
      _DAT_80591f36 = uVar7 ^ 1;
      return;
    }
    _DAT_80591f47 = uVar6;
    if (bVar10 != 0x80) {
      uVar7 = 0;
    }
    _DAT_80591f36 = uVar7 ^ 1;
    return;
  case 6:
    _DAT_80591f36 = 4;
    DAT_80591f38 = *(undefined1 *)(param_1 + 4);
    _DAT_80591f3b = 0x80808080;
    DAT_80591f39 = *(undefined1 *)(param_1 + 5);
    DAT_80591f3a = 0x80;
    DAT_80591f4b = 0x80;
    _DAT_80591f3f = 0x80808080;
    _DAT_80591f43 = 0x80808080;
    _DAT_80591f4c = 0x80808080;
    _DAT_80591f50 = 0x80808080;
    _DAT_80591f54 = 0x80808080;
    _DAT_80591f47 = 0x80808080;
    _DAT_80591f58 = 0x8080;
    DAT_80591f5a = 0x80;
    return;
  case 7:
    thunk_EXT_FUN_0000f83a(&DAT_80591f39,0x22,0x80);
    _DAT_80591f36 = 0;
    return;
  case 8:
    puVar8 = &DAT_80591f39;
    if (DAT_80591f39 == 0x80) {
      iVar11 = 0;
    }
    else {
      puVar8 = &DAT_80591f3a;
      if (DAT_80591f3a == 0x80) {
        iVar11 = 1;
      }
      else {
        puVar8 = &DAT_80591f3b;
        if (DAT_80591f3b == 0x80) {
          iVar11 = 2;
        }
        else {
          puVar8 = &DAT_80591f3c;
          if (DAT_80591f3c == 0x80) {
            iVar11 = 3;
          }
          else {
            puVar8 = &DAT_80591f3d;
            if (DAT_80591f3d == -0x80) {
              iVar11 = 4;
            }
            else {
              puVar8 = &DAT_80591f3e;
              if (DAT_80591f3e == -0x80) {
                iVar11 = 5;
              }
              else {
                puVar8 = &DAT_80591f3f;
                if (DAT_80591f3f == 0x80) {
                  iVar11 = 6;
                }
                else {
                  puVar8 = &DAT_80591f40;
                  if (DAT_80591f40 == 0x80) {
                    iVar11 = 7;
                  }
                  else {
                    puVar8 = &DAT_80591f41;
                    if (DAT_80591f41 == -0x80) {
                      iVar11 = 8;
                    }
                    else {
                      puVar8 = &DAT_80591f42;
                      if (DAT_80591f42 == -0x80) {
                        iVar11 = 9;
                      }
                      else {
                        puVar8 = &DAT_80591f43;
                        if (DAT_80591f43 == 0x80) {
                          iVar11 = 10;
                        }
                        else {
                          puVar8 = &DAT_80591f44;
                          if (DAT_80591f44 == 0x80) {
                            iVar11 = 0xb;
                          }
                          else {
                            puVar8 = &DAT_80591f45;
                            if (DAT_80591f45 == -0x80) {
                              iVar11 = 0xc;
                            }
                            else {
                              puVar8 = &DAT_80591f46;
                              if (DAT_80591f46 == -0x80) {
                                iVar11 = 0xd;
                              }
                              else {
                                puVar8 = &DAT_80591f47;
                                if (DAT_80591f47 == 0x80) {
                                  iVar11 = 0xe;
                                }
                                else {
                                  puVar8 = &DAT_80591f48;
                                  if (DAT_80591f48 == 0x80) {
                                    iVar11 = 0xf;
                                  }
                                  else {
                                    puVar8 = &DAT_80591f49;
                                    if (DAT_80591f49 != -0x80) {
                                      return;
                                    }
                                    iVar11 = 0x10;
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
    if (_DAT_80591f36 != 6) {
      _DAT_80591f36 = 3;
    }
    DAT_80591f38 = *(undefined1 *)(param_1 + 4);
    *puVar8 = *(undefined1 *)(param_1 + 5);
    (&DAT_80591f4a)[iVar11] = *(byte *)(param_1 + 6) & 0x1f;
    return;
  case 9:
    bVar12 = true;
    iVar11 = 0;
    do {
      while (((&DAT_80591f39)[iVar11] == *(char *)(param_1 + 5) &&
             (((&DAT_80591f4a)[iVar11] & 0x1f) == *(byte *)(param_1 + 6)))) {
        (&DAT_80591f39)[iVar11] = 0x80;
        (&DAT_80591f4a)[iVar11] = 0x80;
        iVar11 = iVar11 + 1;
        if (iVar11 == 0x11) goto code_r0x67fd9546;
      }
      if ((&DAT_80591f39)[iVar11] != -0x80) {
        bVar12 = false;
      }
      iVar11 = iVar11 + 1;
    } while (iVar11 != 0x11);
code_r0x67fd9546:
    _DAT_80591f36 = 0;
    if (!bVar12) {
      _DAT_80591f36 = 3;
    }
  }
  return;
}

