// FUN_680ba9c0 @ 0x680ba9c0 (284 bytes)

void FUN_680ba9c0(int param_1)

{
  short sVar1;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  char acStack_30 [4];
  char acStack_2c [4];
  char acStack_28 [4];
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_20 = 0;
  uStack_18 = 0x80;
  uStack_14 = 0x38;
  uStack_1c = 0;
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x34),0xffffff,0);
  FUN_68094040(*(undefined4 *)(param_1 + 0x34),&uStack_20);
  FUN_6809db98(*(undefined4 *)(param_1 + 0x34),0xf);
                    /* "MUTE BUS" */
  uStack_24 = uRam680baae8;
  acStack_2c[0] = s_MUTE_BUS_680baadc[4];
  acStack_2c[1] = s_MUTE_BUS_680baadc[5];
  acStack_2c[2] = s_MUTE_BUS_680baadc[6];
  acStack_2c[3] = s_MUTE_BUS_680baadc[7];
  acStack_28[0] = s_MUTE_BUS_680baadc[8];
  acStack_28[1] = s_MUTE_BUS_680baadc[9];
  acStack_28[2] = s_MUTE_BUS_680baadc[10];
  acStack_28[3] = s_MUTE_BUS_680baadc[0xb];
                    /* "MUTE BUS" */
  acStack_30[0] = s_MUTE_BUS_680baadc[0];
  acStack_30[1] = s_MUTE_BUS_680baadc[1];
  acStack_30[2] = s_MUTE_BUS_680baadc[2];
  acStack_30[3] = s_MUTE_BUS_680baadc[3];
  sVar1 = FUN_6809a4b0(*(undefined4 *)(param_1 + 0x34),acStack_30);
  iStack_40 = 0x3b - ((int)(short)(sVar1 - (sVar1 >> 0xf)) >> 1);
  sVar1 = FUN_6809a468(*(undefined4 *)(param_1 + 0x34),s_LED_Glow_8023f27b + 8);
  iStack_3c = 0x1e - ((int)(short)(sVar1 - (sVar1 >> 0xf)) >> 1);
  sVar1 = FUN_6809a4b0(*(undefined4 *)(param_1 + 0x34),acStack_30);
  iStack_38 = ((int)(short)(sVar1 - (sVar1 >> 0xf)) >> 1) + 0x45;
  sVar1 = FUN_6809a468(*(undefined4 *)(param_1 + 0x34),s_LED_Glow_8023f27b + 8);
  iStack_34 = ((int)(short)(sVar1 - (sVar1 >> 0xf)) >> 1) + 0x22;
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x34),0xffffff,0);
  FUN_68093fd0(*(undefined4 *)(param_1 + 0x34),&iStack_40);
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x34),0,0xffffff);
  FUN_6809daa8(*(undefined4 *)(param_1 + 0x34),(int)(short)iStack_40,(int)(short)iStack_3c,
               (int)(short)iStack_40);
  FUN_6809daa8(*(undefined4 *)(param_1 + 0x34),(int)(short)iStack_38,(int)(short)iStack_3c,
               (int)(short)iStack_38);
  FUN_6809daa8(*(undefined4 *)(param_1 + 0x34),(int)(short)iStack_40,(int)(short)iStack_34,
               (int)(short)iStack_40);
  FUN_6809daa8(*(undefined4 *)(param_1 + 0x34),(int)(short)iStack_38,(int)(short)iStack_34,
               (int)(short)iStack_38);
  FUN_6809aa60(*(undefined4 *)(param_1 + 0x34),0x40,0x1d,acStack_30);
  return;
}

