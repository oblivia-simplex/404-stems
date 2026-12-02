// FUN_680bb380 @ 0x680bb380 (336 bytes)

void FUN_680bb380(int *param_1)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_e4 [180];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined2 uStack_28;
  undefined1 uStack_26;
  
  FUN_68088018(param_1,0x80244ace,0xffffff9e);
  uVar2 = FUN_6809e3a0(auStack_e4,param_1[0x300]);
  FUN_6809dad8(uVar2,0xffffff,0);
  FUN_68091eb8(auStack_e4,0xffffffff);
  FUN_6809db98(auStack_e4,0x1d);
  FUN_6809dad8(auStack_e4,0xffffff,0);
  uStack_28 = 0x4b;
  uStack_2c = 0x43415454;
  uStack_30 = 0x413a3143;
  FUN_6809aa60(auStack_e4,0x16,2,&uStack_30);
  uStack_2c = 0x444c4f;
  uStack_30 = 0x483a3243;
  FUN_6809aa60(auStack_e4,0x3f,2,&uStack_30);
  uStack_28 = 0x4553;
  uStack_26 = 0;
  uStack_2c = 0x41454c45;
  uStack_30 = 0x523a3343;
  FUN_6809aa60(auStack_e4,0x69,2,&uStack_30);
  FUN_68085318(&DAT_82e0d748);
  FUN_68085318(&DAT_82e0dea0);
  iVar3 = (**(code **)(*param_1 + 0x14c))(param_1);
  param_1[0x69e] = iVar3;
  sVar1 = (**(code **)(*param_1 + 0x14c))(param_1);
  iVar3 = prm_get(&DAT_82e009d0,0x67,(int)sVar1);
  param_1[0x69c] = iVar3;
  sVar1 = (**(code **)(*param_1 + 0x14c))(param_1);
  iVar3 = prm_get(&DAT_82e009d0,0x68,(int)sVar1);
  param_1[0x69d] = iVar3;
  (**(code **)(*param_1 + 0xcc))(param_1);
                    /* "0, 33, 128, 19, WAVE_EDIT" */
  iVar3 = FUN_6808a4d8(param_1 + 0xe,1,0x800576d1,s_0__33__128__19__WAVE_EDIT_680bb4d0);
  param_1[0x69b] = iVar3;
  FUN_6809e3e0(auStack_e4);
  return;
}

