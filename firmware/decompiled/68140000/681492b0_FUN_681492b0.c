// FUN_681492b0 @ 0x681492b0 (162 bytes)

void FUN_681492b0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_6809ef98(0x82e01144,0x5d,0);
  if ((iRam82fe5310 != iVar1) && (iRam82fe5310 = iVar1, iVar1 == 2 || iVar1 == 1)) {
    FUN_680a0058(0x2c);
  }
  if ((DAT_80591a37 != '\0') && (iVar1 = FUN_6809be40(), iVar1 != 0x23)) {
    FUN_680a0058(0x23);
  }
  iVar1 = FUN_6809f9e0(0x2a);
  if (iVar1 != 0) {
    FUN_6809f9e0(0x20);
  }
  FUN_680faac0(param_1);
  if (*(int *)(param_1 + 0x1a3c) != 1) {
    return;
  }
  iVar1 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
  if (iVar1 != 0) {
    uVar2 = FUN_68099ae8(0);
                    /* "PAD MUTE MODE" */
    FUN_68099ab0(s_PAD_MUTE_MODE__Motion_PLAY__68149354,uVar2);
    *(undefined4 *)(param_1 + 0x1a3c) = 0;
    return;
  }
  FUN_6808a8c0(param_1,0);
  *(undefined4 *)(param_1 + 0x1a3c) = 0;
  return;
}

