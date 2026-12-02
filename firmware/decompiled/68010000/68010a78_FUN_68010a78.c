// FUN_68010a78 @ 0x68010a78 (62 bytes)

undefined4 * FUN_68010a78(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  if (param_1 != 0) {
    thunk_FUN_680a8768();
    return (undefined4 *)0x0;
  }
  puVar1 = (undefined4 *)FUN_6809e5d4(0x34);
  puVar1[5] = param_2;
  *puVar1 = 0x802238b4;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0xffffffff;
  puVar1[4] = 0xffffffff;
  puVar1[6] = 0x8022cdf4;
  return puVar1;
}

