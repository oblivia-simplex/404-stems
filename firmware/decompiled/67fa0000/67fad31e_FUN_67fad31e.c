// FUN_67fad31e @ 0x67fad31e (296 bytes)

int FUN_67fad31e(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  int local_38;
  int *piStack_34;
  int iStack_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  
  iVar3 = *param_1;
  piStack_34 = param_1;
  iStack_30 = param_2;
  local_2c = param_3;
  uStack_28 = param_4;
  iVar1 = FUN_67fa5898(param_1[0x19],param_4);
  if (iVar1 < 0) {
    uVar4 = 6;
    uVar6 = 0x1506;
    uVar2 = 1;
  }
  else {
    uVar5 = 0;
    do {
      if ((*(uint *)(iVar3 + 0x24) & 1) == 0) {
        iVar1 = 0;
      }
      else {
        iVar1 = FUN_67fa877c(1);
        if (iVar1 == 0) {
          iVar1 = -0x32;
        }
      }
      uVar5 = uVar5 + 1;
    } while ((uVar5 < 1000) && (iVar1 == -0x32));
    if (iVar1 != 0) {
      return iVar1;
    }
    if (param_2 << 10 < 0) {
      uVar5 = 0;
      do {
        if (*(int *)(iVar3 + 0x24) << 0x1e < 0) {
          iVar1 = FUN_67fa877c(1);
          if (iVar1 == 0) {
            iVar1 = -0x32;
          }
        }
        else {
          iVar1 = 0;
        }
        uVar5 = uVar5 + 1;
      } while ((uVar5 < 1000) && (iVar1 == -0x32));
      if (iVar1 != 0) {
        return iVar1;
      }
      if (param_2 << 10 < 0) {
        uVar5 = 0;
        do {
          if (*(int *)(iVar3 + 0x24) << 0x1d < 0) {
            iVar1 = FUN_67fa877c(1);
            if (iVar1 == 0) {
              iVar1 = -0x32;
            }
          }
          else {
            iVar1 = 0;
          }
          uVar5 = uVar5 + 1;
        } while ((uVar5 < 1000) && (iVar1 == -0x32));
        if (iVar1 != 0) {
          return iVar1;
        }
      }
    }
    FUN_67fad2be(param_1,&local_38);
    if (local_38 << 0x1e < 0) {
      if (param_5 == 1) {
        uVar5 = *(uint *)(iVar3 + 0x48) | 0x10;
      }
      else {
        uVar5 = *(uint *)(iVar3 + 0x48) & 0xffffffef;
      }
      *(uint *)(iVar3 + 0x48) = uVar5;
      *(undefined4 *)(iVar3 + 8) = local_2c;
      *(int *)(iVar3 + 0xc) = param_2;
      return 0;
    }
    iVar1 = -0x3a;
    uVar4 = 5;
    uVar6 = 0x1551;
    uVar2 = 2;
  }
                    /* "sdd" */
  FUN_67fb277e(1,s_sdd_67fad0f8,0,uVar2,uVar4,iVar1,2,uVar6,&DAT_67fad0f4,param_1 + 0x1b);
  return iVar1;
}

