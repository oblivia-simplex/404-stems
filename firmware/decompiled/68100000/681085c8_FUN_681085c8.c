// FUN_681085c8 @ 0x681085c8 (172 bytes)

void FUN_681085c8(int param_1)

{
  char acStack_50 [4];
  char acStack_4c [4];
  char acStack_48 [4];
  undefined4 uStack_44;
  char acStack_40 [4];
  char acStack_3c [4];
  char acStack_38 [4];
  undefined4 uStack_34;
  char acStack_30 [4];
  char acStack_2c [4];
  char acStack_28 [4];
  char acStack_24 [4];
  undefined1 auStack_20 [16];
  
  FUN_6809e710(auStack_20,1,0x24);
  FUN_6809e730(auStack_20,0x7e,8);
                    /* "MODE:eFuse" */
                    /* "MODE:eFuse" */
  acStack_50[0] = s_MODE_eFuse_68108674[0];
  acStack_50[1] = s_MODE_eFuse_68108674[1];
  acStack_50[2] = s_MODE_eFuse_68108674[2];
  acStack_50[3] = s_MODE_eFuse_68108674[3];
  acStack_4c[0] = s_MODE_eFuse_68108674[4];
  acStack_4c[1] = s_MODE_eFuse_68108674[5];
  acStack_4c[2] = s_MODE_eFuse_68108674[6];
  acStack_4c[3] = s_MODE_eFuse_68108674[7];
  acStack_48[0] = s_MODE_eFuse_68108674[8];
  acStack_48[1] = s_MODE_eFuse_68108674[9];
  acStack_48[2] = s_MODE_eFuse_68108674[10];
  acStack_48[3] = s_MODE_eFuse_68108674[0xb];
  uStack_44 = uRam68108680;
  acStack_40[0] = s_MODE_Debug_68108684[0];
  acStack_40[1] = s_MODE_Debug_68108684[1];
  acStack_40[2] = s_MODE_Debug_68108684[2];
  acStack_40[3] = s_MODE_Debug_68108684[3];
  acStack_3c[0] = s_MODE_Debug_68108684[4];
  acStack_3c[1] = s_MODE_Debug_68108684[5];
  acStack_3c[2] = s_MODE_Debug_68108684[6];
  acStack_3c[3] = s_MODE_Debug_68108684[7];
  acStack_24[0] = s_MODE_StandAlone_68108694[0xc];
  acStack_24[1] = s_MODE_StandAlone_68108694[0xd];
  acStack_24[2] = s_MODE_StandAlone_68108694[0xe];
  acStack_24[3] = s_MODE_StandAlone_68108694[0xf];
  acStack_28[0] = s_MODE_StandAlone_68108694[8];
  acStack_28[1] = s_MODE_StandAlone_68108694[9];
  acStack_28[2] = s_MODE_StandAlone_68108694[10];
  acStack_28[3] = s_MODE_StandAlone_68108694[0xb];
  acStack_2c[0] = s_MODE_StandAlone_68108694[4];
  acStack_2c[1] = s_MODE_StandAlone_68108694[5];
  acStack_2c[2] = s_MODE_StandAlone_68108694[6];
  acStack_2c[3] = s_MODE_StandAlone_68108694[7];
  acStack_30[0] = s_MODE_StandAlone_68108694[0];
  acStack_30[1] = s_MODE_StandAlone_68108694[1];
  acStack_30[2] = s_MODE_StandAlone_68108694[2];
  acStack_30[3] = s_MODE_StandAlone_68108694[3];
  acStack_38[0] = s_MODE_Debug_68108684[8];
  acStack_38[1] = s_MODE_Debug_68108684[9];
  acStack_38[2] = s_MODE_Debug_68108684[10];
  acStack_38[3] = s_MODE_Debug_68108684[0xb];
  uStack_34 = uRam68108690;
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x34),0xffffff,0);
  FUN_6809db98(*(undefined4 *)(param_1 + 0x34),6);
  FUN_68094040(*(undefined4 *)(param_1 + 0x34),auStack_20);
  FUN_6809dba0(*(undefined4 *)(param_1 + 0x34),1,0x24,acStack_50 + cRam80591cdc * 0x10);
  if (cRam80591cdd == '\x01') {
    uRam80591cde = 0xff01;
    uRam80591ce0 = 0xfe;
    cRam80591ce1 = cRam80591cdc;
    FUN_6809eeb0(0x80591cde,4);
    cRam80591cdd = '\0';
  }
  return;
}

