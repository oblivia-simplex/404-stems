// FUN_67fb5fd2 @ 0x67fb5fd2 (38 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_67fb5fd2(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  
  *(int *)param_1 = param_1;
  *(int *)(param_1 + 4) = param_1;
  for (uVar2 = param_1 + 8; uVar1 = _DAT_67fb63cc, uVar2 < param_1 + 0xb8U; uVar2 = uVar2 + 0x2c) {
    *(undefined4 *)(uVar2 + 8) = 0;
    func_0x67fb6782(uVar2,uVar1);
  }
  return 0;
}

