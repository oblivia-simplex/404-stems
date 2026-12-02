// FUN_6805cf98 @ 0x6805cf98 (2402 bytes)

void FUN_6805cf98(int param_1,uint param_2,int param_3,uint param_4,int param_5,int param_6,
                 int param_7,int param_8)

{
  short sVar1;
  byte bVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  
  iVar4 = param_1 + param_6 * 0x10;
  iVar5 = FUN_680a8190(&DAT_82dffc88,0x78,(int)(short)iVar4);
  sVar3 = FUN_680a8190(&DAT_82dffc88,0x82,0);
  sVar1 = (short)param_1;
  iVar6 = FUN_680a8190(&DAT_82dffc88,0x78,(int)(short)(sVar1 + sVar3 * 0x10));
  if (param_2 == 2) {
    if (iVar5 != 3) {
      if (iVar5 != 0) {
        FUN_6809a3d0((int)sVar1,1,0x100000);
        return;
      }
      if (param_3 != -1) {
        iVar5 = FUN_680a8190(&DAT_82dffc88,0x31,0);
        if (iVar4 != iVar5) {
          uVar9 = FUN_6806a0c8(0x82dfd310,0x100000,8);
          FUN_6809a3d0((int)sVar1,0,uVar9);
          FUN_6809a3d0((int)sVar1,2,0x100000);
          return;
        }
        goto LAB_6805d030;
      }
      uVar9 = FUN_6806a0c8(0x82dfd310,0x880000,8);
LAB_6805d194:
      FUN_6809a3d0((int)sVar1,0,uVar9);
      FUN_6809a3d0((int)sVar1,2,0x880000);
      return;
    }
LAB_6805d030:
    FUN_6809a3d0((int)sVar1,1,0x880000);
    return;
  }
  if (param_2 == 3) {
    if ((iVar5 == 3) || (iVar4 == param_8)) goto LAB_6805d030;
  }
  else if (param_2 < 2) {
    iVar7 = FUN_680a8190(&DAT_82dffc88,0x77,0);
    if ((param_3 < 0) || (iVar7 != 0xb)) {
      iVar7 = FUN_680a8190(&DAT_82dffc88,0x77,0);
      if (param_2 == 0) {
        if (iVar7 != 9) {
          iVar7 = FUN_680a8190(&DAT_82dffc88,0x77,0);
          if (iVar7 == 6) {
            if (iVar5 != 0) {
              iVar4 = FUN_680a8190(&DAT_82dffc88,0x85,(int)(short)iVar4);
              if (iVar4 == 0) goto LAB_6805d66a;
LAB_6805d2e8:
              uVar9 = 0xff0033;
              goto LAB_6805d894;
            }
          }
          else {
            iVar7 = FUN_680a8190(&DAT_82dffc88,0x77,0);
            if (iVar7 == 10) {
              iVar4 = FUN_680a8190(&DAT_82dffc88,0x81,0);
              if (iVar4 != param_1) {
                if (param_3 != -1) {
                  if (iVar6 == 0) goto LAB_6805d806;
                  if (param_3 == param_1) {
                    iVar4 = FUN_680a8190(&DAT_82dffc88,0x7a,0);
                    iVar5 = FUN_680a8190(&DAT_82dffc88,0x82,0);
                    if (iVar4 == iVar5) goto LAB_6805d2e8;
                  }
                  goto LAB_6805d66a;
                }
                if (iVar5 == 0) goto LAB_6805d806;
              }
              uVar10 = 0xff0033;
              uVar9 = FUN_6806a0c8(0x82dfd310,0xff0033,8);
              goto LAB_6805d796;
            }
            iVar7 = FUN_680a8190(&DAT_82dffc88,0x77,0);
            if (iVar7 == 8) goto LAB_6805d0f0;
            iVar6 = FUN_680a8190(&DAT_82dffc88,0x77,0);
            if (iVar6 != 7) goto LAB_6805d544;
            if (iVar5 != 0) goto LAB_6805d2e8;
          }
switchD_6805d582_caseD_0:
          goto LAB_6805d806;
        }
        iVar4 = FUN_680a8190(&DAT_82dffc88,0x8c,0);
        iVar5 = FUN_680a8190(&DAT_82dffc88,0x8b,0);
        if (iVar4 == 1) {
          iVar5 = FUN_680a8190(&DAT_82dffc88,0x8a,0);
          if (iVar5 == -1) goto LAB_6805d806;
          iVar6 = FUN_6809ef98(0x82e01144,0x5c,0);
LAB_6805d45c:
          iVar4 = FUN_680a6c50();
          if (iVar6 == iVar4) goto LAB_6805d466;
          iVar4 = FUN_67ff8b00(param_1 + iVar5 * 0x10,iVar6);
        }
        else {
          if (iVar5 == -1) goto LAB_6805d806;
          iVar6 = FUN_6809ef98(0x82e01144,0x5c,0);
          if (iVar4 != 0) goto LAB_6805d45c;
LAB_6805d466:
          iVar4 = FUN_680a8190(&DAT_82dffc88,0x78,(int)(short)(sVar1 + (short)(iVar5 << 4)));
        }
        if (iVar4 == 0) {
LAB_6805d806:
          FUN_6809a3d0((int)sVar1,0,0);
          return;
        }
      }
      else {
        if (iVar7 != 8) {
LAB_6805d544:
          iVar6 = FUN_680a8190(&DAT_82dffc88,0x89,0);
          if (iVar6 != 0) {
            iVar4 = FUN_67ff8ea0(0x82e0d660,param_1);
            if (iVar4 == 0) {
              uVar9 = FUN_6806a0c8(0x82dfd310,0xff00,8);
              goto LAB_6805d5ba;
            }
            goto LAB_6805d56a;
          }
          switch(iVar5) {
          case 0:
            goto switchD_6805d582_caseD_0;
          case 1:
            uVar9 = 0x3300ff;
            goto LAB_6805d894;
          case 2:
            FUN_6809a3d0((int)sVar1,0,0x1f1000);
            iVar5 = FUN_6809ef98(0x82e01144,0x36,0);
            if (((iVar5 == 2) && (iVar5 = FUN_67ff8c90(), iVar5 != -1)) && (iVar4 == iVar5)) {
              uVar9 = 0xff55ff;
            }
            else {
              uVar9 = 0x3300ff;
            }
            FUN_6809a3d0((int)sVar1,2,uVar9);
            return;
          case 3:
            FUN_6809a3d0((int)sVar1,1,0xff00ff);
            return;
          case 4:
            if (DAT_80591a37 == '\0') {
              uVar9 = 0xc8ffff;
              goto LAB_6805d894;
            }
            uVar10 = 0xc8ffff;
            break;
          case 5:
            uVar10 = 0xff55ff;
            break;
          default:
switchD_6805d582_default:
            return;
          }
          uVar9 = FUN_6806a0c8(0x82dfd310,uVar10,8);
LAB_6805d796:
          FUN_6809a3d0((int)sVar1,0,uVar9);
          uVar9 = 2;
LAB_6805d7a0:
          FUN_6809a3d0((int)sVar1,uVar9,uVar10);
          return;
        }
LAB_6805d0f0:
        iVar4 = FUN_6809ef98(0x82e01144,0x2a,0);
        if (iVar4 != 0) {
          iVar4 = FUN_680a8190(&DAT_82dffc88,0x94,0);
          param_1 = param_1 + iVar4 * 0x10;
          iVar4 = FUN_6809e5c0(param_1);
          if (iVar4 != 0) {
            iVar5 = (int)(short)param_1;
            iVar4 = FUN_680a8190(&DAT_82dffc88,0x8f,iVar5);
            if (iVar4 != 0) {
              iVar4 = FUN_680a8190(&DAT_82dffc88,0x8e,iVar5);
              if (iVar4 != 0) {
                uVar9 = FUN_6806a0c8(0x82dfd310,0xffffff,8);
                FUN_6809a3d0((int)sVar1,1,uVar9);
                return;
              }
LAB_6805d61a:
              FUN_6809a3d0((int)sVar1,1,0xffffff);
              return;
            }
          }
          goto LAB_6805d806;
        }
        iVar4 = FUN_6809ef98(0x82e01144,0x28,0);
        if (iVar4 != 0) {
          iVar4 = FUN_6809ef98(0x82e01144,0x28,0);
          iVar6 = FUN_680a8190(&DAT_82dffc88,0x81,0);
          if (iVar4 == 2) {
            iVar4 = FUN_680a8190(&DAT_82dffc88,0x82,0);
            iVar4 = FUN_6809e5c0(param_1 + iVar4 * 0x10);
            if (iVar6 != param_1) {
LAB_6805d696:
              uVar9 = FUN_6806a0c8(0x82dfd310,0x88ff,8);
              if (iVar4 == 0) {
                FUN_6809a3d0((int)sVar1,0,uVar9);
                FUN_6809a3d0((int)sVar1,5,0x88ff);
                return;
              }
              goto LAB_6805d894;
            }
          }
          else {
            if (iVar6 != param_1) {
              if (param_3 == -1) {
                if (iVar5 == 0) goto LAB_6805d806;
                uVar10 = 0xff0033;
                uVar9 = FUN_6806a0c8(0x82dfd310,0xff0033,8);
                FUN_6809a3d0((int)sVar1,0,uVar9);
                uVar9 = 5;
                goto LAB_6805d7a0;
              }
              iVar4 = FUN_680a8190(&DAT_82dffc88,0x82,0);
              iVar4 = FUN_6809e5c0(param_1 + iVar4 * 0x10);
              goto LAB_6805d696;
            }
            iVar4 = FUN_680a8190(&DAT_82dffc88,0x82,0);
            iVar4 = FUN_6809e5c0(param_1 + iVar4 * 0x10);
          }
          if (iVar4 == 0) {
            FUN_6809a3d0((int)sVar1,1,0x88ff);
            return;
          }
          uVar9 = 0x8800ff;
          goto LAB_6805d894;
        }
        iVar4 = FUN_680a8190(&DAT_82dffc88,0x89,0);
        if (iVar4 != 0) {
          iVar4 = FUN_6809ef98(0x82e01144,0x29,0);
          if (iVar4 != param_1) {
            uVar9 = FUN_6806a0c8(0x82dfd310,0xff00,8);
LAB_6805d5ba:
            FUN_6809a3d0((int)sVar1,0,uVar9);
            FUN_6809a3d0((int)sVar1,2,0xff00);
            return;
          }
LAB_6805d56a:
          FUN_6809a3d0((int)sVar1,1,0xff00);
          return;
        }
        iVar4 = FUN_680a6c50();
        iVar7 = FUN_6809ef98(0x82e01144,0x5c,0);
        iVar8 = FUN_680a8190(&DAT_82dffc88,0x81,0);
        if (iVar4 == iVar7) {
          if (iVar8 != param_1) {
            if (param_3 == -1) {
LAB_6805d90c:
              if (iVar5 == 0) goto LAB_6805d806;
            }
            else if (iVar6 != 0) {
              if (param_3 == param_1) {
                iVar4 = FUN_680a8190(&DAT_82dffc88,0x7a,0);
                iVar5 = FUN_680a8190(&DAT_82dffc88,0x82,0);
                if (iVar4 == iVar5) goto LAB_6805d2e8;
              }
              goto LAB_6805d66a;
            }
LAB_6805d90e:
            uVar10 = 0xff0033;
            uVar9 = FUN_6806a0c8(0x82dfd310,0xff0033,8);
            goto LAB_6805d796;
          }
joined_r0x6805d848:
          if (iVar6 != 0) {
            FUN_6809a3d0((int)sVar1,1,0xff0000);
            return;
          }
          goto LAB_6805d2e8;
        }
        if (iVar8 == param_1) {
          iVar4 = FUN_680a8190(&DAT_82dffc88,0x82,0);
          uVar9 = FUN_6809ef98(0x82e01144,0x5c,0);
          iVar6 = FUN_67ff8b00(param_1 + iVar4 * 0x10,uVar9);
          goto joined_r0x6805d848;
        }
        if (param_3 == -1) goto LAB_6805d90c;
        iVar4 = FUN_680a8190(&DAT_82dffc88,0x82,0);
        uVar9 = FUN_6809ef98(0x82e01144,0x5c,0);
        iVar4 = FUN_67ff8b00(param_1 + iVar4 * 0x10,uVar9);
        if (iVar4 == 0) goto LAB_6805d90e;
      }
LAB_6805d66a:
      uVar9 = 0x110008;
LAB_6805d894:
      FUN_6809a3d0((int)sVar1,1,uVar9);
      return;
    }
    if (param_2 == 0) {
      iVar6 = FUN_680a8190(&DAT_82dffc88,0x8d,0);
      if (iVar6 != 0) {
        bVar2 = prj_get_param(0x82e2cd08,0,0);
        param_1 = param_1 + (uint)bVar2 * 0x10;
        iVar4 = FUN_6809e5c0(param_1);
        if (iVar4 != 0) {
          iVar5 = (int)(short)param_1;
          iVar4 = FUN_680a8190(&DAT_82dffc88,0x8f,iVar5);
          if (iVar4 != 0) {
            iVar4 = FUN_680a8190(&DAT_82dffc88,0x8e,iVar5);
            if (iVar4 == 0) {
              FUN_6809a3d0((int)sVar1,0,0x1f);
              return;
            }
            FUN_6809a3d0((int)sVar1,1,0xff);
            return;
          }
        }
        goto LAB_6805d806;
      }
      iVar6 = FUN_67ff65a8();
      if (iVar6 != 0) {
        bVar2 = prj_get_param(0x82e2cd08,0,0);
        param_1 = param_1 + (uint)bVar2 * 0x10;
        iVar4 = FUN_6809e5c0(param_1);
        if (iVar4 != 0) {
          iVar5 = (int)(short)param_1;
          iVar4 = FUN_680a8190(&DAT_82dffc88,0x8f,iVar5);
          if (iVar4 == 0) goto LAB_6805d806;
          iVar4 = FUN_680a8190(&DAT_82dffc88,0x90,iVar5);
          if (iVar4 == 0) goto LAB_6805d0ac;
          uVar9 = 0xff5500;
          goto LAB_6805d894;
        }
        goto LAB_6805d806;
      }
    }
    if (iVar5 == 0) goto switchD_6805d582_caseD_0;
    if (iVar4 == param_8) {
      if (param_2 != 0) {
        uVar9 = 0x1f1000;
        goto LAB_6805d194;
      }
      goto LAB_6805d030;
    }
  }
  else {
    if (param_2 != 5) {
      return;
    }
    if (5 < param_4) {
      return;
    }
    switch(param_4) {
    case 1:
      goto switchD_6805d582_default;
    case 2:
      if ((param_5 % 0x10 == param_1) &&
         ((int)(param_5 + ((uint)(param_5 >> 0x1f) >> 0x1c)) >> 4 == param_7)) {
        uVar9 = FUN_6806a0c8(0x82dfd310,0xffffff,8);
        FUN_6809a3d0((int)sVar1,0,uVar9);
        FUN_6809a3d0((int)sVar1,2,0xffffff);
        return;
      }
      goto LAB_6805d0ac;
    case 4:
      if ((param_5 % 0x10 != param_1) ||
         ((int)(param_5 + ((uint)(param_5 >> 0x1f) >> 0x1c)) >> 4 != param_7)) goto LAB_6805d0ac;
      goto LAB_6805d61a;
    }
  }
LAB_6805d0ac:
  FUN_6809a3d0((int)sVar1,0,0x1f1000);
  return;
}

