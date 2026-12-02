// FUN_68060c84 @ 0x68060c84 (16 bytes)

undefined4 FUN_68060c84(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((param_1 != 0) && (uVar1 = 0, *(int *)(param_1 + 8) != 0)) {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 8) + 0x284);
  }
  return uVar1;
}

