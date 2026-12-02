// FUN_6807b696 @ 0x6807b696 (28 bytes)

void FUN_6807b696(int param_1,int param_2)

{
  uint uVar1;
  
  if (param_2 == 0) {
    uVar1 = *(uint *)(param_1 + 0xaa13c) & 0xfffffffe;
  }
  else {
    uVar1 = *(uint *)(param_1 + 0xaa13c) | 1;
  }
  *(uint *)(param_1 + 0xaa13c) = uVar1;
  return;
}

