// FUN_6810f720 @ 0x6810f720 (538 bytes)

void FUN_6810f720(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_5e [20];
  undefined1 auStack_4a [20];
  undefined1 auStack_36 [10];
  undefined4 auStack_2c [2];
  undefined1 auStack_22 [10];
  
  if ((*(int *)(param_1 + 0xa8) != 0) || (*(char *)(param_1 + 0xac) != '\0')) {
    iVar1 = FUN_6809f9e0(0x12);
    uVar2 = prm_get(&DAT_82e009d0,0x84,0xffffffff);
    prm_value_text(&DAT_82e009d0,auStack_22,0x84,uVar2,0xffffffff);
    uVar2 = prm_get(&DAT_82e009d0,0,0xffffffff);
    iVar3 = prm_get(&DAT_82e009d0,1,0xffffffff);
    if (iVar1 == 0) {
      uVar2 = FUN_6809eaa8(uVar2);
                    /* "%s-%d" */
      thunk_EXT_FUN_0000e680(auStack_2c,s__s__d_802404f1,uVar2,iVar3 + 1);
      if (iRam805968d8 != iVar3) {
        FUN_68095ad8(param_1);
      }
      uVar2 = prm_get(&DAT_82e009d0,0x7a,0xffffffff);
    }
    else {
      auStack_2c[0] = 0x545845;
      prm_get(&DAT_82e009d0,0x7a,0xffffffff);
      uVar2 = sys_get(&DAT_80591adc,0x2b,0);
    }
    prm_value_text(&DAT_82e009d0,auStack_36,0x7a,uVar2,0xffffffff);
    uVar2 = prm_get(&DAT_82e009d0,0xdb,0xffffffff);
    prm_value_text(&DAT_82e009d0,auStack_4a,0xdb,uVar2,0xffffffff);
    if (iVar1 != 0) {
      auStack_4a[0] = 0;
    }
    auStack_5e[0] = 0;
    if ((*(int *)(param_1 + 0xa8) == 2) || (*(char *)(param_1 + 0xac) != '\0')) {
      FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0,0xffffff);
      FUN_68088750(*(undefined4 *)(param_1 + 0x84),0,0,0x80,8);
      FUN_6809db98(*(undefined4 *)(param_1 + 0x84),0x1d);
      FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),0x11,2,auStack_22);
      FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),0x29,2,auStack_2c);
      FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),0x41,2,auStack_36);
      FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),0x59,2,auStack_4a);
      FUN_68094078(*(undefined4 *)(param_1 + 0x84),0x76,2,auStack_5e);
      return;
    }
    if (*(int *)(param_1 + 0xa8) == 1) {
      FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0xffffff,0);
      FUN_68088750(*(undefined4 *)(param_1 + 0x84),0,0,0x14,0x40);
      FUN_6809db98(*(undefined4 *)(param_1 + 0x84),0x1d);
      FUN_6809dba0(*(undefined4 *)(param_1 + 0x84),3,8,auStack_22);
      FUN_6809dba0(*(undefined4 *)(param_1 + 0x84),3,0x10,auStack_2c);
      FUN_6809dba0(*(undefined4 *)(param_1 + 0x84),3,0x18,auStack_36);
      FUN_6809dba0(*(undefined4 *)(param_1 + 0x84),3,0x20,auStack_4a);
    }
  }
  return;
}

