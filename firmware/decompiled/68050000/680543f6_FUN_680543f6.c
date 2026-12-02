// FUN_680543f6 @ 0x680543f6 (466 bytes)

/* WARNING: Type propagation algorithm not settling */

int FUN_680543f6(undefined4 param_1,uint param_2,uint param_3)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  uint extraout_r3;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined1 local_24 [4];
  uint local_20;
  uint local_1c [2];
  
  iVar5 = FUN_6805dd2a();
  if (iVar5 == 0) {
    if (0xfff < param_3) {
      return 9;
    }
    uVar7 = (param_2 & 0xffff) + (param_2 >> 1 & 0x7fff) & 0xffff;
    local_24 = (undefined1  [4])extraout_r3;
    iVar5 = FUN_6805dd48(param_1);
    uVar4 = FUN_6805dd30(param_1);
    uVar8 = (uVar7 >> (uVar4 & 0xff)) + iVar5 & 0xffff;
    iVar5 = FUN_6805dce2(param_1);
    uVar4 = iVar5 - 1U & uVar7;
    if ((param_2 & 1) == 0) {
      iVar5 = FUN_6805dd48(param_1);
      uVar2 = FUN_6805dd30(param_1);
      iVar3 = FUN_6805dce2(param_1);
      iVar5 = FUN_68054d04(param_1,local_24,(uVar7 + 1 >> (uVar2 & 0xff)) + iVar5 & 0xffff,
                           iVar3 - 1U & uVar7 + 1 & 0xffff,1);
      if (iVar5 != 0) {
        return iVar5;
      }
      uVar1 = (local_24[0] & 0xf0) * 0x100 + (ushort)((param_3 << 0x14) >> 0x14);
    }
    else {
      iVar5 = FUN_68054d04(param_1,local_24,uVar8,uVar4,1);
      if (iVar5 != 0) {
        return iVar5;
      }
      uVar1 = local_24._0_2_ & 0xf | (ushort)((param_3 & 0xffff) << 4);
    }
    local_24._0_2_ = uVar1;
    iVar5 = FUN_6805dce2(param_1);
    if ((int)uVar4 < iVar5 + -1) {
      puVar6 = (undefined4 *)local_24;
      uVar9 = 2;
    }
    else {
      iVar5 = FUN_68054ec6(param_1,local_24,uVar8,uVar4,1);
      if (iVar5 != 0) {
        return iVar5;
      }
      uVar4 = 0;
      uVar9 = 1;
      uVar8 = uVar8 + 1;
      puVar6 = (undefined4 *)((int)local_24 + 1);
    }
    iVar5 = FUN_68054ec6(param_1,puVar6,uVar8,uVar4,uVar9);
    return iVar5;
  }
  local_20 = param_3;
  local_1c[0] = extraout_r3;
  if (iVar5 == 1) {
    if (param_3 < 0x10000) {
      iVar5 = FUN_6805dd48();
      uVar4 = FUN_6805dd30(param_1);
      iVar3 = FUN_6805dce2(param_1);
      local_1c[0] = CONCAT22(local_1c[0]._2_2_,(short)param_3);
      local_20 = 2;
      iVar5 = FUN_68054ec6(param_1,local_1c,((param_2 << 1) >> (uVar4 & 0xff)) + iVar5 & 0xffff,
                           iVar3 - 1U & param_2 << 1 & 0xffff);
      return iVar5;
    }
  }
  else {
    if (iVar5 != 2) {
      return 7;
    }
    if (param_3 < 0x10000000) {
      iVar3 = FUN_6805dd48();
      uVar4 = FUN_6805dd30(param_1);
      iVar3 = iVar3 + ((param_2 << 2) >> (uVar4 & 0xff));
      iVar5 = FUN_6805dce2(param_1);
      uVar4 = iVar5 - 1U & param_2 << 2 & 0xffff;
      local_20 = 4;
      iVar5 = FUN_68054d04(param_1,local_1c,iVar3,uVar4);
      if (iVar5 == 0) {
        local_1c[0] = local_1c[0] & 0xf0000000 | param_3 & 0xfffffff;
        local_20 = 4;
        iVar5 = FUN_68054ec6(param_1,local_1c,iVar3,uVar4);
      }
      return iVar5;
    }
  }
  return 9;
}

