// FUN_6807eb64 @ 0x6807eb64 (380 bytes)

undefined8
FUN_6807eb64(ushort *param_1,uint *param_2,uint param_3,uint param_4,int *param_5,undefined4 param_6
            )

{
  int iVar1;
  uint uVar2;
  uint *local_30;
  uint local_2c;
  uint local_28;
  
  if ((((param_1 == (ushort *)0x0) || (param_2 == (uint *)0x0)) || (param_5 == (int *)0x0)) ||
     ((param_4 == 0 || (param_4 < *param_1)))) {
    iVar1 = 10;
    local_30 = param_2;
    goto LAB_6807eb86;
  }
  *param_5 = 0;
  if (((param_1[0x55044] & 1) == 0) ||
     (local_2c = param_3, local_28 = param_4, iVar1 = FUN_67ff86da(param_1), iVar1 == 0)) {
    iVar1 = 9;
    local_30 = param_2;
    goto LAB_6807eb86;
  }
  local_30 = &local_2c;
  if ((*param_1 - 1 & param_4 & 0xffff) == 0) {
    iVar1 = FUN_680783a2(param_1,param_2,param_3,param_4 >> (sbyte)param_1[0x17]);
    if (iVar1 != 0) goto LAB_6807eb86;
    *param_5 = (local_2c << (sbyte)param_1[0x17]) + *param_5;
    if (param_4 >> (sbyte)param_1[0x17] != local_2c) {
LAB_6807eca0:
      iVar1 = 0x11;
      local_30 = &local_2c;
      goto LAB_6807eb86;
    }
  }
  else {
    local_28 = FUN_68078482(param_1,param_3);
    if (local_28 == 0) {
LAB_6807ebfc:
      param_4 = param_4 >> (sbyte)param_1[0x17];
      if (param_3 < *(uint *)(param_1 + 0x22)) {
        uVar2 = (param_3 + param_4) -
                *(uint *)(param_1 + 0x55032) * ((param_3 + param_4) / *(uint *)(param_1 + 0x55032));
      }
      else {
        uVar2 = (param_3 + param_4) - *(uint *)(param_1 + 0x22);
        uVar2 = uVar2 - *(uint *)(param_1 + 0x55032) * (uVar2 / *(uint *)(param_1 + 0x55032));
      }
      local_30 = param_2;
      if (uVar2 < param_4) {
        uVar2 = param_4 - uVar2;
        iVar1 = FUN_680783a2(param_1,*param_5 + (int)param_2,param_3,uVar2);
        local_30 = &local_2c;
        if (iVar1 != 0) goto LAB_6807eb86;
        *param_5 = (local_2c << (sbyte)param_1[0x17]) + *param_5;
        if (local_2c != uVar2) goto LAB_6807eca0;
        param_3 = param_3 + uVar2;
        param_4 = param_4 - uVar2;
      }
      if (param_4 == 0) goto LAB_6807ecdc;
      iVar1 = FUN_68078208(param_1,param_3,&local_28,param_6);
      if (iVar1 != 0) goto LAB_6807eb86;
      FUN_6807f378(*param_5 + (int)param_2,*(undefined4 *)(local_28 + 8),
                   param_4 << (sbyte)param_1[0x17]);
      iVar1 = *param_5;
      param_4 = param_4 << (sbyte)param_1[0x17];
    }
    else {
      uVar2 = (*(int *)(local_28 + 0x1c) + *(int *)(local_28 + 0x14)) - param_3;
      if (uVar2 <= param_4 >> (uint)(byte)param_1[0x17]) {
        FUN_6807f378(param_2,*(undefined4 *)(local_28 + 8),uVar2 << (uint)(byte)param_1[0x17]);
        param_3 = param_3 + uVar2;
        *param_5 = (uVar2 << (sbyte)param_1[0x17]) + *param_5;
        param_4 = param_4 - (uVar2 << (sbyte)param_1[0x17]);
        local_30 = param_2;
        if (param_4 == 0) goto LAB_6807ecdc;
        goto LAB_6807ebfc;
      }
      FUN_6807f378(param_2,*(undefined4 *)(local_28 + 8),param_4);
      iVar1 = *param_5;
      local_30 = param_2;
    }
    *param_5 = iVar1 + param_4;
  }
LAB_6807ecdc:
  iVar1 = 0;
LAB_6807eb86:
  return CONCAT44(local_30,iVar1);
}

