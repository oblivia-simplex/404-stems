// FUN_680c8778 @ 0x680c8778 (410 bytes)

void FUN_680c8778(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_64 [5];
  undefined1 auStack_4e [20];
  undefined1 auStack_3a [10];
  undefined1 auStack_30 [10];
  undefined1 auStack_26 [10];
  
  if ((*(int *)(param_1 + 0x1a9c) != 0) || (*(char *)(param_1 + 0x1aa0) != '\0')) {
    uVar1 = prm_get(&DAT_82e009d0,0x84,0xffffffff);
    prm_value_text(&DAT_82e009d0,auStack_26,0x84,uVar1,0xffffffff);
    uVar1 = prm_get(&DAT_82e009d0,0,0xffffffff);
    iVar2 = prm_get(&DAT_82e009d0,1,0xffffffff);
    uVar1 = FUN_6809eaa8(uVar1);
                    /* "%s-%d" */
    thunk_EXT_FUN_0000e680(auStack_30,s__s__d_680c8914,uVar1,iVar2 + 1);
    uVar1 = prm_get(&DAT_82e009d0,0x7a,0xffffffff);
    prm_value_text(&DAT_82e009d0,auStack_3a,0x7a,uVar1,0xffffffff);
    uVar1 = prm_get(&DAT_82e009d0,0xdb,0xffffffff);
    prm_value_text(&DAT_82e009d0,auStack_4e,0xdb,uVar1,0xffffffff);
    local_64[0] = 0x425355;
    if ((*(int *)(param_1 + 0x1a9c) == 2) || (*(char *)(param_1 + 0x1aa0) != '\0')) {
      FUN_6809dad8(*(undefined4 *)(param_1 + 0x34),0,0xffffff);
      FUN_68088750(*(undefined4 *)(param_1 + 0x34),0,0,0x80,8);
      FUN_6809db98(*(undefined4 *)(param_1 + 0x34),0x1d);
      FUN_6809aa60(*(undefined4 *)(param_1 + 0x34),0x11,2,auStack_26);
      FUN_6809aa60(*(undefined4 *)(param_1 + 0x34),0x29,2,auStack_30);
      FUN_6809aa60(*(undefined4 *)(param_1 + 0x34),0x41,2,auStack_3a);
      FUN_6809aa60(*(undefined4 *)(param_1 + 0x34),0x59,2,auStack_4e);
      FUN_68094078(*(undefined4 *)(param_1 + 0x34),0x76,2,local_64);
      return;
    }
    if (*(int *)(param_1 + 0x1a9c) == 1) {
      FUN_6809dad8(*(undefined4 *)(param_1 + 0x34),0xffffff,0);
      FUN_68088750(*(undefined4 *)(param_1 + 0x34),0,0,0x14,0x40);
      FUN_6809db98(*(undefined4 *)(param_1 + 0x34),0x1d);
      FUN_6809dba0(*(undefined4 *)(param_1 + 0x34),3,8,auStack_26);
      FUN_6809dba0(*(undefined4 *)(param_1 + 0x34),3,0x10,auStack_30);
      FUN_6809dba0(*(undefined4 *)(param_1 + 0x34),3,0x18,auStack_3a);
      FUN_6809dba0(*(undefined4 *)(param_1 + 0x34),3,0x20,auStack_4e);
    }
  }
  return;
}

