// FUN_68063bbe @ 0x68063bbe (356 bytes)

undefined4 FUN_68063bbe(byte *param_1,undefined4 param_2,uint param_3,uint param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 extraout_r1;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined4 local_44;
  int local_40 [2];
  byte *pbStack_38;
  undefined4 uStack_34;
  uint local_30;
  uint uStack_2c;
  
  uVar8 = 0;
  uVar7 = 0;
  local_44 = 0;
  pbStack_38 = param_1;
  uStack_34 = param_2;
  local_30 = param_3;
  uStack_2c = param_4;
  iVar1 = FUN_68079a72(&local_44);
  iVar2 = FUN_6806330e(param_1);
  if (iVar2 == 0) {
    uVar5 = 10;
    goto LAB_68063c34;
  }
  iVar2 = FUN_68060c84(param_1);
  if (iVar2 == 0) {
LAB_68063c30:
    uVar5 = 0x26;
LAB_68063c34:
    *(undefined4 *)(iVar1 + 0x11e8) = uVar5;
    return uVar5;
  }
  iVar3 = iVar2 + 0xaa090;
  FUN_680786c8();
  *(int *)(iVar2 + 0xaa06c) = iVar1;
  *(undefined4 *)(iVar2 + 0xaa070) = local_44;
  FUN_68079670(iVar2,local_40);
  if (local_40[0] == 0) {
    *(undefined4 *)(iVar2 + 0xaa070) = 0;
    FUN_68078700(iVar3);
    iVar1 = *(int *)(param_1 + 8);
    uVar5 = 9;
    goto LAB_68063ce8;
  }
  if ((((param_1 == (byte *)0x0) || (*(uint **)(param_1 + 8) == (uint *)0x0)) ||
      ((*param_1 & 1) == 0)) ||
     ((uVar4 = **(uint **)(param_1 + 8), (uVar4 & 1) == 0 || (-1 < (int)(uVar4 << 0x1e))))) {
    *(undefined4 *)(iVar2 + 0xaa070) = 0;
    FUN_68078700(iVar3);
    goto LAB_68063c30;
  }
  iVar1 = FUN_6806311c(param_1);
  if (iVar1 != 0) {
    uVar5 = 0x31;
    *(undefined4 *)(*(int *)(*(int *)(*(int *)(param_1 + 8) + 0x3c) + 0xaa06c) + 0x11e8) = 0x31;
    param_1[0x1c] = 0x31;
    param_1[0x1d] = 0;
    param_1[0x1e] = 0;
    param_1[0x1f] = 0;
    *(undefined4 *)(iVar2 + 0xaa070) = 0;
    goto LAB_68063d18;
  }
  if (param_5 == 0) {
LAB_68063c96:
    if ((int)param_4 < 0) {
      param_4 = -(uint)(local_30 != 0) - param_4;
      if (uVar7 <= param_4 && (uint)(-local_30 <= uVar8) <= uVar7 - param_4) goto LAB_68063cae;
      iVar1 = (uVar7 - param_4) - (uint)(uVar8 < -local_30);
    }
    else {
      uVar6 = *(uint *)(iVar2 + 0x50) - uVar8;
      uVar4 = (*(int *)(iVar2 + 0x54) - uVar7) - (uint)(*(uint *)(iVar2 + 0x50) < uVar8);
      if (uVar4 <= param_4 && (uint)(local_30 <= uVar6) <= uVar4 - param_4) {
        *(undefined4 *)(iVar2 + 0xaa070) = 0;
        FUN_68078700(iVar3,uVar6 - local_30);
        iVar1 = *(int *)(param_1 + 8);
        uVar5 = 0x25;
        goto LAB_68063ce8;
      }
      iVar1 = uVar7 + param_4 + CARRY4(uVar8,local_30);
    }
    iVar9 = uVar8 + local_30;
    FUN_680656c6(param_1);
    FUN_68060c94(param_1,extraout_r1,iVar9,iVar1);
    uVar5 = 0;
    *(undefined4 *)(iVar2 + 0xaa070) = 0;
LAB_68063d18:
    FUN_68078700(iVar3);
    return uVar5;
  }
  if (param_5 == 1) {
    uVar8 = *(uint *)(param_1 + 0x20);
    uVar7 = *(uint *)(param_1 + 0x24);
    goto LAB_68063c96;
  }
  if (param_5 == 2) {
    uVar8 = *(uint *)(*(int *)(param_1 + 8) + 0x268);
    uVar7 = *(uint *)(*(int *)(param_1 + 8) + 0x26c);
    goto LAB_68063c96;
  }
LAB_68063cae:
  *(undefined4 *)(iVar2 + 0xaa070) = 0;
  FUN_68078700(iVar3);
  iVar1 = *(int *)(param_1 + 8);
  uVar5 = 10;
LAB_68063ce8:
  *(undefined4 *)(*(int *)(*(int *)(iVar1 + 0x3c) + 0xaa06c) + 0x11e8) = uVar5;
  *(undefined4 *)(param_1 + 0x1c) = uVar5;
  return uVar5;
}

