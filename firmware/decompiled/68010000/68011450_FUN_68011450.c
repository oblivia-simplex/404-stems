// FUN_68011450 @ 0x68011450 (1046 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte * FUN_68011450(byte *param_1,int param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  byte *pbVar5;
  undefined *puVar6;
  byte *pbVar7;
  byte *pbVar8;
  uint uVar9;
  byte *pbVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  
  iVar12 = _DAT_802457d4;
  if (param_1 == (byte *)0x0) {
    return (byte *)0x0;
  }
  if (param_2 < 1) {
    pbVar5 = (byte *)FUN_680a8728(1);
    pbVar10 = pbVar5;
  }
  else {
    iVar13 = 0;
    pbVar10 = param_1;
    do {
      uVar2 = (uint)*pbVar10;
      if (uVar2 == 0x26) {
        if (param_2 < 3) goto LAB_680114a8;
        if (pbVar10[1] == 0x23) {
          pbVar5 = pbVar10 + 2;
          uVar2 = 0;
          iVar3 = -2;
          if ((*pbVar5 & 0xdf) == 0x58) {
            iVar3 = -3;
            pbVar5 = pbVar10 + 3;
          }
          iVar3 = iVar3 + param_2;
          bVar1 = *pbVar5;
          param_2 = iVar3;
          if (bVar1 != 0) {
            while (bVar1 != 0x3b) {
              if (param_2 < 1) goto LAB_68011872;
              if (pbVar5[uVar2 + 1] == 0x3b) {
                param_2 = ~uVar2 + iVar3;
                pbVar5 = pbVar5 + uVar2 + 1;
                goto LAB_6801162a;
              }
              if (((pbVar5[uVar2 + 1] == 0) || (param_2 < 2)) || (pbVar5[uVar2 + 2] == 0))
              goto LAB_68011872;
              if (pbVar5[uVar2 + 2] == 0x3b) {
                pbVar5 = pbVar5 + uVar2 + 2;
                param_2 = (iVar3 - uVar2) + -2;
                goto LAB_6801162a;
              }
              if ((param_2 < 3) || (pbVar5[uVar2 + 3] == 0)) goto LAB_68011872;
              if (pbVar5[uVar2 + 3] == 0x3b) {
                pbVar5 = pbVar5 + uVar2 + 3;
                param_2 = (iVar3 - uVar2) + -3;
                goto LAB_6801162a;
              }
              if (param_2 < 4) goto LAB_68011872;
              param_2 = param_2 + -4;
              uVar2 = uVar2 + 4;
              bVar1 = pbVar5[uVar2];
              if (bVar1 == 0) goto LAB_68011872;
            }
            pbVar5 = pbVar5 + uVar2;
LAB_6801162a:
            pbVar10 = pbVar5 + 1;
            param_2 = param_2 + -1;
            goto LAB_680114b2;
          }
          goto LAB_68011872;
        }
        if (param_2 < 5) {
          if (param_2 != 4) {
            param_2 = 3;
            goto LAB_680114a8;
          }
LAB_68011584:
                    /* "&lt;" */
          iVar11 = 4;
          iVar3 = thunk_EXT_FUN_0000f4f0(pbVar10,s__lt__8023d08a,4);
          if (iVar3 == 0) {
            piVar4 = (int *)&DAT_801d9070;
          }
          else {
                    /* "&gt;" */
            iVar11 = 4;
            iVar3 = thunk_EXT_FUN_0000f4f0(pbVar10,s__gt__8023d085,4);
            if (iVar3 == 0) {
              piVar4 = (int *)&DAT_801d907c;
            }
            else {
              if (param_2 < 6) {
LAB_680114a8:
                if (_DAT_801d90a0 != 0) goto LAB_680114b2;
                goto LAB_68011872;
              }
                    /* "&quot;" */
              iVar11 = 6;
              iVar3 = thunk_EXT_FUN_0000f4f0(pbVar10,s__quot__8023d08f,6);
              if (iVar3 == 0) {
                piVar4 = (int *)&DAT_801d9088;
              }
              else {
                    /* "&apos;" */
                iVar11 = 6;
                iVar3 = thunk_EXT_FUN_0000f4f0(pbVar10,s__apos__8023d07e,6);
                if (iVar3 != 0) goto LAB_680114a8;
                piVar4 = (int *)&DAT_801d9094;
              }
            }
          }
        }
        else {
                    /* "&amp;" */
          iVar11 = 5;
          iVar3 = thunk_EXT_FUN_0000f4f0(pbVar10,s__amp__8023d078,5);
          if (iVar3 != 0) goto LAB_68011584;
          piVar4 = (int *)&DAT_801d9064;
        }
        pbVar10 = pbVar10 + iVar11;
        param_2 = param_2 - iVar11;
        if (*piVar4 == 0) goto LAB_68011872;
      }
      else {
        if (uVar2 == 0) break;
        iVar3 = (int)*(char *)(iVar12 + uVar2);
        pbVar10 = pbVar10 + iVar3;
        param_2 = param_2 - iVar3;
        iVar13 = iVar13 + iVar3 + -1;
      }
LAB_680114b2:
      iVar13 = iVar13 + 1;
    } while (0 < param_2);
    pbVar5 = (byte *)FUN_680a8728(iVar13 + 1);
    pbVar10 = pbVar5;
    while (0 < iVar13) {
      bVar1 = *param_1;
      iVar12 = iVar13 + -1;
      if (bVar1 == 0x26) {
        if (param_1[1] == 0x23) {
          pbVar7 = param_1 + 2;
          uVar2 = (uint)*pbVar7;
          if (uVar2 == 0x3b) {
LAB_680116c6:
            bVar1 = 0;
          }
          else {
            if (uVar2 == 0x58 || uVar2 == 0x78) {
              pbVar7 = param_1 + 3;
              uVar2 = (uint)*pbVar7;
              if (uVar2 == 0x3b) goto LAB_680116c6;
              iVar13 = 0;
              pbVar8 = param_1 + 4;
              do {
                if (uVar2 - 0x30 < 10) {
                  iVar3 = -0x30;
                }
                else if (uVar2 - 0x41 < 6) {
                  iVar3 = -0x37;
                }
                else {
                  if (5 < uVar2 - 0x61) goto LAB_6801186c;
                  iVar3 = -0x57;
                }
                iVar13 = iVar3 + iVar13 * 0x10 + uVar2;
                bVar1 = (byte)iVar13;
                pbVar7 = pbVar8 + 1;
                uVar2 = (uint)*pbVar8;
                pbVar8 = pbVar7;
              } while (uVar2 != 0x3b);
            }
            else {
              pbVar7 = param_1 + 3;
              iVar13 = 0;
              do {
                if (9 < uVar2 - 0x30) goto LAB_6801186c;
                uVar9 = (uint)*pbVar7;
                iVar13 = uVar2 + iVar13 * 10 + -0x30;
                bVar1 = (byte)iVar13;
                if (uVar9 == 0x3b) goto LAB_6801183e;
                if (9 < uVar9 - 0x30) goto LAB_6801186c;
                uVar2 = (uint)pbVar7[1];
                iVar13 = uVar9 + iVar13 * 10 + -0x30;
                bVar1 = (byte)iVar13;
                if (uVar2 == 0x3b) {
                  pbVar7 = pbVar7 + 1;
                  goto LAB_6801183e;
                }
                if (9 < uVar2 - 0x30) goto LAB_6801186c;
                uVar9 = (uint)pbVar7[2];
                iVar13 = uVar2 + iVar13 * 10 + -0x30;
                bVar1 = (byte)iVar13;
                if (uVar9 == 0x3b) {
                  pbVar7 = pbVar7 + 2;
                  goto LAB_6801183e;
                }
                if (9 < uVar9 - 0x30) goto LAB_6801186c;
                uVar2 = (uint)pbVar7[3];
                pbVar7 = pbVar7 + 4;
                iVar13 = uVar9 + iVar13 * 10 + -0x30;
                bVar1 = (byte)iVar13;
              } while (uVar2 != 0x3b);
            }
            pbVar7 = pbVar7 + -1;
          }
LAB_6801183e:
          *pbVar10 = bVar1;
          param_1 = pbVar7 + 1;
          pbVar10 = pbVar10 + 1;
        }
        else {
          iVar13 = thunk_EXT_FUN_0000f4f0(param_1,s__amp__8023d078,5);
          if (iVar13 == 0) {
            puVar6 = &DAT_801d9064;
          }
          else {
                    /* "&lt;" */
            iVar13 = thunk_EXT_FUN_0000f4f0(param_1,s__lt__8023d08a,4);
            if (iVar13 == 0) {
              puVar6 = &DAT_801d9070;
            }
            else {
                    /* "&gt;" */
              iVar13 = thunk_EXT_FUN_0000f4f0(param_1,s__gt__8023d085,4);
              if (iVar13 == 0) {
                puVar6 = &DAT_801d907c;
              }
              else {
                    /* "&quot;" */
                iVar13 = thunk_EXT_FUN_0000f4f0(param_1,s__quot__8023d08f,6);
                if (iVar13 == 0) {
                  puVar6 = &DAT_801d9088;
                }
                else {
                    /* "&apos;" */
                  iVar13 = thunk_EXT_FUN_0000f4f0(param_1,s__apos__8023d07e,6);
                  if (iVar13 != 0) goto switchD_680116d6_default;
                  puVar6 = &DAT_801d9094;
                }
              }
            }
          }
          iVar13 = *(int *)(puVar6 + 4);
          *pbVar10 = puVar6[8];
          param_1 = param_1 + iVar13;
          pbVar10 = pbVar10 + 1;
        }
      }
      else {
        pbVar7 = pbVar10;
        switch(*(undefined1 *)(_DAT_802457d4 + (uint)bVar1)) {
        case 4:
          pbVar7 = pbVar10 + 1;
          *pbVar10 = bVar1;
          iVar12 = iVar13 + -2;
          param_1 = param_1 + 1;
          bVar1 = *param_1;
        case 3:
          pbVar10 = pbVar7 + 1;
          *pbVar7 = bVar1;
          iVar12 = iVar12 + -1;
          param_1 = param_1 + 1;
          bVar1 = *param_1;
        case 2:
          pbVar7 = pbVar10 + 1;
          *pbVar10 = bVar1;
          iVar12 = iVar12 + -1;
          param_1 = param_1 + 1;
          bVar1 = *param_1;
        case 1:
          param_1 = param_1 + 1;
          pbVar10 = pbVar7 + 1;
          *pbVar7 = bVar1;
        }
      }
switchD_680116d6_default:
      iVar13 = iVar12;
    }
  }
  *pbVar10 = 0;
  return pbVar5;
LAB_6801186c:
  FUN_680a8768(pbVar10);
LAB_68011872:
  *(undefined1 *)(param_3 + 0xc) = 0xe;
  return (byte *)0x0;
}

