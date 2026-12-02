// FUN_68054d2c @ 0x68054d2c (410 bytes)

undefined8
FUN_68054d2c(undefined4 param_1,uint *param_2,int param_3,uint param_4,uint param_5,uint *param_6)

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
  if ((param_4 != 0) || (uVar2 = FUN_6805dce2(param_1), param_5 < uVar2)) {
    iVar3 = FUN_6805f23a(param_1,param_3,&local_2c);
    local_30 = param_2;
    if (iVar3 != 0) goto LAB_68054e80;
    FUN_6807f378(param_2,*(int *)(local_2c + 8) + param_4,param_5);
    *param_6 = param_5;
    puVar1 = param_2;
    goto LAB_68054ec2;
  }
  iVar3 = FUN_6805dce2(param_1);
  local_30 = &local_28;
  if ((iVar3 - 1U & param_5) == 0) {
    uVar2 = FUN_6805dd30(param_1);
    iVar3 = FUN_6805f250(param_1,param_2,param_3,param_5 >> (uVar2 & 0xff));
    if (iVar3 != 0) goto LAB_68054e80;
    uVar2 = FUN_6805dd30(param_1);
    *param_6 = (local_28 << (uVar2 & 0xff)) + *param_6;
    uVar2 = FUN_6805dd30(param_1);
    puVar1 = local_30;
    if (param_5 >> (uVar2 & 0xff) == local_28) goto LAB_68054ec2;
LAB_68054e7e:
    iVar3 = 0xb;
    goto LAB_68054e80;
  }
  local_2c = FUN_6805f2fa(param_1,param_3);
  if (local_2c == 0) {
LAB_68054e2e:
    puVar1 = param_2;
    if (param_5 != 0) {
      uVar2 = FUN_6805dd30(param_1);
      param_5 = param_5 >> (uVar2 & 0xff);
      uVar2 = FUN_6805f360(param_1);
      uVar2 = (param_3 + param_5) - uVar2 * ((param_3 + param_5) / uVar2);
      puVar1 = param_2;
      if (uVar2 < param_5) {
        uVar2 = param_5 - uVar2;
        iVar3 = FUN_6805f250(param_1,*param_6 + (int)param_2,param_3,uVar2);
        if (iVar3 != 0) goto LAB_68054e80;
        uVar4 = FUN_6805dd30(param_1);
        *param_6 = (local_28 << (uVar4 & 0xff)) + *param_6;
        if (local_28 != uVar2) goto LAB_68054e7e;
        param_5 = param_5 - uVar2;
        param_3 = param_3 + uVar2;
        puVar1 = local_30;
      }
      local_30 = puVar1;
      puVar1 = local_30;
      if (param_5 != 0) {
        iVar3 = FUN_6805f23a(param_1,param_3,&local_2c);
        if (iVar3 != 0) goto LAB_68054e80;
        uVar2 = FUN_6805dd30(param_1);
        FUN_6807f378(*param_6 + (int)param_2,*(undefined4 *)(local_2c + 8),param_5 << (uVar2 & 0xff)
                    );
        uVar2 = FUN_6805dd30(param_1);
        param_5 = (param_5 << (uVar2 & 0xff)) + *param_6;
        goto LAB_68054ec0;
      }
    }
  }
  else {
    uVar4 = (*(int *)(local_2c + 0x14) + *(int *)(local_2c + 0x18)) - param_3;
    uVar2 = FUN_6805dd30(param_1);
    if (uVar4 <= param_5 >> (uVar2 & 0xff)) {
      uVar2 = FUN_6805dd30(param_1);
      FUN_6807f378(param_2,*(undefined4 *)(local_2c + 8),uVar4 << (uVar2 & 0xff));
      uVar2 = FUN_6805dd30(param_1);
      *param_6 = (uVar4 << (uVar2 & 0xff)) + *param_6;
      uVar2 = FUN_6805dd30(param_1);
      param_5 = param_5 - (uVar4 << (uVar2 & 0xff));
      param_3 = param_3 + uVar4;
      goto LAB_68054e2e;
    }
    uVar2 = FUN_6805dd30(param_1);
    if (uVar4 <= param_5 >> (uVar2 & 0xff)) goto LAB_68054e2e;
    FUN_6807f378(param_2,*(undefined4 *)(local_2c + 8),param_5);
    param_5 = *param_6 + param_5;
    local_30 = param_2;
LAB_68054ec0:
    *param_6 = param_5;
    puVar1 = local_30;
  }
LAB_68054ec2:
  local_30 = puVar1;
  iVar3 = 0;
LAB_68054e80:
  return CONCAT44(local_30,iVar3);
}

