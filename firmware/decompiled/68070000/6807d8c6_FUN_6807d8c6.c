// FUN_6807d8c6 @ 0x6807d8c6 (440 bytes)

/* WARNING: Removing unreachable block (ram,0x6807d95a) */

undefined4 FUN_6807d8c6(int param_1,uint *param_2,uint *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined4 local_68;
  uint local_64;
  uint local_60;
  undefined4 local_5c;
  undefined4 local_58;
  int local_48 [2];
  uint local_40 [3];
  int local_34;
  int iStack_30;
  uint *local_2c;
  uint *puStack_28;
  
  uVar8 = 0;
  local_40[0] = 0;
  local_48[0] = -1;
  uVar7 = *(undefined4 *)(param_1 + 0x48);
  uVar11 = 0;
  local_68 = 1;
  local_64 = 2;
  local_34 = 1;
  local_60 = *(int *)(param_1 + 0x48) + 1;
  local_5c = 0;
  local_58 = 0xffffffff;
  uVar12 = 0;
  iStack_30 = param_1;
  local_2c = param_2;
  puStack_28 = param_3;
  while( true ) {
    uVar1 = FUN_680787a8(param_1);
    iVar2 = (**(code **)(*(int *)(param_1 + 0xaa124) + 0x18))
                      (uVar1,uVar7,&local_68,local_48,local_40);
    FUN_680787a8(param_1);
    iVar3 = FUN_6807f36c((int)*(char *)(param_1 + 0xaa08c));
    *(int *)(*(int *)(param_1 + 0xaa06c) + iVar3 * 4 + 0x10f8) = iVar2;
    if (iVar2 < 0) goto LAB_6807d95c;
    if (local_48[0] == -2) break;
    if (local_48[0] == -3) goto LAB_6807d95c;
    local_64 = local_48[0] + local_40[0];
    uVar11 = uVar11 + local_40[0];
    if ((local_60 <= local_64) || (local_34 == 0)) break;
  }
  uVar4 = *(uint *)(param_1 + 0xaa130);
  uVar6 = uVar11;
  if (1 < uVar4) {
    local_64 = *(uint *)(param_1 + 0xaa134);
    iVar2 = *(int *)(param_1 + 0x48);
    local_68 = 3;
    uVar9 = iVar2 - local_64;
    local_34 = 1;
    uVar6 = *(uint *)(param_1 + 0xaa130);
    uVar10 = (*(int *)(param_1 + 0x48) - (*(int *)(param_1 + 0xaa134) + uVar6)) + 2;
    local_60 = (*(int *)(param_1 + 0x48) - (uVar10 - uVar6 * (uVar10 / uVar6))) + 1;
    local_5c = *(undefined4 *)(param_1 + 0xaa130);
    local_58 = *(undefined4 *)(param_1 + 0xaa134);
    while( true ) {
      iVar3 = local_64 + *(int *)(param_1 + 0xaa130) + -1;
      uVar6 = iVar3 - *(int *)(param_1 + 0xaa134);
      local_64 = iVar3 - (uVar6 - *(uint *)(param_1 + 0xaa130) *
                                  (uVar6 / *(uint *)(param_1 + 0xaa130)));
      uVar7 = FUN_680787a8(param_1);
      iVar3 = (**(code **)(*(int *)(param_1 + 0xaa124) + 0x18))
                        (uVar7,iVar2 - (uVar9 - uVar4 * (uVar9 / uVar4)),&local_68,local_48,local_40
                        );
      FUN_680787a8(param_1);
      iVar5 = FUN_6807f36c((int)*(char *)(param_1 + 0xaa08c));
      *(int *)(*(int *)(param_1 + 0xaa06c) + iVar5 * 4 + 0x10f8) = iVar3;
      if (iVar3 < 0) goto LAB_6807d95c;
      if (local_48[0] == -2) break;
      if ((local_48[0] == -3) || (uVar6 = *(uint *)(param_1 + 0xaa130), local_40[0] < uVar6))
      goto LAB_6807d95c;
      if (local_40[0] != uVar6 * (local_40[0] / uVar6)) {
        local_40[0] = uVar6 * (local_40[0] / uVar6);
      }
      uVar12 = uVar12 + local_40[0];
      local_64 = local_48[0] + local_40[0];
      if ((local_60 <= local_64) || (local_34 == 0)) break;
    }
    uVar6 = uVar12 / *(uint *)(param_1 + 0xaa130);
  }
  *local_2c = uVar11;
LAB_6807da64:
  *param_3 = uVar6;
  return uVar8;
LAB_6807d95c:
  uVar8 = 0x2a;
  uVar6 = 0xffffffff;
  *local_2c = 0xffffffff;
  goto LAB_6807da64;
}

