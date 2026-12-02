// FUN_67fddbf8 @ 0x67fddbf8 (42 bytes)

undefined4 FUN_67fddbf8(int param_1,short *param_2)

{
  undefined4 uVar1;
  
  if ((param_1 < 0xa0) && (*param_2 < 0x41)) {
    uVar1 = *(undefined4 *)(param_2 + 2);
    *(undefined4 *)(param_1 * 8 + -0x7fa07cf4) = *(undefined4 *)param_2;
    *(undefined4 *)(param_1 * 8 + -0x7fa07cf0) = uVar1;
    return 1;
  }
  return 0;
}

