// FUN_67fb5120 @ 0x67fb5120 (878 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_67fb5120(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  bool bVar12;
  int iStack_60;
  uint uStack_5c;
  int iStack_58;
  uint auStack_54 [8];
  undefined4 *puStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  
  iVar11 = 0;
  iVar8 = 0;
  iStack_30 = 1;
  puStack_34 = param_2 + 3;
  uStack_2c = param_1;
  puStack_28 = param_2;
LAB_67fb5138:
  do {
    while( true ) {
      iVar1 = (*(code *)param_2[5])(puStack_34,1);
      if (iVar1 == 0) {
        return iVar11;
      }
      if (iVar1 == 0x25) break;
      iVar2 = (*(code *)param_2[8])();
      if (iVar2 == 0) {
        iVar2 = (*(code *)param_2[6])(uStack_2c);
        if (iVar2 != iVar1) {
          (*(code *)param_2[7])(uStack_2c);
          goto joined_r0x67fb5198;
        }
LAB_67fb518c:
        iVar8 = iVar8 + 1;
      }
      else {
        do {
          (*(code *)param_2[5])(puStack_34,1);
          iVar1 = (*(code *)param_2[8])();
        } while (iVar1 != 0);
        (*(code *)param_2[5])(puStack_34,0xffffffff);
        while( true ) {
          (*(code *)param_2[6])(uStack_2c);
          iVar1 = (*(code *)param_2[8])();
          if (iVar1 == 0) break;
          iVar8 = iVar8 + 1;
        }
        (*(code *)param_2[7])(uStack_2c);
      }
    }
    iVar2 = 0;
    iVar1 = (*(code *)param_2[5])(puStack_34,0);
    if (iVar1 == 0x2a) {
      (*(code *)param_2[5])(puStack_34,1);
    }
    iVar9 = _DAT_67fb5490;
    uVar7 = (uint)(iVar1 == 0x2a);
    while (iVar1 = (*(code *)param_2[5])(puStack_34,1), iVar1 - 0x30U < 10) {
      if (iVar9 < iVar2) {
        return iVar11;
      }
      iVar2 = iVar1 + iVar2 * 10 + -0x30;
      if (iVar2 < 0) {
        return iVar11;
      }
      uVar7 = uVar7 | 0x10;
    }
    if (-1 < (int)(uVar7 << 0x1b)) {
      iVar2 = 0x7fffffff;
    }
    if (iVar1 == 0x6c) {
      iVar1 = (*(code *)param_2[5])(puStack_34,1);
      if (iVar1 != 0x6c) {
        uVar7 = uVar7 | 4;
        goto LAB_67fb5244;
      }
LAB_67fb521a:
      uVar7 = uVar7 | 2;
LAB_67fb523c:
      iVar1 = (*(code *)param_2[5])(puStack_34,1);
    }
    else {
      if (iVar1 == 0x4c) {
        uVar7 = uVar7 | 0x20;
        goto LAB_67fb523c;
      }
      if (iVar1 == 0x68) {
        iVar1 = (*(code *)param_2[5])(puStack_34,1);
        if (iVar1 == 0x68) {
          uVar7 = uVar7 | 0x800;
          goto LAB_67fb523c;
        }
        uVar7 = uVar7 | 8;
      }
      else {
        if (iVar1 == 0x6a) goto LAB_67fb521a;
        if ((iVar1 == 0x74) || (iVar1 == 0x7a)) goto LAB_67fb523c;
      }
    }
LAB_67fb5244:
    param_2[1] = uVar7;
    param_2[2] = iVar2;
    if (iVar1 == 0x65) goto LAB_67fb52c8;
    if (iVar1 < 0x66) {
      if (iVar1 == 0x58) {
LAB_67fb5348:
        param_2[1] = uVar7 | 0x40;
        if ((int)(uVar7 << 0x1e) < 0) goto LAB_67fb5356;
LAB_67fb5364:
        uVar6 = 0x10;
LAB_67fb5368:
        iVar1 = FUN_67fb3338(0xfffffffe,uStack_2c,uVar6,param_2);
      }
      else if (iVar1 < 0x59) {
        if (iVar1 != 0x45) {
          if (iVar1 < 0x46) {
            if (iVar1 == 0x25) {
              iVar2 = (*(code *)param_2[6])(uStack_2c);
              if (iVar2 != 0x25) {
                (*(code *)param_2[7])(uStack_2c);
joined_r0x67fb5198:
                if (iVar2 != -1) {
                  return iVar11;
                }
                if (iVar11 == 0) {
                  return -1;
                }
                return iVar11;
              }
              goto LAB_67fb518c;
            }
            if (iVar1 != 0x41) {
              return iVar11;
            }
          }
          else if ((iVar1 != 0x46) && (iVar1 != 0x47)) {
            return iVar11;
          }
        }
LAB_67fb52c8:
        iVar1 = thunk_FUN_67fb59a4(0xfffffffe,uStack_2c,&iStack_60,param_2);
      }
      else {
        if (iVar1 != 0x5b) {
          if (iVar1 == 0x61) goto LAB_67fb52c8;
          if (iVar1 != 99) {
            if (iVar1 != 100) {
              return iVar11;
            }
LAB_67fb5336:
            uVar6 = 10;
            param_2[1] = uVar7 | 0x40;
            goto joined_r0x67fb52e6;
          }
        }
LAB_67fb5374:
        uVar10 = 0;
        iVar2 = 0;
        iVar9 = 0;
        if (iVar1 == 99) {
          if (-1 < (int)(uVar7 << 0x1b)) {
            param_2[2] = 1;
          }
          iVar2 = 1;
        }
        else if (iVar1 == 0x5b) {
          iVar1 = (*(code *)param_2[5])(puStack_34,1,(code *)param_2[5],0);
          bVar12 = iVar1 == 0x5e;
          if (bVar12) {
            iVar1 = (*(code *)param_2[5])(puStack_34,1);
          }
          uVar10 = (uint)bVar12;
          if (param_2[4] == 0) {
            iVar5 = 0;
            do {
              auStack_54[iVar5] = 0;
              iVar5 = iVar5 + 1;
            } while (iVar5 < 8);
          }
          do {
            if (iVar1 == 0) {
              return iVar11;
            }
            if (param_2[4] == 0) {
              auStack_54[(int)(iVar1 + ((uint)(iVar1 >> 0x1f) >> 0x1b)) >> 5] =
                   auStack_54[(int)(iVar1 + ((uint)(iVar1 >> 0x1f) >> 0x1b)) >> 5] |
                   1 << (iVar1 % 0x20 & 0xffU);
            }
            else {
              iVar9 = iVar9 + 1;
            }
            iVar1 = (*(code *)param_2[5])(puStack_34,1);
          } while (iVar1 != 0x5d);
          if (uVar10 != 0) {
            iVar1 = 0;
            do {
              auStack_54[iVar1] = ~auStack_54[iVar1];
              iVar1 = iVar1 + 1;
            } while (iVar1 < 8);
          }
        }
        if (param_2[4] == 0) {
          iVar1 = -2;
          iStack_60 = iVar2;
        }
        else {
          iVar1 = -2;
          iStack_60 = iVar9;
          uStack_5c = uVar10;
          iStack_58 = iVar2;
        }
      }
LAB_67fb5464:
      if (iVar1 < 0) {
        if (iVar1 != -1) {
          return iVar11;
        }
        if (iStack_30 != 0) {
          return -1;
        }
        return iVar11;
      }
      if ((uVar7 & 1) == 0) {
        iVar11 = iVar11 + 1;
      }
      iVar8 = iVar8 + iVar1;
      iStack_30 = 0;
      goto LAB_67fb5138;
    }
    if (iVar1 == 0x6f) {
      uVar6 = 8;
      param_2[1] = uVar7 | 0x40;
joined_r0x67fb52e6:
      if (-1 < (int)(uVar7 << 0x1e)) goto LAB_67fb5368;
LAB_67fb5356:
      iVar1 = -2;
      goto LAB_67fb5464;
    }
    if (0x6f < iVar1) {
      if (iVar1 != 0x70) {
        if (iVar1 == 0x73) goto LAB_67fb5374;
        if (iVar1 == 0x75) goto LAB_67fb5336;
        if (iVar1 != 0x78) {
          return iVar11;
        }
        goto LAB_67fb5348;
      }
      param_2[1] = uVar7 & 0xfffff7f1;
      goto LAB_67fb5364;
    }
    if ((iVar1 == 0x66) || (iVar1 == 0x67)) goto LAB_67fb52c8;
    if (iVar1 == 0x69) {
      uVar6 = 0;
      param_2[1] = uVar7 | 0x40;
      goto joined_r0x67fb52e6;
    }
    if (iVar1 != 0x6e) {
      return iVar11;
    }
    if ((uVar7 & 1) == 0) {
      puVar3 = (undefined4 *)*param_2;
      *param_2 = puVar3 + 1;
      piVar4 = (int *)*puVar3;
      if ((int)(uVar7 << 0x14) < 0) {
        *(char *)piVar4 = (char)iVar8;
      }
      else if ((int)(uVar7 << 0x1c) < 0) {
        *(short *)piVar4 = (short)iVar8;
      }
      else if ((int)(uVar7 << 0x1e) < 0) {
        *piVar4 = iVar8;
        piVar4[1] = iVar8 >> 0x1f;
      }
      else {
        *piVar4 = iVar8;
      }
    }
  } while( true );
}

