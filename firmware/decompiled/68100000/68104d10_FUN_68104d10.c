// FUN_68104d10 @ 0x68104d10 (128 bytes)

void FUN_68104d10(int param_1)

{
  undefined4 uVar1;
  char acStack_30 [4];
  char acStack_2c [4];
  char acStack_28 [4];
  char acStack_24 [4];
  char acStack_20 [4];
  char cStack_1c;
  
  uVar1 = FUN_6809ef98(0x82e01144,0xac,0);
  *(undefined4 *)(param_1 + 0x1a88) = uVar1;
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x34),0xffffff,0);
  FUN_68091eb8(*(undefined4 *)(param_1 + 0x34),0xffffffff);
  FUN_6809db98(*(undefined4 *)(param_1 + 0x34),0x1d);
                    /* "SAMPLE COLOR SETTING" */
  *(undefined4 *)(param_1 + 0x1a8c) = 0x17;
  acStack_30[0] = s_SAMPLE_COLOR_SETTING_802455b8[0];
  acStack_30[1] = s_SAMPLE_COLOR_SETTING_802455b8[1];
  acStack_30[2] = s_SAMPLE_COLOR_SETTING_802455b8[2];
  acStack_30[3] = s_SAMPLE_COLOR_SETTING_802455b8[3];
  acStack_2c[0] = s_SAMPLE_COLOR_SETTING_802455b8[4];
  acStack_2c[1] = s_SAMPLE_COLOR_SETTING_802455b8[5];
  acStack_2c[2] = s_SAMPLE_COLOR_SETTING_802455b8[6];
  acStack_2c[3] = s_SAMPLE_COLOR_SETTING_802455b8[7];
  acStack_28[0] = s_SAMPLE_COLOR_SETTING_802455b8[8];
  acStack_28[1] = s_SAMPLE_COLOR_SETTING_802455b8[9];
  acStack_28[2] = s_SAMPLE_COLOR_SETTING_802455b8[10];
  acStack_28[3] = s_SAMPLE_COLOR_SETTING_802455b8[0xb];
  acStack_24[0] = s_SAMPLE_COLOR_SETTING_802455b8[0xc];
  acStack_24[1] = s_SAMPLE_COLOR_SETTING_802455b8[0xd];
  acStack_24[2] = s_SAMPLE_COLOR_SETTING_802455b8[0xe];
  acStack_24[3] = s_SAMPLE_COLOR_SETTING_802455b8[0xf];
  acStack_20[0] = s_SAMPLE_COLOR_SETTING_802455b8[0x10];
  acStack_20[1] = s_SAMPLE_COLOR_SETTING_802455b8[0x11];
  acStack_20[2] = s_SAMPLE_COLOR_SETTING_802455b8[0x12];
  acStack_20[3] = s_SAMPLE_COLOR_SETTING_802455b8[0x13];
  cStack_1c = s_SAMPLE_COLOR_SETTING_802455b8[0x14];
  FUN_6809dba0(*(undefined4 *)(param_1 + 0x34),10,5,acStack_30);
  (*(code *)**(undefined4 **)(param_1 + 0x1a6c))(param_1 + 0x1a6c,0,0,0);
  return;
}

