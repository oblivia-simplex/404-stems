// FUN_680e7598 @ 0x680e7598 (194 bytes)

void FUN_680e7598(int param_1)

{
  undefined4 uVar1;
  int iStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [32];
  int iStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  
  FUN_6809db98(*(undefined4 *)(param_1 + 0x84),0x1d);
  iStack_20 = *(int *)(param_1 + 4);
  uStack_14 = *(undefined4 *)(param_1 + 0x10);
  iStack_18 = *(int *)(param_1 + 0xc);
  uStack_1c = *(undefined4 *)(param_1 + 8);
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0x100000f,0x1000000);
  FUN_68094040(*(undefined4 *)(param_1 + 0x84),&iStack_20);
                    /* "BANK-PAD" */
  FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),
               (int)(short)((short)((uint)((iStack_20 + iStack_18) - (iStack_20 + iStack_18 >> 0x1f)
                                          ) >> 1) + -4),(int)(short)((short)uStack_1c + 1),
               s_BANK_PAD_680e765c);
  uVar1 = prm_get(&DAT_82e009d0,0xde,0xffffffff);
  FUN_680963c8(uVar1,&uStack_44,&iStack_48);
  uVar1 = FUN_6809eaa8(uStack_44);
                    /* "%s - %d" */
  thunk_EXT_FUN_0000e680(auStack_40,s__s____d_680e7668,uVar1,iStack_48 + 1);
  FUN_6809db98(*(undefined4 *)(param_1 + 0x84),0x1d);
  FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),
               (int)(short)((short)((uint)((iStack_20 + iStack_18) - (iStack_20 + iStack_18 >> 0x1f)
                                          ) >> 1) + -4),(int)(short)((short)uStack_1c + 9),
               auStack_40);
  return;
}

