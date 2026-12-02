// FUN_68078230 @ 0x68078230 (370 bytes)

int FUN_68078230(int param_1,uint param_2,undefined4 *param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  uint uVar9;
  uint uVar10;
  uint local_60 [2];
  int local_58;
  int local_48 [2];
  uint local_40;
  int iStack_34;
  uint uStack_30;
  undefined4 *puStack_2c;
  int local_28;
  
  local_48[0] = 0;
  iVar4 = param_1 + 0xaa058;
  local_60[0] = 0;
  iStack_34 = param_1;
  uStack_30 = param_2;
  puStack_2c = param_3;
  local_28 = param_4;
  iVar1 = FUN_68077912(param_1,iVar4,param_2,param_3,local_48);
  if (iVar1 != 0) {
    return iVar1;
  }
  pbVar8 = (byte *)*param_3;
  if (local_48[0] != 0) {
    if (local_28 == 0) {
      return 0;
    }
    if (-1 < (int)((uint)*pbVar8 << 0x1e)) {
      return 0;
    }
    if (-1 < (int)((uint)*(byte *)(param_1 + 0xaa048) << 0x1e)) {
      return 0;
    }
    if (*(int *)(pbVar8 + 0x20) == *(int *)(param_1 + 0xaa068)) {
      return 0;
    }
    iVar1 = FUN_6807787e(param_1,pbVar8);
    return iVar1;
  }
  uVar6 = *(uint *)(pbVar8 + 0x14);
  uVar2 = *(uint *)(pbVar8 + 0x1c);
  uVar7 = *(int *)(param_1 + 0x44) + *(int *)(param_1 + 0xc) +
          ((param_2 - *(int *)(param_1 + 0x44) >> *(sbyte *)(param_1 + 0x2f)) <<
          *(sbyte *)(param_1 + 0x2f));
  uVar5 = uVar2 + uVar6;
  iVar1 = *(int *)(pbVar8 + 4);
  local_40 = uVar5 - uVar7;
  local_58 = iVar1 + (uVar7 - uVar2 << *(sbyte *)(param_1 + 0x2e));
  uVar10 = local_40;
  if (uVar2 == param_2) {
joined_r0x6807834e:
    iVar1 = local_58;
    uVar2 = uVar7;
    local_58 = iVar1;
    local_40 = uVar10;
    if (uVar5 <= uVar7) goto LAB_68078396;
LAB_6807835a:
    iVar1 = FUN_67ff8420(param_1,iVar1,uVar2,uVar10,local_60);
    if (uVar10 != 0) {
      if (iVar1 != 0) {
LAB_6807836a:
        FUN_68077a7a(iVar4,*param_3);
        return iVar1;
      }
      if ((uVar10 != local_60[0]) && (local_60[0] + uVar2 != *(int *)(param_1 + 0x14))) {
        FUN_68077a7a(iVar4,*param_3);
        return 0x11;
      }
      goto LAB_68078396;
    }
  }
  else {
    uVar9 = param_2 - uVar2;
    uVar10 = uVar9;
    if ((((uVar5 <= uVar7) || (uVar10 = uVar6, uVar9 < 3)) || (uVar7 - param_2 < 3)) ||
       (local_40 < 3)) goto LAB_6807835a;
    iVar1 = FUN_67ff8420(param_1,iVar1,uVar2,uVar9,local_60);
    if (iVar1 != 0) goto LAB_6807836a;
    iVar1 = 0;
    if (uVar9 == local_60[0]) {
      uVar5 = *(uint *)(param_1 + 0x14);
      uVar10 = local_40;
      goto joined_r0x6807834e;
    }
    if (local_60[0] + uVar2 != *(int *)(param_1 + 0x14)) {
      FUN_68077a7a(iVar4,*param_3);
      iVar1 = 0x11;
    }
  }
  if (iVar1 != 0) {
    return iVar1;
  }
LAB_68078396:
  uVar3 = 0;
  if (local_28 != 0) {
    uVar3 = *(undefined4 *)(param_1 + 0xaa068);
  }
  *(undefined4 *)(pbVar8 + 0x20) = uVar3;
  return 0;
}

