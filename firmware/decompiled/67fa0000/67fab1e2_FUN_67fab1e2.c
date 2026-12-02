// FUN_67fab1e2 @ 0x67fab1e2 (302 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_67fab1e2(int param_1,int param_2,uint param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  
  uVar5 = 0xffffffc7;
  if (*(int *)(param_1 + 0xa0) << 6 < 0) {
    return 0xffffffc7;
  }
  uVar1 = 0;
  if (*(int *)(param_1 + 0x94) == 1) {
    puVar4 = (uint *)(param_1 + 0xa0);
    uVar1 = FUN_67faf57a(param_1,*(undefined2 *)(param_1 + 0x110),puVar4);
    if (-1 < (int)uVar1) {
      if ((*puVar4 & _DAT_67fab618) != 0) goto LAB_67fab2f6;
      uVar1 = FUN_67faf7b0(param_1,param_3 & 0x7fffff,puVar4);
      if ((int)uVar1 < 0) {
        FUN_67fad7ce(param_1,*(undefined2 *)(param_1 + 0x110),puVar4);
      }
      else if ((*puVar4 & _DAT_67fab618) != 0) {
        return 0xffffffc7;
      }
    }
    uVar5 = uVar1;
    uVar1 = uVar5;
    if ((int)uVar5 < 0) goto LAB_67fab2f6;
  }
  uVar5 = uVar1;
  if (-1 < (int)uVar5) {
    uVar1 = param_3;
    if (param_4 == *(uint *)(param_1 + 0x74) * (param_4 / *(uint *)(param_1 + 0x74))) {
      if (-1 < (int)((uint)*(byte *)(param_1 + 0x98) << 0x1c)) {
        param_2 = param_2 * *(int *)(param_1 + 0x90);
      }
      uVar5 = FUN_67fae320(param_1,param_2,param_3,param_4);
    }
    else {
      while (0 < (int)uVar1) {
        if ((int)uVar5 < 0) goto LAB_67fab2f6;
        uVar3 = *(uint *)(param_1 + 0x34);
        if ((int)uVar1 < (int)*(uint *)(param_1 + 0x34)) {
          uVar3 = uVar1;
        }
        iVar2 = param_2;
        if (-1 < (int)((uint)*(byte *)(param_1 + 0x98) << 0x1c)) {
          iVar2 = *(int *)(param_1 + 0x90) * param_2;
        }
        FUN_67fb3d3e(*(undefined4 *)(param_1 + 0x80),param_4,uVar3 * *(int *)(param_1 + 0x90));
        uVar5 = FUN_67fae320(param_1,iVar2,uVar3,*(undefined4 *)(param_1 + 0x80));
        if (-1 < (int)uVar5) {
          param_2 = param_2 + uVar3;
          param_4 = uVar3 * *(int *)(param_1 + 0x90) + param_4;
          uVar1 = uVar1 - uVar3;
        }
      }
    }
    if (-1 < (int)uVar5) {
      return param_3;
    }
  }
LAB_67fab2f6:
  if (uVar5 == 0xffffffce) {
    FUN_67facee0(param_1,param_1 + 0xe4);
    FUN_67faa2e2(param_1);
  }
  return uVar5;
}

