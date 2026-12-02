// FUN_67fb1cac @ 0x67fb1cac (108 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_67fb1cac(uint *param_1)

{
  uint *puVar1;
  uint *puVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  
  puVar2 = _DAT_67fb1d34;
  puVar1 = DAT_67fb1d28;
  uVar4 = _DAT_67fb1d30;
  if (*param_1 < _DAT_67fb1d30) {
    uVar4 = *param_1;
  }
  piVar3 = (int *)(*_DAT_67fb1d34 + 3 & 0xfffffffc);
  *DAT_67fb1d28 = (uint)piVar3;
  uVar6 = (int)piVar3 + 0x1bU & 0xfffffff8;
  *piVar3 = (uVar4 - uVar6) + -0x10;
  piVar7 = piVar3 + 1;
  *puVar2 = uVar4;
  *piVar7 = (int)piVar7;
  piVar3[2] = (int)piVar7;
  uVar4 = *puVar1;
  iVar5 = uVar4 + 0xc;
  *(int *)iVar5 = iVar5;
  *(int *)(uVar4 + 0x10) = iVar5;
  iVar5 = *(int *)*puVar1 + uVar6 + 8;
  FUN_67fb1ba8((int *)*puVar1 + 1,iVar5);
  FUN_67fb1ba8(*puVar1 + 4,uVar6);
  *(uint *)(iVar5 + 4) = *(uint *)(iVar5 + 4) | 1;
  uVar4 = *puVar1;
  *(uint *)(uVar4 + 8) = *(uint *)(uVar4 + 8) | 1;
  FUN_67fb1b16(uVar4,uVar6);
  return 0;
}

