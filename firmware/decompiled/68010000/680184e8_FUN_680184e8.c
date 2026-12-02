// FUN_680184e8 @ 0x680184e8 (52 bytes)

undefined4 * FUN_680184e8(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  if (param_1 != 0) {
    thunk_FUN_680a8768();
    return (undefined4 *)0x0;
  }
  puVar1 = (undefined4 *)FUN_6809e5d4(0x1c);
  *puVar1 = 0x8022a0c4;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0xffffffff;
  puVar1[4] = 0xffffffff;
  puVar1[5] = param_2;
  puVar1[6] = 0;
  return puVar1;
}

