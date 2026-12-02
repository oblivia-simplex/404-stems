// FUN_680be878 @ 0x680be878 (498 bytes)

undefined4 FUN_680be878(int *param_1,int param_2,undefined4 param_3)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar2 = FUN_68093ee0();
  if (iVar2 == 0) {
    if (param_1[0x6a3] == 0) {
      if (param_2 == 3) {
        iVar2 = (**(code **)(*param_1 + 0x164))(param_1,3,param_3);
        uVar3 = 3;
        goto LAB_680be940;
      }
      if (param_2 == 2) {
        if (DAT_80591b5c == '\0') {
          iVar2 = prm_get(&DAT_82e009d0,0xbf,0xffffffff);
          if (iVar2 != 1) {
            iVar2 = prm_get(&DAT_82e009d0,0x77,0xffffffff);
            if (iVar2 == 1) {
              uVar3 = (**(code **)(*param_1 + 0x14c))(param_1);
              iVar2 = prj_get_param(0x82e2cd08,0x6e,uVar3);
              if (iVar2 != 0) {
                return 1;
              }
              iVar4 = FUN_6809f9e0(0x2a);
              iVar2 = (**(code **)(*param_1 + 0x164))(param_1,2,param_3);
              if (iVar4 != 0) {
                (**(code **)(*param_1 + 0x15c))(param_1,iVar2,1,0);
                return 1;
              }
              uVar3 = 2;
            }
            else {
              FUN_6809f9e0(0x2a);
              sVar1 = (**(code **)(*param_1 + 0x164))(param_1,2,param_3);
              uVar3 = 2;
              iVar2 = (int)sVar1;
            }
            goto LAB_680be940;
          }
        }
        else {
          iVar2 = FUN_6809f9e0(0x2a);
          if (iVar2 == 0) {
            iVar2 = (**(code **)(*param_1 + 0x164))(param_1,2,param_3);
            uVar3 = 2;
LAB_680be940:
            FUN_680870b0(param_1 + 0x69b,iVar2,uVar3,0);
            return 1;
          }
        }
      }
      else {
        if (param_2 != 1) {
          return 0;
        }
        if (DAT_80591b5c == '\0') {
          uVar3 = (**(code **)(*param_1 + 0x14c))(param_1);
          iVar2 = prj_get_param(0x82e2cd08,0x6e,uVar3);
          if (iVar2 == 0) {
            uVar3 = (**(code **)(*param_1 + 0x164))(param_1,1,param_3);
            iVar2 = FUN_6809f9e0(0x2a);
            if (iVar2 != 0) {
              (**(code **)(*param_1 + 0x15c))(param_1,uVar3,1,0);
              return 1;
            }
            FUN_680870b0(param_1 + 0x69b,uVar3,1,0);
            return 1;
          }
        }
        else {
          iVar2 = FUN_6809f9e0(0x2a);
          if (iVar2 == 0) {
            uVar3 = (**(code **)(*param_1 + 0x164))(param_1,1,param_3);
            FUN_680870b0(param_1 + 0x69b,uVar3,1,0);
            return 1;
          }
        }
      }
    }
  }
  else {
    FUN_68091af0(param_1,param_2,param_3);
  }
  return 1;
}

