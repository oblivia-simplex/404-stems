// FUN_67fa68e6 @ 0x67fa68e6 (38 bytes)

undefined4 FUN_67fa68e6(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  
  *(int *)param_1 = param_1;
  *(int *)(param_1 + 4) = param_1;
  for (uVar2 = param_1 + 8; uVar1 = DAT_67fa6cc8, uVar2 < param_1 + 0x1e8U; uVar2 = uVar2 + 0x3c) {
    *(undefined4 *)(uVar2 + 8) = 0;
    func_0x67fa6e8a(uVar2,uVar1);
  }
  return 0;
}

