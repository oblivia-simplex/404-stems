// FUN_6807e12e @ 0x6807e12e (18 bytes)

undefined4 FUN_6807e12e(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (param_1 == 0) {
    uVar1 = 10;
  }
  else {
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  return uVar1;
}

