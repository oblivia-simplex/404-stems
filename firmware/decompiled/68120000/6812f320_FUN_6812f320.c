// FUN_6812f320 @ 0x6812f320 (134 bytes)

void FUN_6812f320(int *param_1)

{
  undefined4 uVar1;
  undefined1 auStack_c4 [180];
  
  FUN_6809dad8(param_1[0xd],0xffffff,0);
  FUN_68088750(param_1[0xd],0,0,0x80,0x40);
                    /* "G:/xpage/work1/pages/bg_3row_m2_a" */
  (**(code **)(*param_1 + 0x140))(param_1,0,0,s_G__xpage_work1_pages_bg_3row_m2__6812f3a8);
  uVar1 = FUN_6809e3a0(auStack_c4,param_1[0x300]);
  FUN_6809db98(uVar1,0x1d);
  FUN_6812f468(param_1);
  FUN_681300e0(param_1,auStack_c4);
  FUN_6812e890(param_1,auStack_c4);
  func_0x681302e0(param_1,auStack_c4);
  FUN_6809dad8(auStack_c4,0xffffff,0);
  FUN_68088750(auStack_c4,0,0x2b,0x50,0x40);
  FUN_6809e3e0(auStack_c4);
  return;
}

