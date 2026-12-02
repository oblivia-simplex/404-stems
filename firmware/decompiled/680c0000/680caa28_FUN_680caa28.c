// FUN_680caa28 @ 0x680caa28 (622 bytes)

void FUN_680caa28(int param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined1 auStack_78 [32];
  undefined1 auStack_58 [32];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (*(char *)(param_1 + 0x1a70) == '\0') {
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x34),0x1000000,0x100000f);
    FUN_68088750(*(undefined4 *)(param_1 + 0x34),0,0,0x80,8);
    FUN_6809db98(*(undefined4 *)(param_1 + 0x34),0x1d);
    iVar2 = FUN_6809f9e0(0x10);
    if (iVar2 == 0) {
                    /* "C1:TEMPO SEL" */
      FUN_6809dba0(*(undefined4 *)(param_1 + 0x34),10,2,s_C1_TEMPO_SEL_680caca4);
    }
    else {
                    /* "C1:CTR1" */
      FUN_6809dba0(*(undefined4 *)(param_1 + 0x34),10,2,s_C1_CTR1_680cacb4);
                    /* "C2:CTRL2" */
      FUN_6809aa60(*(undefined4 *)(param_1 + 0x34),0x40,2,s_C2_CTRL2_680cacbc);
                    /* "C3:CTRL3" */
      FUN_68094078(*(undefined4 *)(param_1 + 0x34),0x75,2,s_C3_CTRL3_680cacc8);
    }
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x34),0xffffff,0);
    FUN_6809db98(*(undefined4 *)(param_1 + 0x34),0xe);
    prm_name(&DAT_82e009d0,&uStack_38,10,0xffffffff);
    iVar2 = prm_get(&DAT_82e009d0,0xb,0xffffffff);
    uStack_84 = 0x11;
    uStack_80 = 0x37;
    uStack_7c = 0x25;
    uStack_88 = 10;
    sVar1 = prm_get(&DAT_82e009d0,0,0xffffffff);
    if (*(char *)(param_1 + 0x1a6c) != '\0') {
      FUN_680a8190(&DAT_82dffc88,0x31,0);
      sVar1 = FUN_680a8190(&DAT_82dffc88,0x7a,0);
      iVar3 = FUN_680a8190(&DAT_82dffc88,0x79,0);
      if (iVar3 == -1) {
        sVar1 = FUN_680a8190(&DAT_82dffc88,0x7a,0);
      }
    }
    if (iVar2 == 0) {
      uStack_88 = 0x4a;
      uStack_80 = 0x76;
      uVar4 = prm_get(&DAT_82e009d0,(int)(short)(sVar1 + 0x21),0xffffffff);
      prm_value_text(&DAT_82e009d0,auStack_78,0x21,uVar4,0xffffffff);
    }
    else {
      uVar4 = prm_get(&DAT_82e009d0,10,0xffffffff);
      prm_value_text(&DAT_82e009d0,auStack_78,10,uVar4,0xffffffff);
    }
    prm_name(&DAT_82e009d0,auStack_58,(int)(short)(sVar1 + 0x21),0xffffffff);
    FUN_68094008(*(undefined4 *)(param_1 + 0x34),&uStack_88);
    FUN_6809aa60(*(undefined4 *)(param_1 + 0x34),0x20,0x17,&uStack_38);
    FUN_6809aa60(*(undefined4 *)(param_1 + 0x34),0x60,0x17,auStack_58);
    uStack_88 = 10;
    uStack_84 = 0x2a;
    uStack_80 = 0x7d;
    uStack_7c = 0x40;
    FUN_68094040(*(undefined4 *)(param_1 + 0x34),&uStack_88);
    uStack_88 = 0x2e;
    uStack_84 = 0x28;
    uStack_80 = 0x52;
    uStack_7c = 0x32;
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x34),0,0xffffff);
    FUN_68094040(*(undefined4 *)(param_1 + 0x34),&uStack_88);
    FUN_6809aa60(*(undefined4 *)(param_1 + 0x34),0x40,0x2a,auStack_78);
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x34),0xffffff,0);
    FUN_6809db98(*(undefined4 *)(param_1 + 0x34),0x1d);
                    /* "SUB PAD to TAP" */
    FUN_6809aa60(*(undefined4 *)(param_1 + 0x34),0x40,0x3a,s_SUB_PAD_to_TAP_680cacd4);
    return;
  }
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x34),0xffffff,0);
  FUN_68088750(*(undefined4 *)(param_1 + 0x34),0,0,0x80,0x40);
  uStack_38 = 0x27;
  uStack_34 = 0x11;
  uStack_30 = 0x59;
  uStack_2c = 0x25;
  FUN_68094008(*(undefined4 *)(param_1 + 0x34),&uStack_38);
  FUN_6809db98(*(undefined4 *)(param_1 + 0x34),0x1d);
                    /* "EXT SYNC" */
  FUN_6809aa60(*(undefined4 *)(param_1 + 0x34),0x40,0x19,s_EXT_SYNC_680cac98);
  return;
}

