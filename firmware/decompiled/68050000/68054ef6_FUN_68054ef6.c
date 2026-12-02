// FUN_68054ef6 @ 0x68054ef6 (294 bytes)

undefined8
FUN_68054ef6(undefined4 param_1,uint *param_2,int param_3,uint param_4,uint param_5,uint *param_6)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint *local_30;
  int local_2c;
  uint local_28;
  
  *param_6 = 0;
  local_2c = param_3;
  local_28 = param_4;
  if ((param_4 == 0) && (uVar2 = FUN_6805dce2(param_1), uVar2 <= param_5)) {
    iVar3 = FUN_6805dce2(param_1);
    local_30 = &local_28;
    if ((iVar3 - 1U & param_5) == 0) {
      uVar2 = FUN_6805dd30(param_1);
      iVar3 = FUN_6805f2e4(param_1,param_2,param_3,param_5 >> (uVar2 & 0xff));
      if (iVar3 != 0) goto LAB_68054e80;
      uVar2 = FUN_6805dd30(param_1);
      *param_6 = local_28 << (uVar2 & 0xff);
      uVar2 = FUN_6805dd30(param_1);
      if (param_5 >> (uVar2 & 0xff) != local_28) {
LAB_68054fce:
        iVar3 = 0xb;
        goto LAB_68054e80;
      }
    }
    else {
      uVar2 = FUN_6805dd30(param_1);
      param_5 = param_5 >> (uVar2 & 0xff);
      uVar2 = FUN_6805f360(param_1);
      uVar2 = (param_3 + param_5) - uVar2 * ((param_3 + param_5) / uVar2);
      puVar1 = param_2;
      if (uVar2 < param_5) {
        uVar2 = param_5 - uVar2;
        iVar3 = FUN_6805f2e4(param_1,param_2,param_3,uVar2);
        if (iVar3 != 0) goto LAB_68054e80;
        uVar4 = FUN_6805dd30(param_1);
        *param_6 = local_28 << (uVar4 & 0xff);
        if (local_28 != uVar2) goto LAB_68054fce;
        param_5 = param_5 - uVar2;
        param_3 = param_3 + uVar2;
        puVar1 = local_30;
      }
      local_30 = puVar1;
      if (param_5 != 0) {
        iVar3 = FUN_6805f244(param_1,param_3,&local_2c);
        if (iVar3 != 0) goto LAB_68054e80;
        uVar2 = FUN_6805dd30(param_1);
        FUN_6807f378(*(undefined4 *)(local_2c + 8),*param_6 + (int)param_2,param_5 << (uVar2 & 0xff)
                    );
        iVar3 = FUN_6805f28a(param_1,local_2c);
        if (iVar3 != 0) goto LAB_68054e80;
        uVar2 = FUN_6805dd30(param_1);
        *param_6 = (param_5 << (uVar2 & 0xff)) + *param_6;
      }
    }
  }
  else {
    iVar3 = FUN_6805f244(param_1,param_3,&local_2c);
    local_30 = param_2;
    if (iVar3 != 0) goto LAB_68054e80;
    FUN_6807f378(*(int *)(local_2c + 8) + param_4,param_2,param_5);
    iVar3 = FUN_6805f28a(param_1,local_2c);
    if (iVar3 != 0) goto LAB_68054e80;
    *param_6 = param_5;
  }
  iVar3 = 0;
LAB_68054e80:
  return CONCAT44(local_30,iVar3);
}

