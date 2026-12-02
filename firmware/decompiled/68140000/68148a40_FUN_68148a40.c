// FUN_68148a40 @ 0x68148a40 (26 bytes)

void FUN_68148a40(byte *param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)((uint)*param_1 * 4 + -0x7fe0c794);
  param_2[2] = (char)uVar1;
  *param_2 = (char)((uint)uVar1 >> 0x10);
  param_2[1] = (char)((uint)uVar1 >> 8);
  return;
}

