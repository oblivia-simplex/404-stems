// FUN_68072e3e @ 0x68072e3e (16 bytes)

undefined4 FUN_68072e3e(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((param_1 != 0) && (uVar1 = 0, *(int *)(param_1 + 4) != 0)) {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 4) + 0x284);
  }
  return uVar1;
}

