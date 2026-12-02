// FUN_6807ed74 @ 0x6807ed74 (324 bytes)

undefined8
FUN_6807ed74(ushort *param_1,uint *param_2,uint param_3,uint param_4,int *param_5,int param_6,
            undefined4 param_7)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint *local_30;
  uint local_2c;
  uint local_28;
  
  local_30 = param_2;
  if ((((param_1 == (ushort *)0x0) || (param_2 == (uint *)0x0)) || (param_5 == (int *)0x0)) ||
     ((*param_5 = 0, param_4 == 0 || (param_4 < *param_1)))) {
    iVar2 = 10;
    goto LAB_6807eb86;
  }
  if ((((param_1[0x55044] & 1) == 0) ||
      (local_2c = param_3, local_28 = param_4, iVar2 = FUN_67ff86da(param_1), iVar2 == 0)) ||
     ((int)((uint)param_1[0x55044] << 0x17) < 0)) {
    iVar2 = 9;
    goto LAB_6807eb86;
  }
  local_30 = &local_28;
  if ((*param_1 - 1 & param_4 & 0xffff) == 0) {
    iVar2 = FUN_68078434(param_1,param_2,param_3,param_4 >> (sbyte)param_1[0x17]);
    if (iVar2 != 0) goto LAB_6807eb86;
    *param_5 = local_28 << (sbyte)param_1[0x17];
    if (param_4 >> (sbyte)param_1[0x17] != local_28) {
LAB_6807ee52:
      iVar2 = 0x11;
      goto LAB_6807eb86;
    }
  }
  else {
    param_4 = param_4 >> (sbyte)param_1[0x17];
    if (param_3 < *(uint *)(param_1 + 0x22)) {
      uVar3 = (param_3 + param_4) -
              *(uint *)(param_1 + 0x55032) * ((param_3 + param_4) / *(uint *)(param_1 + 0x55032));
    }
    else {
      uVar3 = (param_3 + param_4) - *(uint *)(param_1 + 0x22);
      uVar3 = uVar3 - *(uint *)(param_1 + 0x55032) * (uVar3 / *(uint *)(param_1 + 0x55032));
    }
    puVar1 = param_2;
    if (uVar3 < param_4) {
      uVar3 = param_4 - uVar3;
      iVar2 = FUN_68078434(param_1,param_2,param_3,uVar3);
      if (iVar2 != 0) goto LAB_6807eb86;
      *param_5 = local_28 << (sbyte)param_1[0x17];
      if (local_28 != uVar3) goto LAB_6807ee52;
      param_3 = param_3 + uVar3;
      param_4 = param_4 - uVar3;
      puVar1 = local_30;
    }
    local_30 = puVar1;
    if (param_4 != 0) {
      if (param_6 == 0) {
        iVar2 = FUN_6807821c(param_1,param_3,&local_2c,param_7);
      }
      else {
        iVar2 = FUN_68078230();
      }
      if (iVar2 != 0) goto LAB_6807eb86;
      FUN_6807f378(*(undefined4 *)(local_2c + 8),*param_5 + (int)param_2,
                   param_4 << (uint)(byte)param_1[0x17]);
      FUN_68077d5c(param_1,local_2c,param_4);
      iVar2 = FUN_680783fc(param_1,local_2c,param_7);
      if (iVar2 != 0) goto LAB_6807eb86;
      *param_5 = *param_5 + (param_4 << (sbyte)param_1[0x17]);
    }
  }
  iVar2 = 0;
LAB_6807eb86:
  return CONCAT44(local_30,iVar2);
}

