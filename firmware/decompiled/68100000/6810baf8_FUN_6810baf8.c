// FUN_6810baf8 @ 0x6810baf8 (350 bytes)

void FUN_6810baf8(int param_1,int param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [32];
  undefined1 auStack_18 [8];
  
  uStack_48 = 0;
  uStack_44 = 0;
  uStack_3c = 0x40;
  uStack_40 = 0x80;
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0xffffff,0);
  FUN_68094040(*(undefined4 *)(param_1 + 0x84),&uStack_48);
  sVar1 = FUN_6809ef98(0x82e01144,0x3a,0);
  FUN_6809fad0(0x82dfeed0,0x27c,(int)sVar1);
  iVar2 = FUN_6810b708(param_1,param_2);
  FUN_68084bd8(param_1,0,0);
  FUN_68084c18(param_1,0x80,0xc);
  uStack_58 = *(undefined4 *)(param_1 + 4);
  uStack_4c = *(undefined4 *)(param_1 + 0x10);
  uStack_50 = *(undefined4 *)(param_1 + 0xc);
  uStack_54 = *(undefined4 *)(param_1 + 8);
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0xffffff,0);
  FUN_68094040(*(undefined4 *)(param_1 + 0x84),&uStack_58);
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0xffffff,0);
  FUN_6809db98(*(undefined4 *)(param_1 + 0x84),0x1e);
  if (iVar2 == -1) {
    iVar2 = *(int *)(param_1 + 0x1b18);
    if (iVar2 == 3) {
                    /* " MFX LIST 33-48" */
      FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),0x40,5,s_MFX_LIST_33_48_6810bc58);
    }
    else if (iVar2 == 2) {
                    /* " MFX LIST 17-32 " */
      FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),0x40,5,s_MFX_LIST_17_32_6810bc68);
    }
    else if (iVar2 == 1) {
                    /* " MFX LIST 1-16 " */
      FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),0x40,5,s_MFX_LIST_1_16_6810bc7c);
    }
  }
  else {
                    /* "o4)" */
    iVar3 = (uint)(param_2 == 2) << 4;
    if (param_2 == 3) {
      iVar3 = 0x20;
    }
    FUN_6809b400(0x82dfeed0,auStack_38,0x27c,
                 *(undefined4 *)(s_o4__K_4___G_D_6d__KpKX_8_________80245d54 + (iVar3 + iVar2) * 4),
                 0xffffffff);
    FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),0x40,5,auStack_38);
  }
                    /* "%01d/%01d" */
  thunk_EXT_FUN_0000e680(auStack_18,s__01d__01d_6810bc8c,param_2,3);
  FUN_68094078(*(undefined4 *)(param_1 + 0x84),0x7b,5,auStack_18);
  return;
}

