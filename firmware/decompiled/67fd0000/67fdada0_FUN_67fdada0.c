// FUN_67fdada0 @ 0x67fdada0 (276 bytes)

undefined4 FUN_67fdada0(int param_1)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0xbc) != '\0') {
    uVar1 = FUN_67fdc810(param_1);
    return uVar1;
  }
  if (*(char *)(param_1 + 0xa7) != '\0') {
    if (*(char *)(param_1 + 0xa6) != '\0') {
      return 0;
    }
    *(undefined1 *)(param_1 + 0xa7) = 0;
    FUN_680a2b80(0x82e01144,0x27,0,0);
    FUN_6809dae0();
    thunk_EXT_FUN_0000408c(100);
    post_cmd(0x18,0,0);
    FUN_6809dae0();
    DAT_80591a2d = 0;
    FUN_680a6c90(&DAT_82dffc88,0x77,0,0);
    FUN_6809dbd8(0x80591a28,0x2b,0,0);
    FUN_6809dbd8(0x80591a28,0x30,0,0);
    FUN_6809dbd8(0x80591a28,0x35,0,0);
    thunk_EXT_FUN_0000408c(500);
    FUN_680a2b80(0x82e01144,0x36,0,0);
    post_cmd(0x417,1,0);
    FUN_680a2b58();
    FUN_67fde200(*(undefined4 *)(param_1 + 0xac));
    prj_set_param(0x82e2cd08,0,*(undefined4 *)(param_1 + 0xac),0);
    thunk_EXT_FUN_0000408c(1);
    FUN_6809f990(9);
    FUN_680a0058(1);
    prm_set(&DAT_82e009d0,1,*(undefined4 *)(param_1 + 0xb0),0xffffffff);
    return 1;
  }
  return 0;
}

