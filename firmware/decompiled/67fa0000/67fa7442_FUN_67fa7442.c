// FUN_67fa7442 @ 0x67fa7442 (38 bytes)

undefined4 FUN_67fa7442(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  
  *(int *)param_1 = param_1;
  *(int *)(param_1 + 4) = param_1;
  for (uVar2 = param_1 + 8; uVar1 = DAT_67fa77e4, uVar2 < param_1 + 0x488U; uVar2 = uVar2 + 0x24) {
    *(undefined4 *)(uVar2 + 8) = 0;
    FUN_67fa77d4(uVar2,uVar1);
  }
  return 0;
}

