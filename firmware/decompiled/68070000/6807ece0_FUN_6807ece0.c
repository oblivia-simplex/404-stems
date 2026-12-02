// FUN_6807ece0 @ 0x6807ece0 (148 bytes)

int FUN_6807ece0(ushort *param_1,int param_2,undefined4 param_3,int param_4,uint param_5,
                uint *param_6,int param_7,undefined4 param_8)

{
  int iVar1;
  int local_28;
  
  if ((((param_1 == (ushort *)0x0) || (param_2 == 0)) || (param_6 == (uint *)0x0)) ||
     ((param_5 == 0 || (*param_1 <= param_5)))) {
    iVar1 = 10;
  }
  else {
    *param_6 = 0;
    if ((((param_1[0x55044] & 1) == 0) ||
        (local_28 = param_4, iVar1 = FUN_67ff86da(param_1), iVar1 == 0)) ||
       ((int)((uint)param_1[0x55044] << 0x17) < 0)) {
      iVar1 = 9;
    }
    else {
      if (param_7 == 0) {
        iVar1 = FUN_6807821c(param_1,param_3,&local_28,param_8);
      }
      else {
        iVar1 = FUN_68078230();
      }
      if (iVar1 == 0) {
        FUN_6807f378(*(int *)(local_28 + 8) + param_4,param_2,param_5);
        FUN_68077d5c(param_1,local_28,1);
        iVar1 = FUN_680783fc(param_1,local_28,param_8);
        if (iVar1 == 0) {
          *param_6 = param_5;
        }
      }
    }
  }
  return iVar1;
}

