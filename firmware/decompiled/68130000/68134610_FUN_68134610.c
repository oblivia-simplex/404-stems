// FUN_68134610 @ 0x68134610 (140 bytes)

void FUN_68134610(int param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  undefined1 auStack_30 [32];
  
  uVar1 = FUN_680a8190(&DAT_82dffc88,0x34,0);
  *(undefined4 *)(param_1 + 0x9c) = uVar1;
  uVar1 = FUN_680a8190(&DAT_82dffc88,0x35,0);
  *(undefined4 *)(param_1 + 0xa0) = uVar1;
  uVar1 = FUN_680a8190(&DAT_82dffc88,0x79,0);
  *(undefined4 *)(param_1 + 0xa4) = uVar1;
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x84),0xffffff,0);
  FUN_6809db98(*(undefined4 *)(param_1 + 0x84),0xf);
                    /* "%d.%d" */
  thunk_EXT_FUN_0000e680
            (auStack_30,s__d__d_681346a0,*(undefined4 *)(param_1 + 0x9c),
             *(undefined4 *)(param_1 + 0xa0));
  FUN_68088750(*(undefined4 *)(param_1 + 0x84),0x5f,0xc,0x80,0x20);
  if (*(int *)(param_1 + 0xa4) < 0) {
    puVar2 = (undefined1 *)0x681346a8;
  }
  else {
    puVar2 = auStack_30;
  }
  FUN_6809aa60(*(undefined4 *)(param_1 + 0x84),0x6c,0x16,puVar2);
  return;
}

