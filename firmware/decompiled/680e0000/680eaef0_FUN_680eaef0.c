// FUN_680eaef0 @ 0x680eaef0 (22 bytes)

undefined4 FUN_680eaef0(int param_1)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0xb78) == '\x01') {
    return *(undefined4 *)(param_1 + 0x50);
  }
  if (*(char *)(param_1 + 0xb78) == '\0') {
    uVar1 = *(undefined4 *)(param_1 + 0x54);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

