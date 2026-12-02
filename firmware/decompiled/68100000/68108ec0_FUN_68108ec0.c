// FUN_68108ec0 @ 0x68108ec0 (84 bytes)

void FUN_68108ec0(int param_1)

{
  int iVar1;
  undefined4 extraout_r1;
  
  iVar1 = *(int *)(param_1 + 0x1a78);
  if (iVar1 == 0) {
    FUN_68089840(&DAT_82e46610,0x1a78,100,0);
    FUN_680a4618(&DAT_82e46610,extraout_r1,99,0);
                    /* "System Init" */
    FUN_6809e748(0x82dfd314,0xd,s_System_Init_68108f20);
    iVar1 = *(int *)(param_1 + 0x1a78);
  }
  if (iVar1 == 1) {
    FUN_680a0058(0x39);
    *(undefined1 *)(param_1 + 0x1a80) = 1;
    return;
  }
  *(undefined1 *)(param_1 + 0x1a80) = 1;
  return;
}

