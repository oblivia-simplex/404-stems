// FUN_68139a78 @ 0x68139a78 (244 bytes)

void FUN_68139a78(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_148 [100];
  undefined1 auStack_e4 [180];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined1 uStack_28;
  
                    /* "G:/xpage/work1/pages/waveedit2" */
  (**(code **)(*param_1 + 0x140))(param_1,0,0,s_G__xpage_work1_pages_waveedit2_68139b6c);
  uVar1 = FUN_6809e3a0(auStack_e4,param_1[0x300]);
  FUN_6809db98(uVar1,0x1d);
  FUN_6809dad8(auStack_e4,0xffffff,0);
  uStack_2c = 0x54524154;
  uStack_30 = 0x533a3143;
  uStack_28 = 0;
  FUN_6809aa60(auStack_e4,0x16,2,&uStack_30);
  uStack_2c = CONCAT13(uStack_2c._3_1_,0x444e);
  uStack_30 = 0x453a3343;
  FUN_6809aa60(auStack_e4,0x69,2,&uStack_30);
                    /* "0, 9, 128, 43,WAVE_EDIT_BACKSAMPLING, %d" */
  thunk_EXT_FUN_0000e680(auStack_148,s_0__9__128__43_WAVE_EDIT_BACKSAMP_68139b8c,param_1[0x6a3]);
  iVar2 = FUN_6808a4d8(param_1 + 0xe,0,0x800552f1,auStack_148);
  param_1[0x69b] = iVar2;
  (**(code **)(*param_1 + 0xcc))(param_1);
  iVar2 = param_1[0x69b];
  FUN_680875a0(0x82e024d8);
  FUN_68085318(&DAT_82e0d748);
  FUN_68085318(&DAT_82e0dea0);
  *(undefined1 *)(iVar2 + 0x554) = 1;
  FUN_6809e3e0(auStack_e4);
  return;
}

