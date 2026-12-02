// FUN_68138d88 @ 0x68138d88 (260 bytes)

void FUN_68138d88(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_ec [32];
  undefined1 auStack_cc [32];
  undefined1 auStack_ac [32];
  undefined1 auStack_8c [32];
  undefined1 auStack_6c [32];
  undefined1 auStack_4c [32];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  iVar1 = FUN_6809ee20();
  if (iVar1 != 0) {
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0xffffff,0);
    uStack_2c = *(undefined4 *)(param_1 + 4);
    uStack_20 = *(undefined4 *)(param_1 + 0x10);
    uStack_24 = *(undefined4 *)(param_1 + 0xc);
    uStack_28 = *(undefined4 *)(param_1 + 8);
    FUN_68094040(*(undefined4 *)(param_1 + 0x84),&uStack_2c);
    uVar2 = prm_get(&DAT_82e009d0,0xf1,0xffffffff);
    *(undefined4 *)(param_1 + 0x9c) = uVar2;
    uVar2 = prm_get(&DAT_82e009d0,0xf2,0xffffffff);
    *(undefined4 *)(param_1 + 0xa0) = uVar2;
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0xffffff,0);
    prm_name(&DAT_82e009d0,auStack_6c,0xf1,0xffffffff);
    prm_value_text(&DAT_82e009d0,auStack_8c,0xf1,*(undefined4 *)(param_1 + 0x9c),0xffffffff);
    prm_name(&DAT_82e009d0,auStack_cc,0xf2,0xffffffff);
    prm_value_text(&DAT_82e009d0,auStack_ec,0xf2,*(undefined4 *)(param_1 + 0xa0),0xffffffff);
                    /* "%s%s" */
    thunk_EXT_FUN_0000e680(auStack_4c,s__s_s_68138e8c,auStack_6c,auStack_8c);
                    /* "[%s]" */
    thunk_EXT_FUN_0000e680(auStack_ac,s___s__68138e94,auStack_ec);
    FUN_6809db98(*(undefined4 *)(param_1 + 0x84),0x1d);
    FUN_6809dba0(*(undefined4 *)(param_1 + 0x84),8,0xc,auStack_4c);
    if (*(int *)(param_1 + 0x9c) != 0) {
      FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),0x4b,0xc,auStack_ac);
    }
  }
  return;
}

