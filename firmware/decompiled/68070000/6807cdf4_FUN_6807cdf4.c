// FUN_6807cdf4 @ 0x6807cdf4 (548 bytes)

int FUN_6807cdf4(int param_1,uint param_2,int param_3,undefined4 param_4,uint param_5,uint param_6)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  longlong lVar11;
  uint local_48;
  uint local_44;
  int local_40;
  uint local_3c;
  int local_38;
  int local_34;
  uint local_30;
  int local_2c;
  undefined4 uStack_28;
  
  iVar8 = 0;
  uVar6 = 0xffffffff;
  bVar1 = true;
  uVar10 = 0xffffffff;
  local_3c = 0xffffffff;
  local_38 = 0;
  local_44 = 0xffffffff;
  if ((((param_1 == 0) || (iVar9 = *(int *)(param_1 + 0x34), iVar9 == 0)) || (param_2 < 2)) ||
     (*(int *)(iVar9 + 0x48) + 2U <= param_2)) {
    iVar8 = 10;
  }
  else if (param_5 != 0 || param_6 != 0) {
    local_34 = param_1;
    local_30 = param_2;
    local_2c = param_3;
    uStack_28 = param_4;
    FUN_6807cd88(param_1,param_2,param_3);
    *(uint *)(iVar9 + 0xaa080) = *(uint *)(iVar9 + 0xaa080) & 0xfeffffff;
    iVar5 = (uint)*(byte *)(iVar9 + 0x2f) + (uint)*(byte *)(iVar9 + 0x2e);
    iVar8 = thunk_EXT_FUN_0000e57e(param_5,param_6);
    lVar11 = thunk_EXT_FUN_0000e558(1,0,iVar5);
    local_40 = iVar8 + (uint)(((uint)(lVar11 + -1) & param_5) != 0 ||
                             ((uint)((ulonglong)(lVar11 + -1) >> 0x20) & param_6) != 0);
    local_48 = local_30;
    iVar8 = FUN_6807bfc2(iVar9,&local_38,local_30);
    if (iVar8 == 0) {
      *(undefined2 *)(local_38 + 2) = 1;
      iVar5 = local_38;
      do {
        iVar2 = FUN_6807c2fc(local_34,local_48,local_2c,&local_44,&local_38);
        if (iVar2 == 0) {
          if (local_44 == 0) {
            uVar7 = uVar6;
            if (uVar10 != 0xffffffff) {
              uVar7 = local_3c;
            }
LAB_6807cf30:
            bVar1 = false;
            uVar6 = uVar7;
          }
          else {
            iVar2 = FUN_6807c3ce(local_34,local_48,local_2c,0,&local_38,1);
            local_2c = local_2c + 1;
            if (iVar2 == 0) {
              if (uVar10 == 0xffffffff) {
                uVar10 = local_48;
              }
              if (local_44 != local_48 + 1) {
                uVar6 = local_48;
              }
              local_40 = local_40 + -1;
              uVar7 = local_48;
              if (((local_40 == 0) || (local_44 < 2)) || (*(int *)(iVar9 + 0x48) + 2U <= local_44))
              goto LAB_6807cf30;
              if (*(uint *)(iVar9 + 0x1c) == local_44) {
                iVar2 = 0xd;
              }
              else {
                local_3c = local_48;
                local_48 = local_44;
              }
            }
          }
        }
        if ((local_38 != iVar5) && (iVar8 = FUN_6807c7c8(iVar9,iVar5), iVar5 = local_38, iVar2 == 0)
           ) {
          iVar2 = iVar8;
        }
        if (iVar2 != 0) {
          bVar1 = false;
          uVar6 = local_48;
        }
        if (uVar6 != 0xffffffff) {
          iVar8 = FUN_6807ca66(iVar9,uVar10,uVar6);
          if ((int)((uint)*(byte *)(iVar9 + 0xaa120) << 0x1e) < 0) {
            iVar3 = (uVar6 - uVar10) + 1;
            uVar4 = FUN_680787a8(iVar9);
            uVar4 = (**(code **)(*(int *)(iVar9 + 0xaa124) + 0x20))(uVar4,uVar10,iVar3);
            FUN_680787a8(iVar9);
            iVar3 = FUN_6807f36c((int)*(char *)(iVar9 + 0xaa08c));
            *(undefined4 *)(*(int *)(iVar9 + 0xaa06c) + iVar3 * 4 + 0x10f8) = uVar4;
          }
          if ((int)((uint)*(byte *)(iVar9 + 0xaa088) << 0x19) < 0) {
            FUN_67ff892c(iVar9,*(int *)(iVar9 + 0x44) + (uVar10 - 2 << *(sbyte *)(iVar9 + 0x2f)),
                         (uVar6 - uVar10) + 1 << *(sbyte *)(iVar9 + 0x2f));
          }
          uVar6 = 0xffffffff;
          uVar10 = 0xffffffff;
          if ((iVar2 == 0) && (iVar8 != 0)) break;
        }
        iVar8 = iVar2;
      } while (bVar1);
      if (local_38 != 0) {
        iVar5 = FUN_6807c7c8(iVar9);
        if (((iVar5 == 0) && (*(char *)(iVar9 + 0x2d) == '\x02')) &&
           ((int)((uint)*(byte *)(iVar9 + 0xaa0a0) << 0x1e) < 0)) {
          iVar5 = FUN_6807cbd2(iVar9);
        }
        if ((iVar8 == 0) && (iVar5 != 0)) {
          iVar8 = iVar5;
        }
      }
    }
  }
  return iVar8;
}

