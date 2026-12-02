// FUN_68100af0 @ 0x68100af0 (162 bytes)

void FUN_68100af0(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 local_18;
  undefined2 local_14;
  
  iVar1 = FUN_680940a0();
  if (iVar1 != 0) {
    FUN_6808d878(param_1,0,param_2,param_3);
    return;
  }
  iVar1 = FUN_6809f9e0(0x2a);
  if (iVar1 == 0) {
    if (param_2 != 0x13) {
      iVar1 = prm_get(&DAT_82e009d0,0xd6,0xffffffff);
      if (iVar1 != 0) {
        local_18 = 0x320000;
        local_14 = 0xffff;
        iVar1 = FUN_6809f890(0x82e02518,&local_18);
        if (iVar1 != 0x25) goto LAB_68100b88;
      }
      FUN_6808d878(param_1,0,param_2,param_3);
      return;
    }
  }
  else {
    local_18 = 0x320000;
    local_14 = 0xffff;
    iVar1 = FUN_6809f890(0x82e02518,&local_18);
    if (iVar1 != 0x25) {
LAB_68100b88:
      FUN_680212d0(param_2,0);
      return;
    }
  }
  return;
}

