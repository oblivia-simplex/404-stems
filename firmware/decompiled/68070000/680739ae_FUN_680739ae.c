// FUN_680739ae @ 0x680739ae (370 bytes)

int FUN_680739ae(ushort *param_1,uint param_2,uint param_3,uint param_4,int param_5,uint *param_6,
                int *param_7)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 local_44;
  int local_40;
  ushort local_3c [2];
  byte local_38 [4];
  ushort *local_34;
  uint uStack_30;
  uint uStack_2c;
  uint local_28;
  
  iVar2 = 0;
  uVar6 = 0xffffffff;
  uVar7 = 0;
  bVar1 = true;
  local_38[0] = 0;
  uVar8 = 0;
  local_3c[0] = 0;
  local_44 = 0xffffffff;
  local_40 = 0;
  uVar9 = uVar6;
  local_34 = param_1;
  uStack_30 = param_2;
  uStack_2c = param_3;
  local_28 = param_4;
  while (((param_2 <= param_3 &&
          (iVar2 = FUN_6807367a(local_34,param_2,&local_44,local_3c,local_38), iVar2 == 0)) &&
         (iVar2 = FUN_68078208(local_34,local_44,&local_40,0), iVar2 == 0))) {
    uVar3 = (uint)local_3c[0] - (local_3c[0] & 3);
    while( true ) {
      local_3c[0] = (ushort)uVar3;
      if (!bVar1) goto LAB_68073b12;
      if ((param_3 < param_2) || (uVar3 = uVar3 & 0xffff, *local_34 <= uVar3)) break;
      uVar5 = param_2 - 2 & 0x1f;
      uVar10 = *(uint *)(*(int *)(local_40 + 8) + uVar3);
      local_38[0] = (byte)uVar5;
      if (uVar10 == 0xffffffff) {
        if (uVar6 != 0xffffffff) {
          if (param_5 == 1) {
            bVar1 = false;
            uVar8 = uVar7;
            uVar9 = uVar6;
          }
          else if (uVar8 < uVar7) {
            uVar8 = uVar7;
            uVar9 = uVar6;
          }
          uVar7 = 0;
          uVar6 = 0xffffffff;
        }
        uVar4 = param_2 + (0x20 - uVar5);
      }
      else if (uVar10 == 0) {
        if (uVar6 == 0xffffffff) {
          uVar6 = param_2;
        }
        uVar4 = (0x20 - uVar5) + param_2;
        if (param_3 + 1 < uVar4) {
          uVar7 = uVar7 + (param_3 - param_2) + 1;
        }
        else {
          uVar7 = uVar7 + (0x20 - uVar5);
        }
        if (local_28 <= uVar7) {
          bVar1 = false;
          uVar8 = local_28;
          uVar9 = uVar6;
        }
      }
      else {
        for (; ((uVar4 = param_2, bVar1 && (param_2 <= param_3)) && (local_38[0] < 0x20));
            local_38[0] = local_38[0] + 1) {
          if ((1 << (uint)local_38[0] & uVar10) == 0) {
            if (uVar6 == 0xffffffff) {
              uVar6 = param_2;
            }
            uVar7 = uVar7 + 1;
            if (local_28 <= uVar7) {
              bVar1 = false;
              uVar8 = uVar7;
              uVar9 = uVar6;
            }
          }
          else if (uVar6 != 0xffffffff) {
            if (param_5 == 1) {
              bVar1 = false;
              uVar8 = uVar7;
              uVar9 = uVar6;
            }
            else if (uVar8 < uVar7) {
              uVar8 = uVar7;
              uVar9 = uVar6;
            }
            uVar7 = 0;
            uVar6 = 0xffffffff;
          }
          param_2 = param_2 + 1;
        }
      }
      uVar3 = uVar3 + 4;
      param_2 = uVar4;
    }
  }
  if (((bVar1) && (uVar6 != 0xffffffff)) && ((param_5 == 1 || (uVar8 < uVar7)))) {
    uVar8 = uVar7;
    uVar9 = uVar6;
  }
LAB_68073b12:
  *param_6 = uVar9;
  *param_7 = uVar9 + uVar8 + -1;
  return iVar2;
}

