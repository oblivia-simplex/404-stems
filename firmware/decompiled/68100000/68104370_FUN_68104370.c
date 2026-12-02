// FUN_68104370 @ 0x68104370 (496 bytes)

void FUN_68104370(int *param_1)

{
  int iVar1;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
                    /* "UTILITY MENU" */
  FUN_68088018(param_1,s_UTILITY_MENU_68104560,0xffffff9e);
  iVar1 = iRam80591bbc;
  FUN_6809db98(param_1[0xd],0x1d);
                    /* "G:/xpage/work1/pages/set_neg_30" */
                    /* "G:/xpage/work1/pages/set_pos_30" */
  (**(code **)(*param_1 + 0x144))
            (param_1,0x18,0xb,iVar1 == 0,s_G__xpage_work1_pages_set_pos_30_8024068d,
             s_G__xpage_work1_pages_set_neg_30_802405d8,1);
  uStack_2c = CONCAT13(uStack_2c._3_1_,0x4d45);
  uStack_30 = 0x54535953;
  FUN_6809aa60(param_1[0xd],0x20,0x1e,&uStack_30);
                    /* "G:/xpage/work1/pages/pad_set_pos_30" */
                    /* "G:/xpage/work1/pages/pad_set_neg_30" */
  (**(code **)(*param_1 + 0x144))
            (param_1,0x38,0xb,iVar1 == 1,s_G__xpage_work1_pages_pad_set_pos_802406ad,
             s_G__xpage_work1_pages_pad_set_neg_802405f8,1);
  uStack_30 = 0x20444150;
  uStack_2c = 0x544553;
  FUN_6809aa60(param_1[0xd],0x40,0x1e,&uStack_30);
                    /* "G:/xpage/work1/pages/efx_set_pos_30" */
                    /* "G:/xpage/work1/pages/efx_set_neg_30" */
  (**(code **)(*param_1 + 0x144))
            (param_1,0x58,0xb,iVar1 == 2,s_G__xpage_work1_pages_efx_set_pos_802406d1,
             s_G__xpage_work1_pages_efx_set_neg_8024061c,1);
  uStack_30 = 0x20584645;
  uStack_2c = 0x544553;
  FUN_6809aa60(param_1[0xd],0x60,0x1e,&uStack_30);
                    /* "G:/xpage/work1/pages/sd_format_pos_30" */
                    /* "G:/xpage/work1/pages/sd_format_neg_30" */
  (**(code **)(*param_1 + 0x144))
            (param_1,0x18,0x25,iVar1 == 3,s_G__xpage_work1_pages_sd_format_p_80240667,
             s_G__xpage_work1_pages_sd_format_n_802405b2,1);
  uStack_2c._0_3_ = 0x5452;
  uStack_30 = 0x4f504d49;
  FUN_6809aa60(param_1[0xd],0x20,0x38,&uStack_30);
                    /* "G:/xpage/work1/pages/dummy_icon_pos_30" */
                    /* "G:/xpage/work1/pages/dummy_icon_neg_30" */
  (**(code **)(*param_1 + 0x144))
            (param_1,0x38,0x25,iVar1 == 4,s_G__xpage_work1_pages_dummy_icon__80240640,
             s_G__xpage_work1_pages_dummy_icon__68104570,1);
  uStack_2c = CONCAT13(uStack_2c._3_1_,0x5055);
  uStack_30 = 0x4b434142;
  FUN_6809aa60(param_1[0xd],0x40,0x38,&uStack_30);
                    /* "G:/xpage/work1/pages/factory_pos_30" */
                    /* "G:/xpage/work1/pages/factory_neg_30" */
  (**(code **)(*param_1 + 0x144))
            (param_1,0x58,0x25,iVar1 == 5,s_G__xpage_work1_pages_factory_pos_681045bc,
             s_G__xpage_work1_pages_factory_neg_68104598,1);
  uStack_2c = 0x59524f;
  uStack_30 = 0x54434146;
  FUN_6809aa60(param_1[0xd],0x60,0x38,&uStack_30);
  return;
}

