// FUN_6806b9f6 @ 0x6806b9f6 (28 bytes)

undefined4 FUN_6806b9f6(int param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0xaa110);
  if ((-1 < (int)uVar1) || ((uVar1 & 1) == 0)) {
    *(uint *)(param_1 + 0xaa110) = uVar1 & 0xbfffffff;
  }
  return 0;
}

