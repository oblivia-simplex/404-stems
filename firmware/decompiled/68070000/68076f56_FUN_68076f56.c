// FUN_68076f56 @ 0x68076f56 (42 bytes)

void FUN_68076f56(int param_1,int param_2)

{
  undefined4 uVar1;
  
  *(undefined1 *)(param_1 + 0x242) = *(undefined1 *)(param_2 + 1);
  *(undefined1 *)(param_1 + 600) = *(undefined1 *)(param_2 + 3);
  *(undefined2 *)(param_1 + 0x25c) = *(undefined2 *)(param_2 + 4);
  uVar1 = *(undefined4 *)(param_2 + 0xc);
  *(undefined4 *)(param_1 + 0x260) = *(undefined4 *)(param_2 + 8);
  *(undefined4 *)(param_1 + 0x264) = uVar1;
  uVar1 = *(undefined4 *)(param_2 + 0x1c);
  *(undefined4 *)(param_1 + 0x210) = *(undefined4 *)(param_2 + 0x18);
  *(undefined4 *)(param_1 + 0x214) = uVar1;
  *(undefined4 *)(param_1 + 0x234) = *(undefined4 *)(param_2 + 0x14);
  return;
}

