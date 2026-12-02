// FUN_68067748 @ 0x68067748 (2264 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68067748(int param_1)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  byte bVar6;
  byte bVar7;
  undefined1 uStack_18;
  undefined1 local_17;
  char local_16;
  undefined2 local_13;
  
  cVar1 = *(char *)(param_1 + 1);
  uVar4 = FUN_68085100(*(byte *)(param_1 + 2) & 0x3f,cVar1);
  if ((uVar4 < 0xa0) && (-1 < *(char *)(param_1 + 4))) {
    iVar5 = uVar4 * 0x80 + -0x7f4e6968;
    uVar4 = *(byte *)(param_1 + 3) & 0x1f;
    if (*(int *)(iVar5 + uVar4 * 4) == _DAT_80245b28) {
      return;
    }
    *(int *)(iVar5 + uVar4 * 4) = _DAT_80245b28;
  }
  *(byte *)(param_1 + 2) = *(byte *)(param_1 + 2) & 0x3f;
  FUN_67fd8470();
  switch(_DAT_80591f20) {
  case 0:
  case 3:
    if (-1 < cVar1) goto LAB_680677c0;
    if (cVar1 == -0x73) {
      iVar5 = FUN_67fd8820(param_1);
    }
    else {
      if (cVar1 != -0x72) {
        return;
      }
      iVar5 = FUN_67fd8820(param_1);
    }
joined_r0x6806788c:
    if (iVar5 != 1) {
      return;
    }
    goto LAB_680677c0;
  case 1:
    if ((_DAT_80591f30 == 1) && (iVar5 = FUN_67fd88c8(param_1), iVar5 == 1)) {
      FUN_67fd77b0(param_1);
    }
    if (_DAT_80591f32 != 1) {
      return;
    }
    iVar5 = FUN_67fd8870(param_1);
    if (iVar5 != 1) {
      return;
    }
    goto LAB_680677f6;
  case 2:
    if (cVar1 == -0x72) {
      if (_DAT_80591f32 == 1) {
        bVar3 = *(byte *)(param_1 + 5);
        if ((bVar3 & 0xfe) == 0x54) {
          if (_DAT_80591f36 == 1) {
            bVar6 = *(byte *)(param_1 + 6);
            uVar4 = (uint)bVar6;
            if (uVar4 == 0x7f) {
              bVar6 = DAT_80591f39;
              if (DAT_80591f39 != 0x2e) {
                bVar6 = DAT_80591f3a;
              }
              if (DAT_80591f39 != 0x2e && bVar6 != 0x2e) {
                bVar6 = DAT_80591f3b;
                if (DAT_80591f3b != 0x2e) {
                  bVar6 = DAT_80591f3c;
                }
                if (DAT_80591f3b != 0x2e && bVar6 != 0x2e) {
                  bVar6 = DAT_80591f3d;
                  if (DAT_80591f3d != 0x2e) {
                    bVar6 = DAT_80591f3e;
                  }
                  if (DAT_80591f3d != 0x2e && bVar6 != 0x2e) {
                    bVar6 = DAT_80591f3f;
                    if (DAT_80591f3f != 0x2e) {
                      bVar6 = DAT_80591f40;
                    }
                    if (DAT_80591f3f != 0x2e && bVar6 != 0x2e) {
                      bVar6 = DAT_80591f41;
                      if (DAT_80591f41 != 0x2e) {
                        bVar6 = DAT_80591f42;
                      }
                      if (DAT_80591f41 != 0x2e && bVar6 != 0x2e) {
                        bVar6 = DAT_80591f43;
                        if (DAT_80591f43 != 0x2e) {
                          bVar6 = DAT_80591f44;
                        }
                        if (DAT_80591f43 != 0x2e && bVar6 != 0x2e) {
                          bVar6 = DAT_80591f45;
                          if (DAT_80591f45 != 0x2e) {
                            bVar6 = DAT_80591f46;
                          }
                          if (DAT_80591f45 != 0x2e && bVar6 != 0x2e) {
                            bVar6 = DAT_80591f47;
                            if (DAT_80591f47 != 0x2e) {
                              bVar6 = DAT_80591f48;
                            }
                            if ((DAT_80591f47 != 0x2e && bVar6 != 0x2e) && (DAT_80591f49 != 0x2e))
                            goto LAB_68068022;
                          }
                        }
                      }
                    }
                  }
                }
              }
              if (bVar3 != 0x54) {
                return;
              }
              local_13 = 0x7f55;
              local_16 = *(char *)(param_1 + 2);
              goto LAB_68067a10;
            }
            local_16 = *(char *)(param_1 + 2);
            if ((local_16 == DAT_80591f38) &&
               ((((((DAT_80591f39 - 0x2f == uVar4 || (DAT_80591f3a - 0x2f == uVar4)) ||
                   (DAT_80591f3b - 0x2f == uVar4)) ||
                  ((DAT_80591f3c - 0x2f == uVar4 || (DAT_80591f3d - 0x2f == uVar4)))) ||
                 (((DAT_80591f3e - 0x2f == uVar4 ||
                   ((DAT_80591f3f - 0x2f == uVar4 || (DAT_80591f40 - 0x2f == uVar4)))) ||
                  (DAT_80591f41 - 0x2f == uVar4)))) ||
                ((((DAT_80591f42 - 0x2f == uVar4 || (DAT_80591f43 - 0x2f == uVar4)) ||
                  (DAT_80591f44 - 0x2f == uVar4)) ||
                 (((DAT_80591f45 - 0x2f == uVar4 || (DAT_80591f46 - 0x2f == uVar4)) ||
                  ((DAT_80591f47 - 0x2f == uVar4 ||
                   ((DAT_80591f48 - 0x2f == uVar4 || (DAT_80591f49 - 0x2f == uVar4)))))))))))) {
              if (bVar3 != 0x54) {
                return;
              }
              goto LAB_68067844;
            }
          }
          else if (_DAT_80591f36 == 2) {
            if (bVar3 != 0x54) {
              return;
            }
            local_16 = *(char *)(param_1 + 2);
            bVar6 = *(byte *)(param_1 + 6);
LAB_68067844:
            local_13 = CONCAT11(bVar6,0x55);
LAB_68067a10:
            local_17 = 0x8e;
            FUN_67fd77b0(&uStack_18);
            return;
          }
        }
LAB_68068022:
        iVar5 = FUN_67fd88c8(param_1);
        if (iVar5 == 1) {
          FUN_67fd77b0(param_1);
        }
        iVar5 = FUN_67fd8870(param_1);
        if (iVar5 != 1) {
          return;
        }
LAB_680677f6:
        FUN_68081ce8(param_1);
        return;
      }
      iVar5 = FUN_67fd8820(param_1);
      goto joined_r0x6806788c;
    }
    if (_DAT_80591f32 != 1) goto LAB_680677c0;
    if (_DAT_80591f5e == 2) goto switchD_680678ae_default;
    break;
  default:
    goto switchD_680677b4_default;
  }
  switch(_DAT_80591f36) {
  case 1:
    bVar3 = *(byte *)(param_1 + 1);
    bVar7 = bVar3;
    if (bVar3 == 0x8d) {
      if (*(char *)(param_1 + 6) == '\0') goto switchD_680678ae_default;
      bVar7 = *(char *)(param_1 + 5) - 1;
    }
    if (bVar7 == 0x2e) {
      bVar6 = DAT_80591f39;
      if (DAT_80591f39 != 0x2e) {
        bVar6 = DAT_80591f3a;
      }
      if (DAT_80591f39 != 0x2e && bVar6 != 0x2e) {
        bVar6 = DAT_80591f3b;
        if (DAT_80591f3b != 0x2e) {
          bVar6 = DAT_80591f3c;
        }
        if (DAT_80591f3b != 0x2e && bVar6 != 0x2e) {
          bVar6 = DAT_80591f3d;
          if (DAT_80591f3d != 0x2e) {
            bVar6 = DAT_80591f3e;
          }
          if (DAT_80591f3d != 0x2e && bVar6 != 0x2e) {
            bVar6 = DAT_80591f3f;
            if (DAT_80591f3f != 0x2e) {
              bVar6 = DAT_80591f40;
            }
            if (DAT_80591f3f != 0x2e && bVar6 != 0x2e) {
              bVar6 = DAT_80591f41;
              if (DAT_80591f41 != 0x2e) {
                bVar6 = DAT_80591f42;
              }
              if (DAT_80591f41 != 0x2e && bVar6 != 0x2e) {
                bVar6 = DAT_80591f43;
                if (DAT_80591f43 != 0x2e) {
                  bVar6 = DAT_80591f44;
                }
                if (DAT_80591f43 != 0x2e && bVar6 != 0x2e) {
                  bVar6 = DAT_80591f45;
                  if (DAT_80591f45 != 0x2e) {
                    bVar6 = DAT_80591f46;
                  }
                  if (DAT_80591f45 != 0x2e && bVar6 != 0x2e) {
                    bVar6 = DAT_80591f47;
                    if (DAT_80591f47 != 0x2e) {
                      bVar6 = DAT_80591f48;
                    }
                    if ((DAT_80591f47 != 0x2e && bVar6 != 0x2e) && (DAT_80591f49 != 0x2e))
                    goto switchD_680678ae_default;
                  }
                }
              }
            }
          }
        }
      }
    }
    else {
      if (*(char *)(param_1 + 2) != DAT_80591f38) goto switchD_680678ae_default;
      bVar6 = DAT_80591f39;
      if (bVar7 != DAT_80591f39) {
        bVar6 = DAT_80591f3a;
      }
      if (bVar7 != DAT_80591f39 && bVar7 != bVar6) {
        bVar6 = DAT_80591f3b;
        if (bVar7 != DAT_80591f3b) {
          bVar6 = DAT_80591f3c;
        }
        if (bVar7 != DAT_80591f3b && bVar7 != bVar6) {
          bVar6 = DAT_80591f3d;
          if (bVar7 != DAT_80591f3d) {
            bVar6 = DAT_80591f3e;
          }
          if (bVar7 != DAT_80591f3d && bVar7 != bVar6) {
            bVar6 = DAT_80591f3f;
            if (bVar7 != DAT_80591f3f) {
              bVar6 = DAT_80591f40;
            }
            if (bVar7 != DAT_80591f3f && bVar7 != bVar6) {
              bVar6 = DAT_80591f41;
              if (bVar7 != DAT_80591f41) {
                bVar6 = DAT_80591f42;
              }
              if (bVar7 != DAT_80591f41 && bVar7 != bVar6) {
                bVar6 = DAT_80591f43;
                if (bVar7 != DAT_80591f43) {
                  bVar6 = DAT_80591f44;
                }
                if (bVar7 != DAT_80591f43 && bVar7 != bVar6) {
                  bVar6 = DAT_80591f45;
                  if (bVar7 != DAT_80591f45) {
                    bVar6 = DAT_80591f46;
                  }
                  if (bVar7 != DAT_80591f45 && bVar7 != bVar6) {
                    bVar2 = DAT_80591f47;
                    if (bVar7 != DAT_80591f47) {
                      bVar2 = DAT_80591f48;
                    }
                    bVar6 = DAT_80591f49;
                    if (bVar7 != DAT_80591f47 && bVar7 != bVar2) goto LAB_68068010;
                  }
                }
              }
            }
          }
        }
      }
    }
    break;
  case 2:
    bVar3 = *(byte *)(param_1 + 1);
    break;
  case 3:
    bVar3 = *(byte *)(param_1 + 1);
    if (bVar3 != 0x2e) {
      if (*(char *)(param_1 + 2) != DAT_80591f38) goto switchD_680678ae_default;
      if ((((((bVar3 != DAT_80591f39) || ((*(byte *)(param_1 + 3) & 0x1f) != DAT_80591f4a)) &&
            ((bVar3 != DAT_80591f3a || ((*(byte *)(param_1 + 3) & 0x1f) != DAT_80591f4b)))) &&
           ((((bVar3 != DAT_80591f3b || ((*(byte *)(param_1 + 3) & 0x1f) != DAT_80591f4c)) &&
             ((bVar3 != DAT_80591f3c || ((*(byte *)(param_1 + 3) & 0x1f) != DAT_80591f4d)))) &&
            ((((bVar3 != DAT_80591f3d || ((*(byte *)(param_1 + 3) & 0x1f) != DAT_80591f4e)) &&
              ((bVar3 != DAT_80591f3e || ((*(byte *)(param_1 + 3) & 0x1f) != DAT_80591f4f)))) &&
             ((bVar3 != DAT_80591f3f || ((*(byte *)(param_1 + 3) & 0x1f) != DAT_80591f50)))))))) &&
          ((bVar3 != DAT_80591f40 || ((*(byte *)(param_1 + 3) & 0x1f) != DAT_80591f51)))) &&
         (((((bVar3 != DAT_80591f41 || ((*(byte *)(param_1 + 3) & 0x1f) != DAT_80591f52)) &&
            ((bVar3 != DAT_80591f42 || ((*(byte *)(param_1 + 3) & 0x1f) != DAT_80591f53)))) &&
           ((((bVar3 != DAT_80591f43 || ((*(byte *)(param_1 + 3) & 0x1f) != DAT_80591f54)) &&
             ((bVar3 != DAT_80591f44 || ((*(byte *)(param_1 + 3) & 0x1f) != DAT_80591f55)))) &&
            ((((bVar3 != DAT_80591f45 || ((*(byte *)(param_1 + 3) & 0x1f) != DAT_80591f56)) &&
              ((bVar3 != DAT_80591f46 || ((*(byte *)(param_1 + 3) & 0x1f) != DAT_80591f57)))) &&
             ((bVar3 != DAT_80591f47 || ((*(byte *)(param_1 + 3) & 0x1f) != DAT_80591f58)))))))) &&
          ((bVar3 != DAT_80591f48 || ((*(byte *)(param_1 + 3) & 0x1f) != DAT_80591f59)))))) {
        if (bVar3 != DAT_80591f49) goto switchD_680678ae_default;
        bVar7 = *(byte *)(param_1 + 3) & 0x1f;
        bVar6 = DAT_80591f5a;
LAB_68068010:
        if (bVar7 != bVar6) {
switchD_680678ae_default:
          FUN_67fd77b0(param_1);
          FUN_68081ce8(param_1);
          return;
        }
      }
      break;
    }
    if ((((((((DAT_80591f39 != 0x2e) || ((*(byte *)(param_1 + 3) & 0x1f) != DAT_80591f4a)) &&
            ((DAT_80591f3a != 0x2e || ((*(byte *)(param_1 + 3) & 0x1f) != DAT_80591f4b)))) &&
           ((DAT_80591f3b != 0x2e || ((*(byte *)(param_1 + 3) & 0x1f) != DAT_80591f4c)))) &&
          ((DAT_80591f3c != 0x2e || ((*(byte *)(param_1 + 3) & 0x1f) != DAT_80591f4d)))) &&
         ((((DAT_80591f3d != 0x2e || ((*(byte *)(param_1 + 3) & 0x1f) != DAT_80591f4e)) &&
           ((DAT_80591f3e != 0x2e || ((*(byte *)(param_1 + 3) & 0x1f) != DAT_80591f4f)))) &&
          ((DAT_80591f3f != 0x2e || ((*(byte *)(param_1 + 3) & 0x1f) != DAT_80591f50)))))) &&
        (((DAT_80591f40 != 0x2e || ((*(byte *)(param_1 + 3) & 0x1f) != DAT_80591f51)) &&
         (((DAT_80591f41 != 0x2e || ((*(byte *)(param_1 + 3) & 0x1f) != DAT_80591f52)) &&
          ((DAT_80591f42 != 0x2e || ((*(byte *)(param_1 + 3) & 0x1f) != DAT_80591f53)))))))) &&
       ((((DAT_80591f43 != 0x2e || ((*(byte *)(param_1 + 3) & 0x1f) != DAT_80591f54)) &&
         ((DAT_80591f44 != 0x2e || ((*(byte *)(param_1 + 3) & 0x1f) != DAT_80591f55)))) &&
        ((((((DAT_80591f45 != 0x2e || ((*(byte *)(param_1 + 3) & 0x1f) != DAT_80591f56)) &&
            ((DAT_80591f46 != 0x2e || ((*(byte *)(param_1 + 3) & 0x1f) != DAT_80591f57)))) &&
           ((DAT_80591f47 != 0x2e || ((*(byte *)(param_1 + 3) & 0x1f) != DAT_80591f58)))) &&
          ((DAT_80591f48 != 0x2e || ((*(byte *)(param_1 + 3) & 0x1f) != DAT_80591f59)))) &&
         ((DAT_80591f49 != 0x2e || ((*(byte *)(param_1 + 3) & 0x1f) != DAT_80591f5a))))))))
    goto switchD_680678ae_default;
    goto LAB_68067a34;
  case 4:
    if ((*(char *)(param_1 + 2) != DAT_80591f38) ||
       (((((((bVar3 = *(byte *)(param_1 + 1), bVar3 != DAT_80591f39 ||
             (*(char *)(param_1 + 3) == '\0')) &&
            ((bVar3 != DAT_80591f3a || (*(char *)(param_1 + 3) == '\0')))) &&
           (((bVar3 != DAT_80591f3b || (*(char *)(param_1 + 3) == '\0')) &&
            (((bVar3 != DAT_80591f3c || (*(char *)(param_1 + 3) == '\0')) &&
             (((bVar3 != DAT_80591f3d || (*(char *)(param_1 + 3) == '\0')) &&
              ((bVar3 != DAT_80591f3e || (*(char *)(param_1 + 3) == '\0')))))))))) &&
          ((bVar3 != DAT_80591f3f || (*(char *)(param_1 + 3) == '\0')))) &&
         (((bVar3 != DAT_80591f40 || (*(char *)(param_1 + 3) == '\0')) &&
          ((((((bVar3 != DAT_80591f41 || (*(char *)(param_1 + 3) == '\0')) &&
              ((bVar3 != DAT_80591f42 || (*(char *)(param_1 + 3) == '\0')))) &&
             ((bVar3 != DAT_80591f43 || (*(char *)(param_1 + 3) == '\0')))) &&
            ((bVar3 != DAT_80591f44 || (*(char *)(param_1 + 3) == '\0')))) &&
           ((((bVar3 != DAT_80591f45 || (*(char *)(param_1 + 3) == '\0')) &&
             ((bVar3 != DAT_80591f46 || (*(char *)(param_1 + 3) == '\0')))) &&
            ((bVar3 != DAT_80591f47 || (*(char *)(param_1 + 3) == '\0')))))))))) &&
        (((bVar3 != DAT_80591f48 || (*(char *)(param_1 + 3) == '\0')) &&
         ((bVar3 != DAT_80591f49 || (*(char *)(param_1 + 3) == '\0'))))))))
    goto switchD_680678ae_default;
    break;
  default:
    goto switchD_680678ae_default;
  }
  if (bVar3 == 0x8d) {
    if (*(char *)(param_1 + 6) == '\0') {
LAB_680677c0:
      FUN_67fd77b0(param_1);
      return;
    }
  }
  else if (-1 < (char)bVar3) {
LAB_68067a34:
    if (0x7fffffff < (uint)(int)*(char *)(param_1 + 4)) goto LAB_680677c0;
  }
switchD_680677b4_default:
  return;
}

