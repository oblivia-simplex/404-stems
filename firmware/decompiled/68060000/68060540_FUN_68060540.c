// FUN_68060540 @ 0x68060540 (26 bytes)

undefined4 FUN_68060540(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 * 8 + -0x7fa07cf4);
  param_2[1] = *(undefined4 *)(param_1 * 8 + -0x7fa07cf0);
  *param_2 = uVar1;
  return 1;
}

