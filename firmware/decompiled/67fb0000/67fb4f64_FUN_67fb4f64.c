// FUN_67fb4f64 @ 0x67fb4f64 (70 bytes)

undefined4 FUN_67fb4f64(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = *(uint *)(param_1 + 0x10);
  uVar1 = *(uint *)(param_1 + 0x2c);
  if (*(uint *)(param_1 + 0x2c) <= *(uint *)(param_1 + 4)) {
    uVar1 = *(uint *)(param_1 + 4);
  }
  uVar3 = *(uint *)(param_1 + 0xc);
  *(uint *)(param_1 + 0xc) = uVar3 & 0xffd7ffff;
  if ((int)(uVar3 << 0xf) < 0) {
    if ((uVar1 != uVar4) && (iVar2 = FUN_67fb4f10(uVar4,uVar1 - uVar4,param_1), iVar2 != 0)) {
      return 0xffffffff;
    }
    *(uint *)(param_1 + 0x2c) = uVar4;
    *(uint *)(param_1 + 4) = uVar4;
    *(undefined4 *)(param_1 + 8) = 0;
    *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) & 0xfffeffff;
  }
  return 0;
}

