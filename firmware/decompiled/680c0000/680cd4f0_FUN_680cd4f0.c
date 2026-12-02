// FUN_680cd4f0 @ 0x680cd4f0 (218 bytes)

void FUN_680cd4f0(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined1 auStack_d8 [180];
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined1 uStack_1c;
  
                    /* "G:/xpage/work1/pages/waveedit2" */
  (**(code **)(*param_1 + 0x140))(param_1,0,0,s_G__xpage_work1_pages_waveedit2_680cd5cc);
  uVar1 = FUN_6809e3a0(auStack_d8,param_1[0x300]);
  FUN_6809db98(uVar1,0x1d);
  FUN_6809dad8(auStack_d8,0xffffff,0);
  uStack_e0 = 0x80;
  uStack_dc = 10;
  uStack_e8 = 0;
  uStack_e4 = 0;
  FUN_68094040(auStack_d8,&uStack_e8);
  uStack_1c = 0;
  uStack_20 = 0x54524154;
  uStack_24 = 0x533a3143;
  FUN_6809aa60(auStack_d8,0x16,2,&uStack_24);
  uStack_20 = CONCAT13(uStack_20._3_1_,0x444e);
  uStack_24 = 0x453a3343;
  FUN_6809aa60(auStack_d8,0x69,2,&uStack_24);
  FUN_68085318(&DAT_82e0d748);
  FUN_68085318(&DAT_82e0dea0);
                    /* "0, 9, 128, 43, WAVE_EDIT" */
  iVar2 = FUN_6808a4d8(param_1 + 0xe,0,0x800552f1,s_0__9__128__43__WAVE_EDIT_680cd5ec);
  param_1[0x69b] = iVar2;
  (**(code **)(*param_1 + 0xcc))(param_1);
  FUN_6809e3e0(auStack_d8);
  return;
}

