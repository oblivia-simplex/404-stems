// FUN_680c9ad8 @ 0x680c9ad8 (24 bytes)

void FUN_680c9ad8(int param_1)

{
  short sVar1;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  FUN_68091eb8(*(undefined4 *)(param_1 + 0x34),0xffffffff);
  FUN_6809db98(*(undefined4 *)(param_1 + 0x34),0xf);
  uStack_20 = 0x53554150;
  uStack_1c = 0x45;
  sVar1 = FUN_6809a4b0(*(undefined4 *)(param_1 + 0x34),&uStack_20);
  iStack_30 = 0x3b - ((int)(short)(sVar1 - (sVar1 >> 0xf)) >> 1);
  sVar1 = FUN_6809a468(*(undefined4 *)(param_1 + 0x34),s_LED_Glow_8023f27b + 8);
  iStack_2c = 0x1e - ((int)(short)(sVar1 - (sVar1 >> 0xf)) >> 1);
  sVar1 = FUN_6809a4b0(*(undefined4 *)(param_1 + 0x34),&uStack_20);
  iStack_28 = ((int)(short)(sVar1 - (sVar1 >> 0xf)) >> 1) + 0x45;
  sVar1 = FUN_6809a468(*(undefined4 *)(param_1 + 0x34),s_LED_Glow_8023f27b + 8);
  iStack_24 = ((int)(short)(sVar1 - (sVar1 >> 0xf)) >> 1) + 0x22;
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x34),0xffffff,0);
  FUN_68093fd0(*(undefined4 *)(param_1 + 0x34),&iStack_30);
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x34),0,0xffffff);
  FUN_6809daa8(*(undefined4 *)(param_1 + 0x34),(int)(short)iStack_30,(int)(short)iStack_2c,
               (int)(short)iStack_30);
  FUN_6809daa8(*(undefined4 *)(param_1 + 0x34),(int)(short)iStack_28,(int)(short)iStack_2c,
               (int)(short)iStack_28);
  FUN_6809daa8(*(undefined4 *)(param_1 + 0x34),(int)(short)iStack_30,(int)(short)iStack_24,
               (int)(short)iStack_30);
  FUN_6809daa8(*(undefined4 *)(param_1 + 0x34),(int)(short)iStack_28,(int)(short)iStack_24,
               (int)(short)iStack_28);
  FUN_6809aa60(*(undefined4 *)(param_1 + 0x34),0x40,0x1d,&uStack_20);
  return;
}

