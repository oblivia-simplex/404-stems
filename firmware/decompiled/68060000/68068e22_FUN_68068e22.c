// FUN_68068e22 @ 0x68068e22 (58 bytes)

undefined4 FUN_68068e22(int param_1,undefined4 *param_2)

{
  if ((param_1 != 0) && (param_2 != (undefined4 *)0x0)) {
    *param_2 = *(undefined4 *)(param_1 + 0x1e8);
    param_2[1] = *(undefined4 *)(param_1 + 0x1ec);
    return 0;
  }
  return 1;
}

