// FUN_680af920 @ 0x680af920 (176 bytes)

void FUN_680af920(int *param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_68144090(param_1 + 0xf);
  (**(code **)(*param_1 + 4))(param_1,param_2);
  uVar1 = 1;
  if (param_3 != 0) {
    uVar1 = 2;
  }
  *(undefined2 *)(param_1 + 9) = uVar1;
  uVar1 = 0;
  param_1[0xd] = 0;
  param_1[0x70] = 0;
  param_1[0x71] = 0;
  param_1[0x72] = 0;
  param_1[0x73] = 0;
  thunk_EXT_FUN_0000f89e(0x80596a88,0x1000);
  param_1[0x6e] = -0x7fa69578;
  FUN_6814a3c8(param_1 + 0x6f);
  param_1[0x84] = -100000;
  param_1[0x85] = -1;
  if (param_4 == 0) {
    uVar3 = 0x200;
  }
  else {
    uVar3 = 0x18000;
    if ((short)param_1[9] == 2) {
      uVar3 = 0x800;
    }
  }
  func_0x68098876(param_1,param_1[0x6e],uVar3);
  param_1[0x80] = 0;
  param_1[0x81] = 0;
  param_1[0x82] = -1;
  param_1[0x83] = -1;
  *(undefined1 *)(param_1 + 0x6b) = 0;
  iVar2 = sys_get(&DAT_80591adc,0x1d,0);
  if (iVar2 - 1U < 10) {
    uVar1 = *(undefined2 *)((iVar2 - 1U) * 2 + 0x680af9d4);
  }
  *(undefined2 *)(param_1 + 0x7e) = uVar1;
  return;
}

