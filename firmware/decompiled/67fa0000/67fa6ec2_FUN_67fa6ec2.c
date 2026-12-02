// FUN_67fa6ec2 @ 0x67fa6ec2 (38 bytes)

undefined4 FUN_67fa6ec2(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  
  *(int *)param_1 = param_1;
  *(int *)(param_1 + 4) = param_1;
  for (uVar2 = param_1 + 8; uVar1 = DAT_67fa72a4, uVar2 < param_1 + 0x148U; uVar2 = uVar2 + 0x28) {
    *(undefined4 *)(uVar2 + 8) = 0;
    FUN_67fa741e(uVar2,uVar1);
  }
  return 0;
}

