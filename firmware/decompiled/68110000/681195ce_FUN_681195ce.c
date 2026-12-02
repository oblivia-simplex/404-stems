// FUN_681195ce @ 0x681195ce (60 bytes)

void FUN_681195ce(undefined4 param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined1 auStack_18 [2];
  undefined2 uStack_16;
  int iStack_14;
  
  if (param_3 == 0xffff) {
    if (param_2 == 0) {
      uVar1 = 0;
    }
    else {
      if (param_2 != 1) goto FUN_6801c1d8;
      uVar1 = 1;
    }
    prm_set(&DAT_82e009d0,uVar1,param_4,0xffffffff);
  }
FUN_6801c1d8:
  uStack_16 = (undefined2)param_2;
  auStack_18[0] = 0xaa;
  iStack_14 = param_3;
  FUN_67fddec0(auStack_18);
  return;
}

