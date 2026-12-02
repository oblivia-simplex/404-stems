// FUN_68073c36 @ 0x68073c36 (784 bytes)

int FUN_68073c36(ushort *param_1,int *param_2,int *param_3)

{
  ushort uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int extraout_r2;
  uint uVar9;
  int extraout_r3;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  uint local_9c;
  undefined1 auStack_98 [56];
  undefined1 local_60 [8];
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  int local_3c;
  int local_38 [2];
  ushort *puStack_30;
  int *local_2c;
  int *local_28;
  
  iVar12 = 0;
  local_9c = 0;
  uVar13 = 0;
  bVar2 = false;
  local_3c = 0;
  local_38[0] = 0;
  local_48 = 0xffffffff;
  puStack_30 = param_1;
  local_2c = param_2;
  local_28 = param_3;
  thunk_EXT_FUN_0000f89e(auStack_98,0x50);
  local_44 = 0;
  local_40 = 0;
  if (((param_1 == (ushort *)0x0) || (local_2c == (int *)0x0)) || (local_28 == (int *)0x0)) {
    return 10;
  }
  if (*(char *)((int)param_1 + 0x2d) != '\x03') {
    return 0xf;
  }
  uVar11 = 2;
  iVar3 = FUN_680735a0(param_1,auStack_98);
  if (iVar3 == 0) {
    local_60[0] = 1;
    FUN_6807e1b6(auStack_98,&local_44,param_1,auStack_98,local_60,&local_58,2);
    uVar1 = *param_1;
    iVar4 = thunk_EXT_FUN_0000e468(local_58,uStack_54,uVar1,0);
    uVar10 = (uint)(uVar1 >> 2);
    uVar5 = iVar4 + (uint)(extraout_r2 != 0 || extraout_r3 != 0);
    if (*(uint *)(param_1 + 0x55098) < 2) {
      do {
        iVar4 = iVar12;
        if ((uVar5 <= local_9c) || (*(int *)(param_1 + 0x24) + 1U < uVar11)) goto LAB_68073f42;
        iVar3 = FUN_6807dae6(auStack_98,local_9c,0,&local_48);
        if ((iVar3 == 0) &&
           ((iVar3 = FUN_68078208(param_1,local_48,local_38,0), iVar3 == 0 && (local_38[0] != 0))))
        {
          uVar13 = 0;
          while ((uVar13 < uVar10 && (uVar14 = *(int *)(param_1 + 0x24) + 1, uVar11 <= uVar14))) {
            uVar6 = *(uint *)(*(int *)(local_38[0] + 8) + uVar13 * 4);
            if (uVar14 < uVar11 + 0x1f) {
              uVar9 = 0;
              do {
                if (uVar14 < uVar11) break;
                if ((1 << (uVar9 & 0xff) & uVar6) == 0) {
                  iVar12 = iVar12 + 1;
                }
                uVar9 = uVar9 + 1;
                uVar11 = uVar11 + 1;
              } while (uVar9 < 0x20);
            }
            else {
              if (uVar6 == 0) {
                iVar12 = iVar12 + 0x20;
              }
              else if (uVar6 != 0xffffffff) {
                uVar14 = 0;
                do {
                  if ((1 << (uVar14 & 0xff) & uVar6) == 0) {
                    iVar12 = iVar12 + 1;
                  }
                  uVar14 = uVar14 + 1;
                } while (uVar14 < 0x20);
              }
              uVar11 = uVar11 + 0x20;
            }
            uVar13 = uVar13 + 1;
          }
        }
        local_9c = local_9c + 1;
      } while (iVar3 == 0);
    }
    else {
      uVar14 = *(uint *)(param_1 + 0x5509a);
      do {
        if ((uVar5 <= local_9c) || (*(int *)(param_1 + 0x24) + 1U < uVar11)) break;
        iVar3 = FUN_6807dae6(auStack_98,local_9c,0,&local_48);
        if ((iVar3 == 0) &&
           ((iVar3 = FUN_68078208(param_1,local_48,local_38,0), iVar3 == 0 && (local_38[0] != 0))))
        {
          uVar6 = 0;
          while ((uVar6 < uVar10 && (uVar9 = *(int *)(param_1 + 0x24) + 1, uVar11 <= uVar9))) {
            uVar8 = *(uint *)(*(int *)(local_38[0] + 8) + uVar6 * 4);
            if (uVar9 < uVar11 + 0x1f) {
              uVar7 = 0;
              do {
                if (uVar9 < uVar11) break;
                if ((1 << (uVar7 & 0xff) & uVar8) == 0) {
                  iVar12 = iVar12 + 1;
                  if (uVar11 + uVar7 == uVar14) {
                    bVar2 = true;
                  }
                  else if (!bVar2) goto LAB_68073eb4;
                  uVar13 = uVar13 + 1;
                }
                else if (bVar2) {
                  if (*(uint *)(param_1 + 0x55098) <= uVar13) {
                    local_3c = local_3c + uVar13 / *(uint *)(param_1 + 0x55098);
                  }
                  uVar13 = 0;
                  bVar2 = false;
                }
LAB_68073eb4:
                if (uVar11 + uVar7 == uVar14) {
                  uVar14 = uVar14 + *(int *)(param_1 + 0x55098);
                }
                uVar7 = uVar7 + 1;
                uVar11 = uVar11 + 1;
              } while (uVar7 < 0x20);
            }
            else {
              if (uVar8 == 0) {
                iVar12 = iVar12 + 0x20;
                if (bVar2) {
                  uVar13 = uVar13 + 0x20;
                }
                else if ((uVar11 <= uVar14) && (uVar14 <= uVar11 + 0x1f)) {
                  bVar2 = true;
                  uVar13 = uVar13 + (0x20 - (uVar14 - uVar11));
                }
              }
              else if (uVar8 == 0xffffffff) {
                if (bVar2) {
                  if (*(uint *)(param_1 + 0x55098) <= uVar13) {
                    local_3c = local_3c + uVar13 / *(uint *)(param_1 + 0x55098);
                  }
                  uVar13 = 0;
                  bVar2 = false;
                }
              }
              else {
                uVar9 = 0;
                do {
                  if ((1 << (uVar9 & 0xff) & uVar8) == 0) {
                    iVar12 = iVar12 + 1;
                    if (uVar11 + uVar9 == uVar14) {
                      bVar2 = true;
                    }
                    else if (!bVar2) goto LAB_68073e0e;
                    uVar13 = uVar13 + 1;
                  }
                  else if (bVar2) {
                    if (*(uint *)(param_1 + 0x55098) <= uVar13) {
                      local_3c = local_3c + uVar13 / *(uint *)(param_1 + 0x55098);
                    }
                    uVar13 = 0;
                    bVar2 = false;
                  }
LAB_68073e0e:
                  if (uVar11 + uVar9 == uVar14) {
                    uVar14 = uVar14 + *(int *)(param_1 + 0x55098);
                  }
                  uVar9 = uVar9 + 1;
                } while (uVar9 < 0x20);
              }
              uVar11 = uVar11 + 0x20;
              for (; uVar14 < uVar11; uVar14 = uVar14 + *(int *)(param_1 + 0x55098)) {
              }
            }
            uVar6 = uVar6 + 1;
          }
        }
        local_9c = local_9c + 1;
      } while (iVar3 == 0);
      if ((bVar2) && (*(uint *)(param_1 + 0x55098) <= uVar13)) {
        local_3c = local_3c + uVar13 / *(uint *)(param_1 + 0x55098);
      }
      iVar4 = local_3c;
      if (iVar3 == 0) {
LAB_68073f42:
        local_3c = iVar4;
        *local_2c = iVar12;
        goto LAB_68073f36;
      }
    }
  }
  local_3c = -1;
  *local_2c = -1;
LAB_68073f36:
  *local_28 = local_3c;
  return iVar3;
}

