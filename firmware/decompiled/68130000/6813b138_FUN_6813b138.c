// FUN_6813b138 @ 0x6813b138 (534 bytes)

undefined4 * FUN_6813b138(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_124 [256];
  
  *param_1 = 0x8021f280;
  param_1[1] = 0;
  puVar1 = param_1 + 6;
  param_1[2] = 0;
  param_1[3] = 0xffffffff;
  param_1[4] = 0xffffffff;
  param_1[5] = param_2;
  FUN_68093d58();
  iVar5 = 1;
  param_1[6] = 0x8022c470;
  *param_1 = 0x8022c44c;
  param_1[0x69f] = 2;
  param_1[0x6a0] = 0x10;
  param_1[0x6a1] = 0x100;
  param_1[0x6a6] = 0;
  param_1[0x6a2] = 0;
  param_1[0x6a3] = 0;
  param_1[0x6a4] = 0;
  *(undefined2 *)(param_1 + 0x6a5) = 0;
  param_1[0x6a7] = 0xff;
  param_1[0x6ac] = 0;
  *(undefined1 *)(param_1 + 0x6a9) = 0;
  param_1[0x6ae] = 1;
  param_1[0x6ad] = 0;
  param_1[0x6af] = 0x80;
  param_1[0x6b0] = 0xf;
  param_1[0x6b1] = 3;
  param_1[0x6ba] = 0x80;
  param_1[0x6b3] = 0;
  param_1[0x6b2] = 3;
  param_1[0x6b5] = 0;
  param_1[0x6bb] = 0x40;
  param_1[0x6a8] = 0;
  *(undefined1 *)(param_1 + 0x6a5) = 1;
                    /* "B:/roland/sp-404mkii/project_%02d/PICTURE/screen_saver_%d.bm..." */
  *(undefined1 *)(param_1 + 0x6b4) = 0;
  param_1[0x6a4] = 0;
  iVar4 = 0;
  do {
    param_1[iVar4 + 0x685] = 0;
    iVar4 = prm_get(&DAT_82e009d0,0x84,0xffffffff);
    thunk_EXT_FUN_0000e680(auStack_124,s_B__roland_sp_404mkii_project__02_80241253,iVar4 + 1,iVar5);
    iVar2 = FUN_680846e8(param_1 + 0x6ba,auStack_124);
    iVar4 = param_1[0x6a4];
    iVar5 = iVar5 + 1;
    param_1[iVar4 + 0x685] = iVar2;
    if (iVar2 != 0) {
      iVar4 = iVar4 + 1;
      param_1[0x6a4] = iVar4;
    }
  } while (iVar5 != 0x11);
  if (iVar4 == 0) {
                    /* "G:/xpage/work1/pages/sp_series_01.bmp" */
    *(undefined1 *)(param_1 + 0x6a5) = 0;
    uVar3 = FUN_68093328(puVar1,s_G__xpage_work1_pages_sp_series_0_8023f646);
    param_1[0x695] = uVar3;
                    /* "G:/xpage/work1/pages/sp_series_02.bmp" */
    uVar3 = FUN_68093328(puVar1,s_G__xpage_work1_pages_sp_series_0_6813b350);
    param_1[0x696] = uVar3;
                    /* "G:/xpage/work1/pages/sp_series_03.bmp" */
    uVar3 = FUN_68093328(puVar1,s_G__xpage_work1_pages_sp_series_0_6813b378);
    param_1[0x697] = uVar3;
                    /* "G:/xpage/work1/pages/sp_series_04.bmp" */
    uVar3 = FUN_68093328(puVar1,s_G__xpage_work1_pages_sp_series_0_6813b3a0);
    param_1[0x698] = uVar3;
    param_1[0x6a4] = 4;
  }
  *(undefined4 *)((int)param_1 + 0x1aa5) = 0x1010101;
  *(undefined2 *)((int)param_1 + 0x1aad) = 0x101;
  *(undefined4 *)((int)param_1 + 0x1aa9) = 0x1010101;
                    /* "G:/xpage/work1/pages/circus_man.bmp" */
  uVar3 = FUN_68093328(puVar1,s_G__xpage_work1_pages_circus_man__80241291);
                    /* "G:/xpage/work1/pages/circus_man_2.bmp" */
  param_1[0x699] = uVar3;
  uVar3 = FUN_68093328(puVar1,s_G__xpage_work1_pages_circus_man__802411e1);
                    /* "G:/xpage/work1/pages/circus_man_3.bmp" */
  param_1[0x69a] = uVar3;
  uVar3 = FUN_68093328(puVar1,s_G__xpage_work1_pages_circus_man__80241207);
                    /* "G:/xpage/work1/pages/circus_man_4.bmp" */
  param_1[0x69b] = uVar3;
  uVar3 = FUN_68093328(puVar1,s_G__xpage_work1_pages_circus_man__8024122d);
                    /* "G:/xpage/work1/pages/fu_sen.bmp" */
  param_1[0x69c] = uVar3;
  uVar3 = FUN_68093328(puVar1,s_G__xpage_work1_pages_fu_sen_bmp_802412b5);
                    /* "G:/xpage/work1/pages/fu_sen_1.bmp" */
  param_1[0x69d] = uVar3;
  uVar3 = FUN_68093328(puVar1,s_G__xpage_work1_pages_fu_sen_1_bm_802411bf);
  param_1[0x69e] = uVar3;
  return param_1;
}

