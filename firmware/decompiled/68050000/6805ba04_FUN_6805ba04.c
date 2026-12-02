// FUN_6805ba04 @ 0x6805ba04 (790 bytes)

int FUN_6805ba04(int param_1,uint param_2,int param_3,undefined4 param_4,uint param_5,uint param_6)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  ulonglong uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  ulonglong *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  longlong lVar18;
  undefined8 uVar19;
  uint local_50;
  uint local_48;
  uint local_44;
  int local_40;
  int local_3c;
  int local_38;
  int iStack_34;
  uint uStack_30;
  int local_2c;
  undefined4 uStack_28;
  
  uVar4 = CONCAT44(param_6,param_5);
  uVar17 = 0xffffffff;
  iVar14 = 0;
  local_40 = 0;
  bVar3 = true;
  local_48 = 0xffffffff;
  local_44 = 0xffffffff;
  local_50 = 0xffffffff;
  if ((((param_1 == 0) || (iVar13 = *(int *)(param_1 + 0x34), iVar13 == 0)) || (param_2 < 2)) ||
     (*(int *)(iVar13 + 0x48) + 2U <= param_2)) {
    iVar14 = 10;
  }
  else if (param_5 != 0 || param_6 != 0) {
    iStack_34 = param_1;
    uStack_30 = param_2;
    local_2c = param_3;
    uStack_28 = param_4;
    FUN_6807cd88(param_1,param_2,param_3);
    local_3c = iVar13 + 0xaa000;
    *(uint *)(iVar13 + 0xaa080) = *(uint *)(iVar13 + 0xaa080) & 0xfeffffff;
    if ((~**(byte **)(param_1 + 0x3c) & 3) == 0) {
      uVar17 = **(uint **)(param_1 + 4);
      if ((uVar17 != param_2) && (param_5 != 0xffffffff || param_6 != 0xffffffff)) {
        lVar18 = thunk_EXT_FUN_0000e558
                           (param_2 - uVar17,0,
                            (uint)*(byte *)(iVar13 + 0x2e) + (uint)*(byte *)(iVar13 + 0x2f));
        uVar4 = lVar18 + uVar4;
      }
      uVar9 = (uint)(uVar4 >> 0x20);
      puVar8 = *(ulonglong **)(param_1 + 0x48);
      if (*(uint *)((int)puVar8 + 4) <= uVar9 &&
          (uint)((uint)uVar4 <= (uint)*puVar8) <= *(uint *)((int)puVar8 + 4) - uVar9) {
        uVar4 = *puVar8;
      }
      bVar1 = *(byte *)(iVar13 + 0x2e);
      bVar2 = *(byte *)(iVar13 + 0x2f);
      iVar14 = thunk_EXT_FUN_0000e57e((int)uVar4,(int)(uVar4 >> 0x20));
      lVar18 = thunk_EXT_FUN_0000e558(1,0,(uint)bVar1 + (uint)bVar2);
      iVar5 = iVar14 + (uint)((lVar18 - 1U & uVar4) != 0) + -1 + uVar17;
      iVar14 = FUN_68073b24(iVar13,param_2,iVar5,0);
      if (iVar14 == 0) {
        iVar16 = (iVar5 - param_2) + 1;
        uVar19 = thunk_EXT_FUN_0000e558
                           (iVar16,0,(uint)*(byte *)(*(int *)(param_1 + 0x34) + 0x2e) +
                                     (uint)*(byte *)(*(int *)(param_1 + 0x34) + 0x2f));
        uVar11 = (uint)((ulonglong)uVar19 >> 0x20);
        uVar17 = (uint)uVar19;
        puVar12 = *(uint **)(param_1 + 0x48);
        uVar7 = *puVar12;
        uVar9 = puVar12[1];
        if (uVar9 < uVar11 || uVar11 - uVar9 < (uint)(uVar7 <= uVar17)) {
          *puVar12 = 0;
          puVar12[1] = 0;
        }
        else {
          *puVar12 = uVar7 - uVar17;
          puVar12[1] = (uVar9 - uVar11) - (uint)(uVar7 < uVar17);
        }
        iVar14 = FUN_68074084(iVar13,param_2,iVar5);
        if ((int)((uint)*(byte *)(local_3c + 0x88) << 0x19) < 0) {
          FUN_67ff892c(iVar13,(param_2 - 2 << *(sbyte *)(iVar13 + 0x2f)) + *(int *)(iVar13 + 0x44),
                       iVar16 << *(sbyte *)(iVar13 + 0x2f));
        }
      }
    }
    else {
      local_38 = (uint)*(byte *)(iVar13 + 0x2e) + (uint)*(byte *)(iVar13 + 0x2f);
      iVar5 = thunk_EXT_FUN_0000e57e(param_5,param_6);
      lVar18 = thunk_EXT_FUN_0000e558(1,0,local_38);
      iVar5 = iVar5 + (uint)(((uint)(lVar18 + -1) & param_5) != 0 ||
                            ((uint)((ulonglong)(lVar18 + -1) >> 0x20) & param_6) != 0);
      iVar14 = FUN_6807bfc2(iVar13,&local_40,param_2);
      if (iVar14 == 0) {
        *(undefined2 *)(local_40 + 2) = 1;
        iVar16 = local_40;
        do {
          iVar6 = FUN_6807bf90(iVar13,param_2,&local_44,&local_40);
          uVar9 = param_2;
          uVar11 = local_48;
          if (iVar6 == 0) {
            if (local_44 == 0) {
              param_2 = uVar17;
              if (local_50 != 0xffffffff) {
                param_2 = local_48;
              }
            }
            else {
              if (*(int *)(param_1 + 0x20) != 0) {
                FUN_6807c220(param_1,local_2c);
              }
              local_2c = local_2c + 1;
              if (local_50 == 0xffffffff) {
                local_50 = param_2;
              }
              if (local_44 != param_2 + 1) {
                uVar17 = param_2;
              }
              iVar5 = iVar5 + -1;
              if (((iVar5 != 0) && (1 < local_44)) && (local_44 < *(int *)(iVar13 + 0x48) + 2U)) {
                uVar9 = local_44;
                uVar11 = param_2;
                if (*(uint *)(iVar13 + 0x1c) == local_44) {
                  iVar6 = 0xd;
                  uVar9 = param_2;
                  uVar11 = local_48;
                }
                goto LAB_6805bb38;
              }
            }
            bVar3 = false;
            uVar17 = param_2;
          }
LAB_6805bb38:
          local_48 = uVar11;
          if ((local_40 != iVar16) &&
             (iVar14 = FUN_6807c7c8(iVar13,iVar16), iVar16 = local_40, iVar6 == 0)) {
            iVar6 = iVar14;
          }
          if (iVar6 != 0) {
            bVar3 = false;
            uVar17 = uVar9;
          }
          if (uVar17 != 0xffffffff) {
            iVar6 = FUN_68073b24(iVar13,local_50,uVar17,0);
            iVar14 = iVar6;
            if (iVar6 != 0) break;
            local_38 = (uVar17 - local_50) + 1;
            uVar19 = thunk_EXT_FUN_0000e558
                               (local_38,0,
                                (uint)*(byte *)(*(int *)(param_1 + 0x34) + 0x2f) +
                                (uint)*(byte *)(*(int *)(param_1 + 0x34) + 0x2e));
            uVar10 = (uint)((ulonglong)uVar19 >> 0x20);
            uVar11 = (uint)uVar19;
            puVar12 = *(uint **)(param_1 + 0x48);
            uVar15 = *puVar12;
            uVar7 = puVar12[1];
            if (uVar7 < uVar10 || uVar10 - uVar7 < (uint)(uVar15 <= uVar11)) {
              *puVar12 = 0;
              puVar12[1] = 0;
            }
            else {
              *puVar12 = uVar15 - uVar11;
              puVar12[1] = (uVar7 - uVar10) - (uint)(uVar15 < uVar11);
            }
            iVar14 = FUN_68074084(iVar13,local_50,uVar17);
            if ((int)((uint)*(byte *)(local_3c + 0x88) << 0x19) < 0) {
              FUN_67ff892c(iVar13,*(int *)(iVar13 + 0x44) +
                                  (local_50 - 2 << *(sbyte *)(iVar13 + 0x2f)),
                           local_38 << *(sbyte *)(iVar13 + 0x2f));
            }
            local_50 = 0xffffffff;
            uVar17 = 0xffffffff;
            if (iVar14 != 0) break;
          }
          iVar14 = iVar6;
          param_2 = uVar9;
        } while (bVar3);
        if (((local_40 != 0) && (iVar13 = FUN_6807c7c8(iVar13), iVar14 == 0)) && (iVar13 != 0)) {
          iVar14 = iVar13;
        }
      }
    }
  }
  return iVar14;
}

