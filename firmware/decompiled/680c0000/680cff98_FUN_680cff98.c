// FUN_680cff98 @ 0x680cff98 (186 bytes)

void FUN_680cff98(int param_1)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  
  if (*(char *)(param_1 + 0xbd) != '\0') {
    uVar1 = FUN_68094710(2,0);
    FUN_680f7160(0x80249734,uVar1,*(undefined4 *)(param_1 + 0xb8),*(undefined4 *)(param_1 + 0xdc),0)
    ;
    return;
  }
  if (*(int *)(param_1 + 0xb4) != -1) {
    FUN_6809dae0();
                    /* "MULTIPAD" */
    *(int *)(param_1 + 0xd8) = *(int *)(param_1 + 0xd8) + 1;
    FUN_6809e748(0x82dfd314,0xd,s_MULTIPAD_680d0054);
    thunk_EXT_FUN_0000408c(100);
    post_cmd(0x14,1,0);
    FUN_680a2b80(0x82e01144,0x59,1,0);
    FUN_680a4618(&DAT_82e46610,extraout_r1,1,0);
    thunk_EXT_FUN_0000408c(200);
    DAT_80591a2d = 1;
    FUN_6808a568();
    return;
  }
  thunk_EXT_FUN_0000408c(200);
  FUN_68084798(param_1,0);
  return;
}

