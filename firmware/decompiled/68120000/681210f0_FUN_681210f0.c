// FUN_681210f0 @ 0x681210f0 (472 bytes)

void FUN_681210f0(int param_1)

{
  short sVar1;
  int iVar2;
  int iStack_e4;
  undefined4 uStack_e0;
  int iStack_dc;
  undefined4 uStack_d8;
  undefined1 auStack_d4 [180];
  
  FUN_6808d860(100);
                    /* "FURU WORK1" */
  FUN_68080418(param_1,s_FURU_WORK1_681212c8,1,1,1);
  iVar2 = param_1 + 0x38;
  FUN_6808a910(iVar2,2,1);
                    /* "XITEM_IMAGE(0, 12, "G:/xpage/work1/tdrf1/type/live_set1")" */
  FUN_68085648(iVar2,2,s_XITEM_IMAGE_0__12___G__xpage_wor_80240fc2);
                    /* "XITEM_ANIME(0,-5, "G:/xpage/work1/anime/anime_dog_4", 100)" */
  FUN_68085648(iVar2,2,s_XITEM_ANIME_0__5___G__xpage_work_80240ffc);
                    /* "XITEM_ANIME(74, 42, "G:/xpage/work1/anime/anime_button_ok_16..." */
  FUN_68085648(iVar2,2,s_XITEM_ANIME_74__42___G__xpage_wo_802410b6);
                    /* "XITEM_ANIME(95, 10, "G:/xpage/work1/anime/anime_watch_12", 5..." */
  FUN_68085648(iVar2,2,s_XITEM_ANIME_95__10___G__xpage_wo_80241037);
                    /* "XITEM_ANIME(2, 10, "G:/xpage/work1/anime/anime_watch_s_12", ..." */
  FUN_68085648(iVar2,2,s_XITEM_ANIME_2__10___G__xpage_wor_80241076);
  FUN_6809e3a0(auStack_d4,*(undefined4 *)(param_1 + 0xc00));
  iStack_dc = 0x29;
  iStack_e4 = 2;
  uStack_d8 = 0x3f;
  uStack_e0 = 0x38;
  FUN_68094240(auStack_d4,0x100000f);
  FUN_68093fd0(auStack_d4,&iStack_e4);
  FUN_68094240(auStack_d4,0x1000000);
  sVar1 = (short)uStack_e0;
  iVar2 = iStack_e4 + iStack_dc;
  FUN_6809db98(auStack_d4,1);
  FUN_6809dad8(auStack_d4,0x1000000,0x100000f);
  FUN_6809aa60(auStack_d4,(iVar2 - (iVar2 >> 0x1f)) * 0x8000 >> 0x10,(int)(short)(sVar1 + 1),
               0x681212d4);
  FUN_6809e3e0(auStack_d4);
  FUN_6809e3a0(auStack_d4,*(undefined4 *)(param_1 + 0xc00));
  iStack_e4 = 0x2c;
  uStack_e0 = 0x38;
  iStack_dc = 0x53;
  uStack_d8 = 0x3f;
  FUN_68094240(auStack_d4,0x100000f);
  FUN_68093fd0(auStack_d4,&iStack_e4);
  FUN_68094240(auStack_d4,0x1000000);
  sVar1 = (short)uStack_e0;
  iVar2 = iStack_e4 + iStack_dc;
  FUN_6809db98(auStack_d4,1);
  FUN_6809dad8(auStack_d4,0x1000000,0x100000f);
  FUN_6809aa60(auStack_d4,(iVar2 - (iVar2 >> 0x1f)) * 0x8000 >> 0x10,(int)(short)(sVar1 + 1),
               0x681212d8);
  FUN_6809e3e0(auStack_d4);
  FUN_6809e3a0(auStack_d4,*(undefined4 *)(param_1 + 0xc00));
  iStack_e4 = 0x56;
  uStack_e0 = 0x38;
  iStack_dc = 0x7d;
  uStack_d8 = 0x3f;
  FUN_68094240(auStack_d4,0x100000f);
  FUN_68093fd0(auStack_d4,&iStack_e4);
  FUN_68094240(auStack_d4,0x1000000);
  sVar1 = (short)uStack_e0;
  iVar2 = iStack_e4 + iStack_dc;
  FUN_6809db98(auStack_d4,1);
  FUN_6809dad8(auStack_d4,0x1000000,0x100000f);
  FUN_6809aa60(auStack_d4,(iVar2 - (iVar2 >> 0x1f)) * 0x8000 >> 0x10,(int)(short)(sVar1 + 1),
               0x681212dc);
  FUN_6809e3e0(auStack_d4);
  return;
}

