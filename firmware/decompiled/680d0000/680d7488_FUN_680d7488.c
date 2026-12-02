// FUN_680d7488 @ 0x680d7488 (180 bytes)

void FUN_680d7488(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iStack_4c;
  undefined4 uStack_48;
  undefined1 auStack_44 [32];
  undefined4 uStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x34),0x100000f,0x1000000);
  FUN_6809db98(*(undefined4 *)(param_1 + 0x34),0x1d);
                    /* "BANK-PAD" */
  FUN_6809dba0(*(undefined4 *)(param_1 + 0x34),0x5b,0x14,s_BANK_PAD_680d753c);
  iVar1 = FUN_6809a468(*(undefined4 *)(param_1 + 0x34),s_LED_Glow_8023f27b + 8);
  iStack_20 = iVar1 + 0x15;
  iVar2 = FUN_6809a468(*(undefined4 *)(param_1 + 0x34),s_LED_Glow_8023f27b + 8);
  iStack_18 = iVar1 + 0x15 + iVar2 * 2;
  uStack_24 = 0x55;
  uStack_1c = 0x80;
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x34),0x100000f,0x1000000);
  FUN_68094040(*(undefined4 *)(param_1 + 0x34),&uStack_24);
  uVar3 = prm_get(&DAT_82e009d0,0xc1,0xffffffff);
  FUN_680963c8(uVar3,&uStack_48,&iStack_4c);
  uVar3 = FUN_6809eaa8(uStack_48);
                    /* "%s - %d" */
  thunk_EXT_FUN_0000e680(auStack_44,s__s____d_680d7548,uVar3,iStack_4c + 1);
  FUN_6809db98(*(undefined4 *)(param_1 + 0x34),0x1d);
  FUN_6809dba0(*(undefined4 *)(param_1 + 0x34),100,0x1c,auStack_44);
  return;
}

