// FUN_68104b40 @ 0x68104b40 (306 bytes)

void FUN_68104b40(int *param_1)

{
  short sVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  char local_3c [4];
  char local_38 [4];
  char local_34 [4];
  char local_30 [4];
  char local_2c [4];
  char local_28 [12];
  
  FUN_6809dad8(param_1[0xd],0xffffff,0);
  FUN_68088750(param_1[0xd],0,0,0x80,0x40);
  FUN_6809db98(param_1[0xd],0x1d);
                    /* "SAMPLE COLOR SETTING" */
  local_3c[0] = s_SAMPLE_COLOR_SETTING_802455b8[0];
  local_3c[1] = s_SAMPLE_COLOR_SETTING_802455b8[1];
  local_3c[2] = s_SAMPLE_COLOR_SETTING_802455b8[2];
  local_3c[3] = s_SAMPLE_COLOR_SETTING_802455b8[3];
  local_38[0] = s_SAMPLE_COLOR_SETTING_802455b8[4];
  local_38[1] = s_SAMPLE_COLOR_SETTING_802455b8[5];
  local_38[2] = s_SAMPLE_COLOR_SETTING_802455b8[6];
  local_38[3] = s_SAMPLE_COLOR_SETTING_802455b8[7];
  local_34[0] = s_SAMPLE_COLOR_SETTING_802455b8[8];
  local_34[1] = s_SAMPLE_COLOR_SETTING_802455b8[9];
  local_34[2] = s_SAMPLE_COLOR_SETTING_802455b8[10];
  local_34[3] = s_SAMPLE_COLOR_SETTING_802455b8[0xb];
  local_30[0] = s_SAMPLE_COLOR_SETTING_802455b8[0xc];
  local_30[1] = s_SAMPLE_COLOR_SETTING_802455b8[0xd];
  local_30[2] = s_SAMPLE_COLOR_SETTING_802455b8[0xe];
  local_30[3] = s_SAMPLE_COLOR_SETTING_802455b8[0xf];
  local_2c[0] = s_SAMPLE_COLOR_SETTING_802455b8[0x10];
  local_2c[1] = s_SAMPLE_COLOR_SETTING_802455b8[0x11];
  local_2c[2] = s_SAMPLE_COLOR_SETTING_802455b8[0x12];
  local_2c[3] = s_SAMPLE_COLOR_SETTING_802455b8[0x13];
  local_28[0] = s_SAMPLE_COLOR_SETTING_802455b8[0x14];
  FUN_6809dba0(param_1[0xd],10,5,local_3c);
  FUN_6809db98(param_1[0xd],6);
                    /* "ENC:Select Sample Color" */
                    /* "ENC:Select Sample Color" */
  local_3c[0] = s_ENC_Select_Sample_Color_68104c74[0];
  local_3c[1] = s_ENC_Select_Sample_Color_68104c74[1];
  local_3c[2] = s_ENC_Select_Sample_Color_68104c74[2];
  local_3c[3] = s_ENC_Select_Sample_Color_68104c74[3];
  local_38[0] = s_ENC_Select_Sample_Color_68104c74[4];
  local_38[1] = s_ENC_Select_Sample_Color_68104c74[5];
  local_38[2] = s_ENC_Select_Sample_Color_68104c74[6];
  local_38[3] = s_ENC_Select_Sample_Color_68104c74[7];
  local_34[0] = s_ENC_Select_Sample_Color_68104c74[8];
  local_34[1] = s_ENC_Select_Sample_Color_68104c74[9];
  local_34[2] = s_ENC_Select_Sample_Color_68104c74[10];
  local_34[3] = s_ENC_Select_Sample_Color_68104c74[0xb];
  local_30[0] = s_ENC_Select_Sample_Color_68104c74[0xc];
  local_30[1] = s_ENC_Select_Sample_Color_68104c74[0xd];
  local_30[2] = s_ENC_Select_Sample_Color_68104c74[0xe];
  local_30[3] = s_ENC_Select_Sample_Color_68104c74[0xf];
  local_2c[0] = s_ENC_Select_Sample_Color_68104c74[0x10];
  local_2c[1] = s_ENC_Select_Sample_Color_68104c74[0x11];
  local_2c[2] = s_ENC_Select_Sample_Color_68104c74[0x12];
  local_2c[3] = s_ENC_Select_Sample_Color_68104c74[0x13];
  local_28[0] = s_ENC_Select_Sample_Color_68104c74[0x14];
  local_28[1] = s_ENC_Select_Sample_Color_68104c74[0x15];
  local_28[2] = s_ENC_Select_Sample_Color_68104c74[0x16];
  local_28[3] = s_ENC_Select_Sample_Color_68104c74[0x17];
  FUN_6809dba0(param_1[0xd],0xf,0xf,local_3c);
  uVar2 = prj_get_param(0x82e2cd08,0,0);
  uVar3 = prj_get_param(0x82e2cd08,1,0);
                    /* "PAD %c-%02d COLOR:" */
  thunk_EXT_FUN_0000e680
            (local_3c,s_PAD__c__02d_COLOR__68104c8c,(uVar2 & 0xff) + 0x41,(uVar3 & 0xff) + 1);
  FUN_6809dba0(param_1[0xd],0xf,0x19,local_3c);
  FUN_6809dad8(param_1[0xd],0,0xffffff);
  sVar1 = (**(code **)(*param_1 + 0x14c))(param_1);
  uVar4 = prm_get(&DAT_82e009d0,0x108,(int)sVar1);
  prm_value_text(&DAT_82e009d0,local_3c,0x108,uVar4,0xffffffff);
  FUN_6809dba0(param_1[0xd],0x10,0x23,local_3c);
  FUN_68104ef0(param_1[0xd],0x5f,0x33,&LAB_68104ca0,0x19,0);
  return;
}

