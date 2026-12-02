// FUN_680b0110 @ 0x680b0110 (206 bytes)

void FUN_680b0110(int *param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  FUN_68144090(param_1 + 0xf);
  (**(code **)(*param_1 + 4))(param_1,param_2);
  uVar1 = 1;
  if (param_3 != 0) {
    uVar1 = 2;
  }
  *(undefined2 *)(param_1 + 9) = uVar1;
  param_1[0xd] = 0;
  param_1[0x70] = 0;
  param_1[0x71] = 0;
  param_1[0x72] = 0;
  param_1[0x73] = 0;
  param_1[0x74] = 0;
  param_1[0x75] = 0;
  param_1[0x76] = -1;
  param_1[0x77] = -1;
  thunk_EXT_FUN_0000f89e(0x80597a88,0x60000);
  param_1[0x6d] = -0x7fa68578;
  FUN_6814a3c8(param_1 + 0x6e);
  if (param_4 == 0) {
    uVar4 = 0x2c;
  }
  else {
    uVar4 = 0x18000;
    if ((short)param_1[9] == 2) {
      uVar4 = 0x30000;
    }
  }
  uVar2 = FUN_680a3478(param_1[0x6b],param_1[0x6d],uVar4);
  FUN_68019308();
  if (uVar2 == uVar4) {
    iVar3 = FUN_68144800(0x82e0e71c,uVar4 >> 10);
    if (-1 < iVar3) {
      return;
    }
    thunk_EXT_FUN_0000e668(0x8023cdbf,iVar3);
    return;
  }
  thunk_EXT_FUN_0000e668(0x8023cdd2,uVar2,uVar4,param_1[0x6b]);
  return;
}

