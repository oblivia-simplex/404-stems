// FUN_6807b6b2 @ 0x6807b6b2 (28 bytes)

void FUN_6807b6b2(int param_1,int param_2)

{
  uint uVar1;
  
  if (param_2 == 0) {
    uVar1 = *(uint *)(param_1 + 0xaa13c) & 0xfffffffd;
  }
  else {
    uVar1 = *(uint *)(param_1 + 0xaa13c) | 2;
  }
  *(uint *)(param_1 + 0xaa13c) = uVar1;
  return;
}

