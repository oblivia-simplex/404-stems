// FUN_680cbcc8 @ 0x680cbcc8 (324 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680cbcc8(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_d8 [180];
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  
                    /* "G:/xpage/work1/pages/waveedit2" */
  (**(code **)(*param_1 + 0x140))(param_1,0,0,s_G__xpage_work1_pages_waveedit2_680cbe0c);
  uVar1 = FUN_6809e3a0(auStack_d8,param_1[0x300]);
  FUN_6809db98(uVar1,0x1d);
  FUN_6809dad8(auStack_d8,0xffffff,0);
  uStack_20 = 0x4328564f;
  uStack_24 = 0x4d3a3143;
  uStack_1c = 0x29;
  FUN_6809dba0(auStack_d8,4,2,&uStack_24);
  uStack_24 = 0x4d3a3243;
  uStack_20 = 0x4d28564f;
  uStack_1c = 0x29;
  FUN_6809aa60(auStack_d8,0x3f,2,&uStack_24);
  uStack_20 = 0x4d284c45;
  uStack_24 = 0x533a3343;
  uStack_1c = 0x29;
  FUN_6809aa60(auStack_d8,0x68,2,&uStack_24);
  prm_set(&DAT_82e009d0,0xa2,0,0);
  iVar2 = prm_get(&DAT_82e009d0,0xa5,0xffffffff);
  prm_set(&DAT_82e009d0,0xa5,0,0xffffffff);
  _DAT_802496f0 = 0xffff;
  if (param_1[0x69b] != 0) {
    FUN_68083ec0(param_1[0x69b],iVar2 != 0,1);
    FUN_68095ad8(param_1[0x69b]);
  }
  FUN_68085318(&DAT_82e0d748);
  FUN_68085318(&DAT_82e0dea0);
                    /* "0, 9, 128, 43, WAVE_CHOP" */
  iVar2 = func_0x68083500(param_1 + 0xe,0x800552f1,s_0__9__128__43__WAVE_CHOP_680cbe2c);
  param_1[0x69b] = iVar2;
  (**(code **)(*param_1 + 0xcc))(param_1);
  FUN_6809e3e0(auStack_d8);
  return;
}

