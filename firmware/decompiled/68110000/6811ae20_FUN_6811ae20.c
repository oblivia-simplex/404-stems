// FUN_6811ae20 @ 0x6811ae20 (114 bytes)

void FUN_6811ae20(int *param_1,undefined4 param_2)

{
  undefined1 auStack_140 [100];
  undefined1 auStack_dc [100];
  undefined1 auStack_78 [100];
  
  (**(code **)(*param_1 + 0x130))(param_1,auStack_78,param_1[0x2c]);
                    /* "A:/IMPORT/%s" */
  thunk_EXT_FUN_0000e680(auStack_dc,s_A__IMPORT__s_6811ae94,auStack_78);
  thunk_EXT_FUN_0000f4a8(auStack_140,0x82fdcce8);
  thunk_EXT_FUN_0000e680(auStack_dc,s__s_P_d__s__s_8023c4c9 + 7,auStack_140,auStack_78);
  func_0x680a9310(0x82e0e9b4,auStack_dc);
                    /* "IMPORT:%s" */
  thunk_EXT_FUN_0000e668(s_IMPORT__s_802415ed,auStack_dc);
  post_cmd(0x65,param_2,0);
  return;
}

