// thunk_FUN_6807e76c @ 0x6807e2c0 (4 bytes)

undefined4 thunk_FUN_6807e76c(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar1 = 0xffffffff;
  if (((param_1 != 0) && (uVar2 = (uint)*(char *)(param_1 + 0x2d), -1 < (int)uVar2)) && (uVar2 < 4))
  {
    uVar1 = *(undefined4 *)(DAT_6807ea48 + uVar2 * 0x14 + 8);
  }
  return uVar1;
}

