// FUN_6806a514 @ 0x6806a514 (294 bytes)

int FUN_6806a514(undefined4 param_1,uint *param_2,uint *param_3,uint *param_4,undefined4 param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint local_5c;
  uint local_58;
  uint uStack_54;
  uint local_4c;
  uint local_48;
  uint local_44;
  undefined4 local_34;
  uint *puStack_30;
  uint *puStack_2c;
  uint *puStack_28;
  
  if (param_3 == (uint *)0x0) {
LAB_6806a59e:
    iVar4 = 10;
  }
  else {
    local_5c = *param_2;
    local_58 = param_2[1];
    uStack_54 = param_2[2];
    local_34 = param_1;
    puStack_30 = param_2;
    puStack_2c = param_3;
    puStack_28 = param_4;
    uVar3 = FUN_6807b7d8(&local_5c);
    FUN_6807b7d4(param_3,uVar3);
    *param_3 = 0;
    if (param_4 != (uint *)0x0) {
      FUN_6807b7d4(param_4,uVar3);
      *param_4 = 0;
    }
    iVar4 = FUN_6807b996(&local_5c,&DAT_6806a5d4,1,1,1);
    if (iVar4 == 0) {
      FUN_6807b7e8(&local_5c,2);
      iVar4 = FUN_6807b996(&local_5c,&DAT_6806a5b4,1,0,1);
      if (((iVar4 != 0) && (iVar4 = FUN_6807b996(&local_5c,&DAT_6806a5b8,1,0,1), iVar4 != 0)) &&
         (iVar4 = FUN_6807b996(&local_5c,&DAT_6806a5c0,1,0,1), iVar4 != 0)) goto LAB_6806a59e;
    }
    uVar2 = local_5c;
    local_48 = local_5c;
    local_4c = local_5c;
    local_44 = uVar3;
    iVar4 = FUN_6806a338(local_34,&local_4c,param_5);
    if (iVar4 == 0) {
      if (((local_4c == 0) || (iVar4 = FUN_6807b880(&local_4c), iVar4 == 0)) ||
         (local_58 < local_48)) {
LAB_6806a666:
        iVar4 = 2;
      }
      else {
        while (uVar5 = uVar2, uVar1 = local_44, uVar2 = local_48, uVar3 = local_4c,
              iVar4 = FUN_6807b996(&local_4c,&DAT_6806a5c0,2,0,1), uVar6 = uVar2, iVar4 != 0) {
          iVar4 = FUN_6806a338(local_34,&local_4c,param_5);
          if (iVar4 != 0) {
            return iVar4;
          }
          iVar4 = FUN_6807b880(&local_4c);
          if (iVar4 == 0) goto LAB_6806a666;
          uVar6 = uVar5;
          if ((local_58 < local_48) || (local_4c == 0)) break;
        }
        *param_3 = local_5c;
        param_3[1] = uVar6;
        if (param_4 != (uint *)0x0) {
          param_4[2] = uVar1;
          *param_4 = uVar3;
          param_4[1] = uVar2;
        }
        iVar4 = 0;
      }
    }
  }
  return iVar4;
}

