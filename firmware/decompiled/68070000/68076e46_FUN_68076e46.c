// FUN_68076e46 @ 0x68076e46 (128 bytes)

void FUN_68076e46(int param_1,int param_2)

{
  byte bVar1;
  
  bVar1 = *(byte *)(param_2 + 1);
  *(byte *)(param_1 + 600) = bVar1;
  if (0xb < bVar1) {
    *(undefined1 *)(param_1 + 600) = 0xb;
  }
  FUN_6807f378(param_1,param_2 + 2,0x16);
  *(undefined2 *)(param_1 + (uint)*(byte *)(param_1 + 600) * 2) = 0;
  *(undefined1 *)(param_1 + 0x259) = 0;
  *(undefined2 *)(param_1 + 0x25a) = 0;
  *(undefined2 *)(param_1 + 0x25c) = 0;
  *(undefined4 *)(param_1 + 0x208) = 8;
  *(undefined2 *)(param_1 + 0x21c) = 0;
  *(undefined2 *)(param_1 + 0x21a) = 0;
  *(undefined1 *)(param_1 + 0x218) = 0;
  *(undefined1 *)(param_1 + 0x21e) = 0;
  *(undefined2 *)(param_1 + 0x222) = 0;
  *(undefined2 *)(param_1 + 0x220) = 0;
  *(undefined1 *)(param_1 + 0x224) = 0;
  *(undefined2 *)(param_1 + 0x228) = 0;
  *(undefined2 *)(param_1 + 0x226) = 0;
  *(undefined1 *)(param_1 + 0x225) = 0;
  *(undefined1 *)(param_1 + 0x22a) = 0;
  *(undefined4 *)(param_1 + 0x230) = 0;
  *(undefined4 *)(param_1 + 0x210) = 0;
  *(undefined4 *)(param_1 + 0x214) = 0;
  *(undefined4 *)(param_1 + 0x260) = 0;
  *(undefined4 *)(param_1 + 0x264) = 0;
  return;
}

