// FUN_68010ab8 @ 0x68010ab8 (82 bytes)

undefined4 * FUN_68010ab8(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  if (param_1 != 0) {
    thunk_FUN_680a8768();
    return (undefined4 *)0x0;
  }
  puVar1 = (undefined4 *)FUN_6809e5d4(0xa4);
  *puVar1 = 0x802238d0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0xffffffff;
  puVar1[4] = 0xffffffff;
  puVar1[5] = param_2;
  puVar1[6] = 0x8022cdf4;
  FUN_68143380(puVar1 + 0xd);
  *(undefined1 *)(puVar1 + 0x28) = 1;
  return puVar1;
}

