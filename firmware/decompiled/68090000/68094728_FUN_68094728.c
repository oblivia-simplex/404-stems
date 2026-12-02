// FUN_68094728 @ 0x68094728 (58 bytes)

void FUN_68094728(undefined4 param_1,int param_2)

{
  uint uVar1;
  undefined4 local_28;
  undefined4 local_24;
  byte local_b;
  
  FUN_67ffa53c(param_1,&local_28);
  uVar1 = 0x41ff;
  if (-1 < (int)((uint)local_b << 0x1b)) {
    uVar1 = 0x81ff;
  }
  if ((local_b & 7) != 0) {
    uVar1 = uVar1 & 0xffffff6d;
  }
  *(undefined4 *)(param_2 + 8) = local_28;
  *(uint *)(param_2 + 4) = uVar1;
  *(undefined4 *)(param_2 + 0xc) = local_24;
  *(undefined4 *)(param_2 + 0x10) = 0;
  *(undefined4 *)(param_2 + 0x14) = 0;
  *(undefined4 *)(param_2 + 0x18) = 0;
  return;
}

