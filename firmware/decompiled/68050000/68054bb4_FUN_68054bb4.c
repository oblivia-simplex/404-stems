// FUN_68054bb4 @ 0x68054bb4 (92 bytes)

undefined8 FUN_68054bb4(undefined4 *param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int local_20;
  
  local_20 = 0;
  iVar2 = param_2;
  if (((param_3 == 0) || (param_4 == 0)) || (param_5 == 0)) {
    iVar1 = -3;
  }
  else {
    iVar1 = FUN_68054cda(&local_20,param_1);
    if (-1 < iVar1) {
      if ((int)((uint)*(byte *)(local_20 + 4) << 0x1e) < 0) {
        iVar1 = FUN_68055900(*param_1,local_20,param_2,param_3,param_4,param_5);
        iVar2 = param_4;
        if (-1 < iVar1) {
          iVar1 = iVar1 + 6000;
          goto LAB_68054bfa;
        }
      }
      else {
        iVar1 = -1;
      }
    }
  }
  iVar1 = iVar1 + -6000;
LAB_68054bfa:
  return CONCAT44(iVar2,iVar1);
}

