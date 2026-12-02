// FUN_68110be0 @ 0x68110be0 (68 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68110be0(int param_1)

{
  undefined1 auStack_30 [32];
  
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0xffffff,0);
  FUN_6809db98(*(undefined4 *)(param_1 + 0x84),0x1e);
                    /* "Version: %s" */
  thunk_EXT_FUN_0000e680(auStack_30,s_Version___s_68110c24,_DAT_802e7620);
  FUN_6809dba0(*(undefined4 *)(param_1 + 0x84),10,0x14,auStack_30);
  return;
}

