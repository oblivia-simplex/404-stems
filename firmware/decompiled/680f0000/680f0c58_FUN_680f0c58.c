// FUN_680f0c58 @ 0x680f0c58 (146 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680f0c58(int param_1)

{
  char acStack_34 [4];
  char acStack_30 [4];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  char acStack_24 [4];
  char acStack_20 [4];
  char acStack_1c [4];
  undefined4 uStack_18;
  
                    /* "Update Menu" */
  FUN_68088018(param_1,s_Update_Menu_680f0cec,0xffffff9e);
  FUN_68094240(_DAT_80591b48,0xffffff);
  FUN_6809daa8(_DAT_80591b48,0,9,0x7f);
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x34),0xffffff,0);
                    /* "PAD 1: BMC" */
                    /* "PAD 1: BMC" */
  acStack_34[0] = s_PAD_1__BMC_680f0cf8[0];
  acStack_34[1] = s_PAD_1__BMC_680f0cf8[1];
  acStack_34[2] = s_PAD_1__BMC_680f0cf8[2];
  acStack_34[3] = s_PAD_1__BMC_680f0cf8[3];
  acStack_30[0] = s_PAD_1__BMC_680f0cf8[4];
  acStack_30[1] = s_PAD_1__BMC_680f0cf8[5];
  acStack_30[2] = s_PAD_1__BMC_680f0cf8[6];
  acStack_30[3] = s_PAD_1__BMC_680f0cf8[7];
  uStack_2c = ram0x680f0d00;
  uStack_28 = uRam680f0d04;
  acStack_24[0] = s_PAD_2__IMX_680f0d08[0];
  acStack_24[1] = s_PAD_2__IMX_680f0d08[1];
  acStack_24[2] = s_PAD_2__IMX_680f0d08[2];
  acStack_24[3] = s_PAD_2__IMX_680f0d08[3];
  acStack_20[0] = s_PAD_2__IMX_680f0d08[4];
  acStack_20[1] = s_PAD_2__IMX_680f0d08[5];
  acStack_20[2] = s_PAD_2__IMX_680f0d08[6];
  acStack_20[3] = s_PAD_2__IMX_680f0d08[7];
  acStack_1c[0] = s_PAD_2__IMX_680f0d08[8];
  acStack_1c[1] = s_PAD_2__IMX_680f0d08[9];
  acStack_1c[2] = s_PAD_2__IMX_680f0d08[10];
  acStack_1c[3] = s_PAD_2__IMX_680f0d08[0xb];
  uStack_18 = uRam680f0d14;
  FUN_6809db98(*(undefined4 *)(param_1 + 0x34),6);
  FUN_6809dba0(*(undefined4 *)(param_1 + 0x34),1,0x20,acStack_34);
  FUN_6809dba0(*(undefined4 *)(param_1 + 0x34),1,0x28,acStack_24);
  uRam80591c68 = 0;
  return;
}

