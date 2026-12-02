// FUN_680e2618 @ 0x680e2618 (354 bytes)

void FUN_680e2618(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_78 [64];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined2 uStack_2c;
  undefined1 uStack_2a;
  
  iVar1 = FUN_6809ef98(0x82e01144,0xac,0);
  param_1[0x6a2] = iVar1;
  FUN_6809dad8(param_1[0xd],0xffffff,0);
  FUN_68091eb8(param_1[0xd],0xffffffff);
  FUN_6809db98(param_1[0xd],0x1d);
  param_1[0x6a3] = 0x17;
  if (param_1[0x6a2] == 0) {
    param_1[0x6a3] = 0x1f;
    uStack_34 = 0x5020454d;
    uStack_30 = 0x454a4f52;
    uStack_2c = 0x5443;
    uStack_2a = 0;
  }
  else {
    uStack_2c = 0x45;
    uStack_30 = 0x4c504d41;
    uStack_34 = 0x5320454d;
  }
  uStack_38 = 0x414e4552;
  FUN_6809dba0(param_1[0xd],10,5,&uStack_38);
                    /* "%d, %d, %d, %d, %d, %d, %d %d" */
  iVar1 = FUN_6808a4d8(param_1 + 0xe,2,0x800580e9,s__d___d___d___d___d___d___d__d_680e277c,5,0xf,
                       0x76,0x31,0xe,0,0,param_1[0x6a3]);
  param_1[0x6a0] = iVar1;
  if (param_1[0x6a2] == 0) {
    prm_value_text(&DAT_82e009d0,auStack_78,0x103,0xffffffff,0xffffffff);
  }
  else {
    uVar2 = (**(code **)(*param_1 + 0x14c))(param_1);
    prm_value_text(&DAT_82e009d0,auStack_78,0x81,uVar2,0xffffffff);
  }
  FUN_68132f28(param_1[0x6a0],auStack_78,0,param_1[0x6a3]);
  *(undefined1 *)(param_1[0x6a0] + 0x4bd) = 1;
  FUN_68095ad8();
  FUN_68074628(param_1[0x6a0],0);
  (**(code **)param_1[0x69b])(param_1 + 0x69b,0,0,0);
  return;
}

