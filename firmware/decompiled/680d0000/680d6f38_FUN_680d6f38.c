// FUN_680d6f38 @ 0x680d6f38 (112 bytes)

void FUN_680d6f38(int param_1)

{
  undefined4 uVar1;
  undefined1 auStack_e4 [180];
  undefined1 auStack_30 [32];
  
  FUN_6809e3a0(auStack_e4,*(undefined4 *)(param_1 + 0xc00));
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x34),0,0xffffff);
  FUN_6809db98(*(undefined4 *)(param_1 + 0x34),0x1d);
  FUN_6809a810(*(undefined4 *)(param_1 + 0x34),0,0x37,0x3f,0x3f);
  uVar1 = prm_get(&DAT_82e009d0,0xc,0xffffffff);
                    /* "BUS : %2ld" */
  thunk_EXT_FUN_0000e680(auStack_30,s_BUS____2ld_80240bb8,uVar1);
  FUN_6809dba0(*(undefined4 *)(param_1 + 0x34),10,10,auStack_30);
  FUN_6809e3e0(auStack_e4);
  return;
}

