// FUN_680ccad0 @ 0x680ccad0 (166 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_680ccad0(int *param_1,int param_2,int param_3)

{
  if (param_2 == 0x19) {
    if (param_3 == 2) {
      FUN_680a34b8();
    }
    else if (param_3 == 1) {
      FUN_680cb668(param_1,param_1[0x6a2]);
      return 1;
    }
  }
  else if (param_2 == 0x18) {
    if (param_3 == 2) {
LAB_680ccb68:
      FUN_680a34b8();
      return 1;
    }
    if (param_3 == 1) {
      _DAT_80245a4c = 1;
      FUN_68096e48();
      return 1;
    }
  }
  else if (param_2 == 0x17) {
    if (param_3 == 2) {
      FUN_6808a910(param_1 + 0xe,2,1);
      param_1[0x69d] = 0;
      goto LAB_680ccb68;
    }
    if (param_3 == 1) {
      FUN_6809e748(0x82dfd314,0xb,0);
      prm_set(&DAT_82e009d0,0xa3,0,0xffffffff);
      (**(code **)(*param_1 + 0x14c))(param_1);
      FUN_68010220();
      return 1;
    }
  }
  return 1;
}

