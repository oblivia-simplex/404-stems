// FUN_67fd0600 @ 0x67fd0600 (68 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_67fd0600(undefined4 *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar2 = (uint)bRam80591eb0;
  uVar4 = (uint)bRam80591eb1;
  uVar3 = uVar2 + 1 & 0x1f;
  if (uVar3 != uVar4) {
    uVar1 = param_1[1];
    *(undefined4 *)(uVar2 * 8 + -0x7f4f31e0) = *param_1;
    *(undefined4 *)(uVar2 * 8 + -0x7f4f31dc) = uVar1;
    bRam80591eb0 = (byte)uVar3;
  }
  func_0x67fd04d0(_DAT_80591eb4,0x10);
  return uVar3 != uVar4;
}

