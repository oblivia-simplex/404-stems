// FUN_680543ac @ 0x680543ac (378 bytes)

/* WARNING: Type propagation algorithm not settling */

int FUN_680543ac(undefined4 param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint extraout_r3;
  uint uVar5;
  undefined4 uVar6;
  undefined1 local_24 [4];
  uint *local_20;
  uint local_1c [2];
  
  iVar3 = FUN_6805dd2a();
  if (iVar3 != 0) {
    local_20 = param_3;
    local_1c[0] = extraout_r3;
    if (iVar3 == 1) {
      iVar3 = FUN_6805dd48();
      uVar1 = FUN_6805dd30(param_1);
      iVar2 = FUN_6805dce2(param_1);
      local_20 = (uint *)0x2;
      iVar3 = FUN_68054d04(param_1,local_1c,iVar3 + ((param_2 << 1) >> (uVar1 & 0xff)),
                           iVar2 - 1U & param_2 << 1 & 0xffff);
      if (iVar3 == 0) {
        *param_3 = local_1c[0] & 0xffff;
        iVar3 = 0;
      }
      else {
        *param_3 = 0xffffffff;
      }
      return iVar3;
    }
    if (iVar3 != 2) {
      *param_3 = 0xffffffff;
      return 7;
    }
    iVar3 = FUN_6805dd48();
    uVar1 = FUN_6805dd30(param_1);
    iVar2 = FUN_6805dce2(param_1);
    local_20 = (uint *)0x4;
    iVar3 = FUN_68054d04(param_1,local_1c,iVar3 + ((param_2 << 2) >> (uVar1 & 0xff)),
                         iVar2 - 1U & param_2 << 2 & 0xffff);
    if (iVar3 == 0) {
      *param_3 = local_1c[0] & 0xfffffff;
      iVar3 = 0;
    }
    else {
      *param_3 = 0xffffffff;
    }
    return iVar3;
  }
  uVar5 = (param_2 & 0xffff) + (param_2 >> 1 & 0x7fff) & 0xffff;
  local_24 = (undefined1  [4])extraout_r3;
  iVar3 = FUN_6805dd48(param_1);
  uVar1 = FUN_6805dd30(param_1);
  uVar1 = (uVar5 >> (uVar1 & 0xff)) + iVar3 & 0xffff;
  iVar3 = FUN_6805dce2(param_1);
  uVar5 = iVar3 - 1U & uVar5;
  iVar3 = FUN_6805dce2(param_1);
  if ((int)uVar5 < iVar3 + -1) {
    puVar4 = (undefined4 *)local_24;
    uVar6 = 2;
  }
  else {
    iVar3 = FUN_68054d04(param_1,local_24,uVar1,uVar5,1);
    if (iVar3 != 0) goto LAB_67ffacf4;
    uVar5 = 0;
    uVar6 = 1;
    uVar1 = uVar1 + 1;
    puVar4 = (undefined4 *)((int)local_24 + 1);
  }
  iVar3 = FUN_68054d04(param_1,puVar4,uVar1,uVar5,uVar6);
  if (iVar3 == 0) {
    if ((param_2 & 1) != 0) {
      local_24 = (undefined1  [4])((uint)local_24 >> 4);
    }
    *param_3 = (uint)local_24 & 0xfff;
    return 0;
  }
LAB_67ffacf4:
  *param_3 = 0xffffffff;
  return iVar3;
}

