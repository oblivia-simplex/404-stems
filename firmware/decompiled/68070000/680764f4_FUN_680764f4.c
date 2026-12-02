// FUN_680764f4 @ 0x680764f4 (60 bytes)

void FUN_680764f4(undefined1 *param_1,int param_2)

{
  undefined4 uVar1;
  
  FUN_6807f3a2(param_1,0,0x20);
  *param_1 = 0xc0;
  param_1[1] = *(undefined1 *)(param_2 + 0x242);
  param_1[3] = *(undefined1 *)(param_2 + 600);
  *(undefined2 *)(param_1 + 4) = *(undefined2 *)(param_2 + 0x25c);
  uVar1 = *(undefined4 *)(param_2 + 0x264);
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 0x260);
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_2 + 0x234);
  uVar1 = *(undefined4 *)(param_2 + 0x214);
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 0x210);
  *(undefined4 *)(param_1 + 0x1c) = uVar1;
  return;
}

