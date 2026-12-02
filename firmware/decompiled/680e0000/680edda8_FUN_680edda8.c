// FUN_680edda8 @ 0x680edda8 (254 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680edda8(int *param_1)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_148 [100];
  undefined1 auStack_e4 [180];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0x80;
  uStack_24 = 0x40;
  FUN_6809dad8(param_1[0xd],0x100000f,0x1000000);
  FUN_68094040(param_1[0xd],&uStack_30);
  uVar2 = FUN_6809e3a0(auStack_e4,param_1[0x300]);
  FUN_68091eb8(uVar2,0);
                    /* "G:/xpage/work1/pages/waveedit2" */
  (**(code **)(*param_1 + 0x140))(param_1,0,0,s_G__xpage_work1_pages_waveedit2_680edea8);
  FUN_6809db98(auStack_e4,0x1d);
  FUN_6809dad8(auStack_e4,0xffffff,0);
  FUN_68085318(&DAT_82e0d748);
  FUN_68085318(&DAT_82e0dea0);
  sVar1 = FUN_68099510();
  iVar3 = prm_get(&DAT_82e009d0,(int)(short)(sVar1 + 0xc3),0xffffffff);
  param_1[0x69f] = iVar3;
                    /* "0, 9, 128, 43,WAVE_DJ_EDIT, %d, %d" */
  thunk_EXT_FUN_0000e680
            (auStack_148,s_0__9__128__43_WAVE_DJ_EDIT___d____680edec8,iVar3,_DAT_80bcd200 != 0);
  iVar3 = FUN_6808a4d8(param_1 + 0xe,1,0x800552f1,auStack_148);
  param_1[0x69b] = iVar3;
  iVar3 = FUN_6808a4d8(param_1 + 0xe,0,0x80058191,0x680edeec);
  param_1[0x69e] = iVar3;
  *(undefined1 *)(param_1 + 0x6a1) = 1;
  FUN_6809e3e0(auStack_e4);
  return;
}

