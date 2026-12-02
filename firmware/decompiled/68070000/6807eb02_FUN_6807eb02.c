// FUN_6807eb02 @ 0x6807eb02 (98 bytes)

int FUN_6807eb02(ushort *param_1,int param_2,undefined4 param_3,int param_4,uint param_5,
                uint *param_6,undefined4 param_7)

{
  int iVar1;
  int local_28;
  
  iVar1 = DAT_6807ee58;
  if ((((param_1 == (ushort *)0x0) || (param_2 == 0)) || (param_6 == (uint *)0x0)) ||
     ((param_5 == 0 || (*param_1 <= param_5)))) {
    iVar1 = 10;
  }
  else {
    *param_6 = 0;
    if (((*(byte *)(iVar1 + (int)param_1) & 1) == 0) ||
       (local_28 = param_4, iVar1 = FUN_67ff86da(param_1), iVar1 == 0)) {
      iVar1 = 9;
    }
    else {
      iVar1 = FUN_68078208(param_1,param_3,&local_28,param_7);
      if (iVar1 == 0) {
        FUN_6807f378(param_2,*(int *)(local_28 + 8) + param_4,param_5);
        iVar1 = 0;
        *param_6 = param_5;
      }
    }
  }
  return iVar1;
}

