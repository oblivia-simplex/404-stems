// FUN_680ece38 @ 0x680ece38 (298 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_680ece38(int *param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  if (param_2 == 0) {
    piVar4 = param_1 + 0x69d;
    if (_DAT_80591c18 - 1U < 2) {
      if ((param_1[0x69f] != 0) && (iVar2 = FUN_680800b0(param_1[0x69f],param_3), iVar2 == 0)) {
        FUN_67fe51f0();
        uVar1 = FUN_68087d80(param_1,0);
                    /* "Select Favorite" */
        FUN_68099ab0(s_Select_Favorite_1_16_680ecf68,uVar1);
        return 1;
      }
    }
    else {
      if (_DAT_80591c18 == 4) {
        if ((char)param_1[0x6a1] == '\0') {
          if (param_3 < 0) {
            uVar1 = 0x3d;
          }
          else {
            uVar1 = 0x3e;
          }
          (**(code **)(*param_1 + 0xd8))(param_1,uVar1);
        }
        else {
          piVar3 = (int *)*piVar4;
          if ((piVar3 != (int *)0x0) && ((char)piVar3[0x15] != '\0')) goto LAB_680eceee;
        }
        FUN_680a2b80(0x82e01144,0x40,*(undefined4 *)(*piVar4 + 0xb0),0);
        _DAT_802496f0 = _DAT_802496f0 | 4;
        return 1;
      }
      if (_DAT_80591c18 == 0) {
        iVar2 = param_1[0x69e];
        if (iVar2 != 0) {
          if ((*(char *)(iVar2 + 0x1b74) != '\0') && (*(int *)(iVar2 + 0x1b70) == 2)) {
            FUN_6807baa8(&DAT_80591adc,0x2c,param_3,0,0xffffffff);
          }
          FUN_68095ad8(iVar2);
          return 1;
        }
      }
      else {
        if ((char)param_1[0x6a1] == '\0') {
          if (param_3 < 0) {
            uVar1 = 0x3d;
          }
          else {
            uVar1 = 0x3e;
          }
          (**(code **)(*param_1 + 0xd8))(param_1,uVar1);
          return 1;
        }
        piVar3 = (int *)*piVar4;
        if ((piVar3 != (int *)0x0) && ((char)piVar3[0x15] != '\0')) {
LAB_680eceee:
          uVar1 = FUN_6809f9e0(0x2a);
          (**(code **)(*piVar3 + 0x138))(piVar3,param_3,uVar1);
          return 1;
        }
      }
    }
  }
  return 1;
}

