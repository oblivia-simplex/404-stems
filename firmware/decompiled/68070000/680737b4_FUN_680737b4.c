// FUN_680737b4 @ 0x680737b4 (506 bytes)

int FUN_680737b4(ushort *param_1,uint param_2,uint param_3,uint param_4,int param_5,uint *param_6,
                int *param_7)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint local_44;
  undefined4 local_40;
  int local_3c;
  ushort local_38 [2];
  ushort *local_34;
  uint uStack_30;
  uint uStack_2c;
  uint local_28;
  
  uVar7 = 0xffffffff;
  uVar8 = 0;
  bVar1 = true;
  local_38[0] = 0;
  local_44 = 0;
  local_40 = 0xffffffff;
  iVar2 = 0;
  uVar9 = 0;
  local_3c = 0;
  uVar10 = uVar7;
  local_34 = param_1;
  uStack_30 = param_2;
  uStack_2c = param_3;
  local_28 = param_4;
LAB_6807396a:
  if (((param_2 <= param_3) &&
      (iVar2 = FUN_6807367a(local_34,param_2,&local_40,local_38,&local_44), iVar2 == 0)) &&
     (iVar2 = FUN_68078208(local_34,local_40,&local_3c,0), iVar2 == 0)) {
    iVar3 = (uint)local_38[0] - (local_38[0] & 3);
    do {
      local_38[0] = (ushort)iVar3;
      do {
        if (!bVar1) goto LAB_6807398c;
        if ((param_3 < param_2) || ((uint)*local_34 <= (uint)local_38[0])) goto LAB_6807396a;
        uVar11 = *(uint *)(*(int *)(local_3c + 8) + (uint)local_38[0]);
        local_44 = param_2 - 2 & 0x1f;
        if (uVar11 == 0xffffffff) {
          if (uVar7 != 0xffffffff) {
            if (*(uint *)(param_1 + 0x55098) <= uVar8) {
              if (param_5 == 3) {
                bVar1 = false;
                uVar9 = uVar8;
                uVar10 = uVar7;
              }
              else if (uVar9 < uVar8) {
                uVar9 = uVar8;
                uVar10 = uVar7;
              }
            }
            uVar8 = 0;
            uVar7 = 0xffffffff;
          }
          uVar4 = param_2 + (0x20 - local_44);
        }
        else if (uVar11 == 0) {
          if (uVar7 == 0xffffffff) {
            uVar7 = param_2;
          }
          uVar4 = (0x20 - local_44) + param_2;
          if (param_3 + 1 < uVar4) {
            uVar8 = uVar8 + (param_3 - param_2) + 1;
          }
          else {
            uVar8 = uVar8 + (0x20 - local_44);
          }
          if (local_28 <= uVar8) {
            bVar1 = false;
            uVar9 = local_28;
            uVar10 = uVar7;
          }
        }
        else {
          while (((uVar4 = param_2, bVar1 && (uVar4 <= param_3)) && (local_44 < 0x20))) {
            if ((1 << (local_44 & 0xff) & uVar11) == 0) {
              if (uVar7 == 0xffffffff) {
                uVar7 = uVar4;
              }
              uVar8 = uVar8 + 1;
              if (local_28 <= uVar8) {
                bVar1 = false;
                uVar9 = uVar8;
                uVar10 = uVar7;
              }
            }
            else if (uVar7 != 0xffffffff) {
              if (*(uint *)(param_1 + 0x55098) <= uVar8) {
                if (param_5 == 3) {
                  bVar1 = false;
                  uVar9 = uVar8;
                  uVar10 = uVar7;
                }
                else if (uVar9 < uVar8) {
                  uVar9 = uVar8;
                  uVar10 = uVar7;
                }
              }
              uVar8 = 0;
              uVar7 = 0xffffffff;
            }
            local_44 = local_44 + 1;
            param_2 = uVar4 + 1;
            if (uVar7 == 0xffffffff) {
              uVar6 = *(uint *)(param_1 + 0x55098);
              uVar5 = (uVar4 + uVar6) - *(int *)(param_1 + 0x5509a);
              param_2 = (uVar4 + uVar6) - (uVar5 - uVar6 * (uVar5 / uVar6));
              local_44 = local_44 + (param_2 - (uVar4 + 1));
              if (0x20 < local_44) {
                iVar3 = param_2 - local_44;
                local_44 = 0x20;
                param_2 = iVar3 + 0x20;
              }
            }
          }
        }
        local_38[0] = local_38[0] + 4;
        param_2 = uVar4;
      } while (uVar7 != 0xffffffff);
      uVar11 = *(uint *)(param_1 + 0x55098);
      iVar3 = (uVar4 - 1) + uVar11;
      uVar6 = iVar3 - *(int *)(param_1 + 0x5509a);
      param_2 = iVar3 - (uVar6 - uVar11 * (uVar6 / uVar11));
      iVar3 = (uint)local_38[0] + (param_2 - uVar4 >> 5) * 4;
    } while( true );
  }
  if ((((bVar1) && (uVar7 != 0xffffffff)) && (*(uint *)(param_1 + 0x55098) <= uVar8)) &&
     ((param_5 == 3 || (uVar9 < uVar8)))) {
    uVar9 = uVar8;
    uVar10 = uVar7;
  }
LAB_6807398c:
  uVar7 = *(uint *)(param_1 + 0x55098);
  *param_6 = uVar10;
  *param_7 = uVar7 * (uVar9 / uVar7) + uVar10 + -1;
  return iVar2;
}

