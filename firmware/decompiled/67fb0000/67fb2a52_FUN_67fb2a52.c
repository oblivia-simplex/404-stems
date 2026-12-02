// FUN_67fb2a52 @ 0x67fb2a52 (92 bytes)

void FUN_67fb2a52(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  
  uVar1 = 0;
  *(uint *)(param_3 + 0x18) = *(uint *)(param_3 + 0x18) & 0xfff8ffff;
  do {
    if (-1 < (int)uVar1) {
      *(int *)((uVar1 >> 5) * 4 + -0x1fff1e80) = 1 << (uVar1 & 0x1f);
      DataSynchronizationBarrier(0xf);
      InstructionSynchronizationBarrier(0xf);
      *(int *)((uVar1 >> 5) * 4 + -0x1fff1d80) = 1 << (uVar1 & 0x1f);
    }
    uVar1 = (uint)(short)((short)uVar1 + 1);
  } while ((int)uVar1 < 0x9d);
  return;
}

