// FUN_68146710 @ 0x68146710 (2222 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_68146710(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  int unaff_r7;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  int iVar12;
  bool bVar13;
  int local_50;
  int local_4c;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  byte local_29;
  int local_28;
  
  bVar13 = *(int *)(param_2 + 0x20) != 0;
  local_34 = 0;
  if (bVar13) {
    *(undefined4 *)(param_2 + 0x20) = 0;
  }
  FUN_68059f88(&local_3c,param_2,&local_28,&local_29);
  uVar10 = (uint)local_29;
  if (uVar10 != 9) {
    iVar12 = 0;
    local_40 = 0;
    local_4c = 0;
    do {
      iVar2 = local_38;
      iVar1 = local_3c;
      if (bVar13) {
        if (!bVar13) goto LAB_68146794;
        switch(uVar10) {
        case 0:
        case 1:
        case 4:
        case 5:
        case 7:
          if (iVar12 == 0) {
            iVar12 = local_38;
          }
        default:
switchD_681467be_default:
          bVar13 = true;
          break;
        case 2:
        case 6:
          if (iVar12 != 0) {
            unaff_r7 = (local_38 - iVar12) + -2;
            while( true ) {
              iVar1 = iVar12 + unaff_r7;
              uVar5 = *(byte *)(iVar1 + 1) - 9;
              if ((0x17 < uVar5) || ((1 << (uVar5 & 0xff) & 0x800013U) == 0)) break;
              uVar5 = *(byte *)(iVar12 + unaff_r7) - 9;
              if ((0x17 < uVar5) || ((1 << (uVar5 & 0xff) & 0x800013U) == 0)) {
                unaff_r7 = unaff_r7 + 1;
                goto LAB_68146b0e;
              }
              uVar5 = *(byte *)(iVar1 + -1) - 9;
              if ((0x17 < uVar5) || ((1 << (uVar5 & 0xff) & 0x800013U) == 0)) goto LAB_68146b0e;
              uVar5 = *(byte *)(iVar1 + -2) - 9;
              if ((0x17 < uVar5) || ((1 << (uVar5 & 0xff) & 0x800013U) == 0)) {
                unaff_r7 = unaff_r7 + -1;
                goto LAB_68146b0e;
              }
              unaff_r7 = unaff_r7 + -4;
            }
            unaff_r7 = unaff_r7 + 2;
LAB_68146b0e:
            local_30 = unaff_r7;
            iVar12 = FUN_68011450(iVar12,unaff_r7,param_2);
            if (iVar12 == 0) {
              uVar11 = 0;
              goto LAB_68147030;
            }
            local_3c = -1;
            iVar1 = FUN_6809a588(param_1,&local_3c,*(undefined4 *)(*param_1 + 8),
                                 *(undefined4 *)(*param_1 + 0x20),4,2);
            *(int *)(*param_1 + 0x20) = iVar1;
            *(int *)(iVar1 + local_3c * 4) = iVar12;
            *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + 1;
            local_50 = unaff_r7;
          }
          FUN_68059f88(&local_3c,param_2,&local_28,&local_29);
          iVar12 = local_28;
          iVar1 = local_38;
          if (local_29 != 0) {
            *(undefined1 *)(param_2 + 0xc) = 4;
            uVar11 = 0;
            goto LAB_68147030;
          }
          if (local_38 == 0) {
LAB_68146ba2:
            iVar2 = 0;
          }
          else {
            if (local_28 == 0) {
              iVar12 = thunk_EXT_FUN_0000f562(local_38);
              iVar2 = FUN_680a8728(iVar12 + 1);
            }
            else {
              iVar2 = FUN_680a8728(local_28 + 1);
            }
            if (iVar2 == 0) goto LAB_68146ba2;
            thunk_EXT_FUN_0000f64e(iVar2,iVar1,iVar12);
            *(undefined1 *)(iVar2 + iVar12) = 0;
          }
          FUN_67feacc0(&local_3c,param_1,iVar2,uVar10 == 6,0xffffffff);
          FUN_6809aad0(&local_34,0);
          local_34 = local_3c;
          if (local_3c == 0) {
            iVar12 = 0;
            FUN_6809aad0(&local_3c,0);
            bVar13 = true;
          }
          else {
            *(int *)(local_3c + 0x30) = *(int *)(local_3c + 0x30) + 1;
            FUN_6809aad0(&local_3c,0);
            do {
              while( true ) {
                iVar12 = FUN_68146710(&local_34,param_2);
                if (iVar12 == 0) {
                  uVar11 = 0;
                  goto LAB_68147030;
                }
                if (*(int *)(param_2 + 0x14) != 0) {
                  if (*(int *)*param_1 == 0) {
                    *(undefined1 *)(param_2 + 0xc) = 7;
                    uVar11 = 0;
                  }
                  else {
                    iVar12 = FUN_680107d0(*(int *)*param_1,*(undefined4 *)(param_2 + 0x10));
                    if (iVar12 == 0) {
                      uVar11 = 1;
                      *(undefined4 *)(param_2 + 0x14) = 0;
                    }
                    else {
                      uVar11 = 1;
                    }
                  }
                  goto LAB_68147030;
                }
                iVar12 = *(int *)(param_2 + 0x1c);
                if (iVar12 == 0) break;
                iVar2 = *(int *)(param_2 + 0x18);
                iVar1 = FUN_680107d0(*(undefined4 *)*param_1,iVar2);
                if (iVar1 == 0) {
                  uVar11 = 1;
                  goto LAB_68147030;
                }
                if ((iVar2 == 0) || (iVar1 = FUN_680a8728(iVar12 + 1), iVar1 == 0)) {
                  iVar1 = 0;
                }
                else {
                  thunk_EXT_FUN_0000f64e(iVar1,iVar2,iVar12);
                  *(undefined1 *)(iVar1 + iVar12) = 0;
                }
                FUN_67feacc0(&local_3c,param_1,iVar1,0,0xffffffff);
                FUN_6809aad0(&local_34,0);
                iVar1 = local_3c;
                local_34 = local_3c;
                if (local_3c != 0) {
                  *(int *)(local_3c + 0x30) = *(int *)(local_3c + 0x30) + 1;
                }
                FUN_6809aad0(&local_3c,0);
                *(undefined4 *)(param_2 + 0x1c) = 0;
                bVar13 = true;
                iVar12 = 0;
                if (iVar1 == 0) goto LAB_68146794;
              }
              FUN_6809aad0(&local_34,0);
              iVar1 = _DAT_805924f4;
              local_34 = _DAT_805924f4;
              if (_DAT_805924f4 == 0) goto LAB_68146dd4;
              *(int *)(_DAT_805924f4 + 0x30) = *(int *)(_DAT_805924f4 + 0x30) + 1;
              bVar13 = true;
              iVar12 = 0;
            } while (iVar1 != 0);
          }
          break;
        case 3:
          if (iVar12 == 0) goto LAB_68146fc2;
          local_30 = (local_38 - iVar12) + -2;
          goto LAB_68146f04;
        case 8:
          if (iVar12 != 0) {
            unaff_r7 = (local_38 - iVar12) + -2;
            while( true ) {
              iVar2 = iVar12 + unaff_r7;
              uVar10 = *(byte *)(iVar2 + 1) - 9;
              if ((0x17 < uVar10) || ((1 << (uVar10 & 0xff) & 0x800013U) == 0)) break;
              uVar10 = *(byte *)(iVar12 + unaff_r7) - 9;
              if ((0x17 < uVar10) || ((1 << (uVar10 & 0xff) & 0x800013U) == 0)) {
                unaff_r7 = unaff_r7 + 1;
                goto joined_r0x68146d6e;
              }
              uVar10 = *(byte *)(iVar2 + -1) - 9;
              if ((0x17 < uVar10) || ((1 << (uVar10 & 0xff) & 0x800013U) == 0))
              goto joined_r0x68146d6e;
              uVar10 = *(byte *)(iVar2 + -2) - 9;
              if ((0x17 < uVar10) || ((1 << (uVar10 & 0xff) & 0x800013U) == 0)) {
                unaff_r7 = unaff_r7 + -1;
                goto joined_r0x68146d6e;
              }
              unaff_r7 = unaff_r7 + -4;
            }
            unaff_r7 = unaff_r7 + 2;
joined_r0x68146d6e:
            iVar2 = unaff_r7;
            local_30 = unaff_r7;
            if (unaff_r7 == 0) {
              iVar2 = thunk_EXT_FUN_0000f562(iVar12);
            }
            iVar3 = FUN_680a8728(iVar2 + 1);
            local_50 = unaff_r7;
            if (iVar3 != 0) {
              thunk_EXT_FUN_0000f64e(iVar3,iVar12,iVar2);
              iVar12 = *param_1;
              *(undefined1 *)(iVar3 + iVar2) = 0;
              local_3c = -1;
              iVar12 = FUN_6809a588(param_1,&local_3c,*(undefined4 *)(iVar12 + 8),
                                    *(undefined4 *)(iVar12 + 0x20),4,2);
              *(int *)(*param_1 + 0x20) = iVar12;
              *(int *)(iVar12 + local_3c * 4) = iVar3;
              *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + 1;
            }
          }
          iVar12 = FUN_68146648(param_1,param_2,iVar1);
          uVar11 = 0;
          if (iVar12 == 0) goto LAB_68147030;
LAB_68146dd4:
          iVar12 = 0;
          bVar13 = true;
        }
      }
      else {
        if (local_40 == 2) {
          if (1 < uVar10) {
            if (6 < uVar10 - 2) {
switchD_68146864_caseD_5:
              local_40 = 2;
              goto LAB_68146792;
            }
            *(undefined1 *)(param_2 + 0xc) = 9;
            uVar11 = 0;
            goto LAB_68147030;
          }
          if ((*(int *)(*param_1 + 0x14) != 0) && (*(char *)(local_38 + local_28 + -1) == '?')) {
            local_28 = local_28 + -1;
          }
          if (local_50 == 0) {
            local_50 = 0;
switchD_681467f8_default:
            bVar13 = false;
            local_40 = 0;
            goto LAB_68146794;
          }
          if (uVar10 == 1) {
            local_28 = local_28 + -2;
            iVar1 = local_38 + 1;
LAB_681469ce:
            iVar1 = FUN_68011450(iVar1,local_28,param_2);
            if (iVar1 == 0) {
              uVar11 = 0;
              goto LAB_68147030;
            }
          }
          else {
            iVar1 = local_38;
            if (local_38 != 0) goto LAB_681469ce;
            iVar1 = 0;
          }
          local_50 = unaff_r7;
          if (local_4c == 0) {
            bVar13 = false;
            local_4c = 0;
            local_40 = 0;
          }
          else {
            iVar2 = unaff_r7;
            if (unaff_r7 == 0) {
              iVar2 = thunk_EXT_FUN_0000f562(local_4c);
            }
            iVar3 = FUN_680a8728(iVar2 + 1);
            if (iVar3 != 0) {
              thunk_EXT_FUN_0000f64e(iVar3,local_4c,iVar2);
              *(undefined1 *)(iVar3 + iVar2) = 0;
              iVar8 = *param_1;
              iVar6 = *(int *)(iVar8 + 0x10);
              iVar4 = *(int *)(iVar8 + 0x28);
              iVar9 = iVar6 + 1;
              iVar2 = 0;
              if (DAT_805924f0 != 0) {
                iVar2 = 0x32;
              }
              if (iVar4 == 0) {
                if (DAT_805924f0 == 0) {
                  iVar2 = 8;
                }
                else {
                  iVar2 = iVar2 << 3;
                }
                iVar4 = FUN_680a8728(iVar2);
              }
              else if ((DAT_805924f0 &
                       0x51eb850 < (iVar9 * -0x3d70a3d7 + 0x51eb850U >> 1 | iVar9 * -0x80000000)) ==
                       0) {
                iVar4 = FUN_6809ad60(iVar4,(iVar2 + iVar9) * 8);
                iVar8 = *param_1;
                iVar9 = *(int *)(iVar8 + 0x10) + 1;
              }
              *(int *)(iVar8 + 0x28) = iVar4;
              *(int *)(iVar4 + iVar6 * 8) = iVar3;
              *(int *)(iVar4 + iVar6 * 8 + 4) = iVar1;
              *(int *)(iVar8 + 0x10) = iVar9;
            }
            bVar13 = false;
            local_40 = 0;
          }
          goto LAB_68146794;
        }
        if (local_40 == 1) {
          switch(uVar10) {
          case 0:
            if (local_4c != 0) {
              if (unaff_r7 == 0) {
                unaff_r7 = thunk_EXT_FUN_0000f562(local_4c);
              }
              iVar1 = FUN_680a8728(unaff_r7 + 1);
              if (iVar1 != 0) {
                thunk_EXT_FUN_0000f64e(iVar1,local_4c,unaff_r7);
                iVar6 = *param_1;
                *(undefined1 *)(iVar1 + unaff_r7) = 0;
                iVar8 = *(int *)(iVar6 + 0x10);
                iVar4 = *(int *)(iVar6 + 0x28);
                iVar9 = iVar8 + 1;
                iVar3 = 0;
                if (DAT_805924f0 != 0) {
                  iVar3 = 0x32;
                }
                if (iVar4 == 0) {
                  if (DAT_805924f0 == 0) {
                    iVar3 = 8;
                  }
                  else {
                    iVar3 = iVar3 << 3;
                  }
                  iVar4 = FUN_680a8728(iVar3);
                }
                else if ((DAT_805924f0 &
                         0x51eb850 < (iVar9 * -0x3d70a3d7 + 0x51eb850U >> 1 | iVar9 * -0x80000000))
                         == 0) {
                  iVar4 = FUN_6809ad60(iVar4,(iVar3 + iVar9) * 8);
                  iVar6 = *param_1;
                  iVar9 = *(int *)(iVar6 + 0x10) + 1;
                }
                *(int *)(iVar6 + 0x28) = iVar4;
                *(int *)(iVar4 + iVar8 * 8) = iVar1;
                *(undefined4 *)(iVar4 + iVar8 * 8 + 4) = 0;
                *(int *)(iVar6 + 0x10) = iVar9;
              }
            }
            local_30 = local_28;
            local_40 = 1;
            bVar13 = false;
            local_50 = local_28;
            local_4c = iVar2;
            unaff_r7 = local_28;
            break;
          case 1:
          case 2:
          case 3:
          case 6:
          case 8:
            *(undefined1 *)(param_2 + 0xc) = 9;
            uVar11 = 0;
            goto LAB_68147030;
          case 4:
          case 7:
            iVar1 = *param_1;
            if ((*(int *)(iVar1 + 0x14) != 0) &&
               (iVar2 = unaff_r7 + -1, *(char *)(local_4c + iVar2) == '?')) {
              unaff_r7 = iVar2;
              local_30 = iVar2;
            }
            if ((local_4c != 0 && unaff_r7 != 0) && (iVar2 = FUN_680a8728(unaff_r7 + 1), iVar2 != 0)
               ) {
              thunk_EXT_FUN_0000f64e(iVar2,local_4c,unaff_r7);
              *(undefined1 *)(iVar2 + unaff_r7) = 0;
              iVar6 = *(int *)(iVar1 + 0x10);
              iVar8 = iVar6 + 1;
              iVar4 = *(int *)(iVar1 + 0x28);
              iVar3 = 0;
              if (DAT_805924f0 != 0) {
                iVar3 = 0x32;
              }
              if (iVar4 == 0) {
                if (DAT_805924f0 == 0) {
                  iVar3 = 8;
                }
                else {
                  iVar3 = iVar3 << 3;
                }
                iVar4 = FUN_680a8728(iVar3);
              }
              else if ((DAT_805924f0 &
                       0x51eb850 < (iVar8 * -0x3d70a3d7 + 0x51eb850U >> 1 | iVar8 * -0x80000000)) ==
                       0) {
                iVar4 = FUN_6809ad60(iVar4,(iVar3 + iVar8) * 8);
                iVar1 = *param_1;
                iVar8 = *(int *)(iVar1 + 0x10) + 1;
              }
              *(int *)(iVar1 + 0x28) = iVar4;
              *(int *)(iVar4 + iVar6 * 8) = iVar2;
              *(undefined4 *)(iVar4 + iVar6 * 8 + 4) = 0;
              *(int *)(iVar1 + 0x10) = iVar8;
            }
            if (uVar10 == 7) {
              FUN_681461f0(iVar1);
              uVar11 = 1;
              goto LAB_68147030;
            }
            bVar13 = true;
            local_40 = 1;
            local_50 = unaff_r7;
            break;
          case 5:
            goto switchD_68146864_caseD_5;
          default:
            local_40 = 1;
LAB_68146792:
            bVar13 = false;
          }
        }
        else {
          if (local_40 != 0) goto LAB_68146792;
          switch(uVar10) {
          case 0:
            local_30 = local_28;
            local_40 = 1;
            bVar13 = false;
            local_50 = local_28;
            unaff_r7 = local_28;
            local_4c = local_38;
            break;
          case 1:
          case 2:
          case 3:
          case 5:
          case 6:
          case 8:
            *(undefined1 *)(param_2 + 0xc) = 9;
            uVar11 = 0;
            goto LAB_68147030;
          case 4:
            local_40 = 0;
            goto switchD_681467be_default;
          case 7:
            FUN_681461f0(*param_1);
            uVar11 = 1;
            goto LAB_68147030;
          default:
            goto switchD_681467f8_default;
          }
        }
      }
LAB_68146794:
      FUN_68059f88(&local_3c,param_2,&local_28,&local_29);
      uVar10 = (uint)local_29;
    } while (uVar10 != 9);
  }
  if (*(int *)(*param_1 + 0x14) == 0) {
    if (*(int *)(*param_1 + 0x18) == 0) {
      uVar11 = 0;
    }
    else {
      *(undefined1 *)(param_2 + 0xc) = 1;
      *(undefined4 *)(param_2 + 8) = *(undefined4 *)(param_2 + 4);
      uVar11 = 0;
    }
  }
  else {
    uVar11 = 0;
  }
  goto LAB_68147030;
LAB_68146f04:
  iVar1 = iVar12 + local_30;
  uVar10 = *(byte *)(iVar1 + 1) - 9;
  if ((0x17 < uVar10) || ((1 << (uVar10 & 0xff) & 0x800013U) == 0)) goto LAB_68146f78;
  uVar10 = *(byte *)(iVar12 + local_30) - 9;
  if ((0x17 < uVar10) || ((1 << (uVar10 & 0xff) & 0x800013U) == 0)) {
    local_30 = local_30 + 1;
    goto LAB_68146f82;
  }
  uVar10 = *(byte *)(iVar1 + -1) - 9;
  if ((0x17 < uVar10) || ((1 << (uVar10 & 0xff) & 0x800013U) == 0)) goto LAB_68146f82;
  uVar10 = *(byte *)(iVar1 + -2) - 9;
  if ((0x17 < uVar10) || ((1 << (uVar10 & 0xff) & 0x800013U) == 0)) {
    local_30 = local_30 + -1;
    goto LAB_68146f82;
  }
  local_30 = local_30 + -4;
  goto LAB_68146f04;
LAB_68146f78:
  local_30 = local_30 + 2;
LAB_68146f82:
  iVar12 = FUN_68011450(iVar12,local_30,param_2);
  if (iVar12 == 0) {
    uVar11 = 0;
  }
  else {
    local_3c = -1;
    iVar1 = FUN_6809a588(param_1,&local_3c,*(undefined4 *)(*param_1 + 8),
                         *(undefined4 *)(*param_1 + 0x20),4,2);
    *(int *)(*param_1 + 0x20) = iVar1;
    *(int *)(iVar1 + local_3c * 4) = iVar12;
    *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + 1;
LAB_68146fc2:
    FUN_68059f88(&local_3c,param_2,&local_30,&local_29);
    if (local_29 == 0) {
      FUN_68059f88(&local_3c,param_2,&local_28,&local_29);
      if (local_29 == 4) {
        puVar7 = (undefined4 *)*param_1;
        iVar12 = FUN_680107d0(*puVar7,local_38);
        if (iVar12 != 0) {
          *(undefined1 *)(param_2 + 0xc) = 1;
          *(undefined4 *)(param_2 + 8) = *(undefined4 *)(param_2 + 4);
          *(int *)(param_2 + 0x10) = local_38;
          *(int *)(param_2 + 0x14) = local_30;
        }
        FUN_681461f0(puVar7);
        uVar11 = 1;
      }
      else {
        *(undefined1 *)(param_2 + 0xc) = 5;
        uVar11 = 0;
      }
    }
    else {
      *(undefined1 *)(param_2 + 0xc) = 5;
      uVar11 = 0;
    }
  }
LAB_68147030:
  FUN_6809aad0(&local_34,0);
  return uVar11;
}

