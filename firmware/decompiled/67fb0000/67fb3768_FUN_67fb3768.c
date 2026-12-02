// FUN_67fb3768 @ 0x67fb3768 (76 bytes)

undefined4 FUN_67fb3768(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar2 = *(uint *)(param_1 + 0xc);
  uVar4 = *(undefined4 *)(param_1 + 0x10);
  uVar3 = *(undefined4 *)(param_1 + 0x14);
  if ((uVar2 & 3) != 0) {
    FUN_67fb4f64(param_1);
    iVar1 = FUN_67fb40c8(uVar3);
    if (-1 < iVar1) {
      if ((int)(uVar2 << 0x14) < 0) {
        thunk_EXT_FUN_800e2ca8(uVar4);
      }
      FUN_67fb3f8e(param_1,0x4c);
      *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) & 0xfffffffe;
      return 0;
    }
  }
  return 0xffffffff;
}

