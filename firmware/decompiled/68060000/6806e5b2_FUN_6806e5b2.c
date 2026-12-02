// FUN_6806e5b2 @ 0x6806e5b2 (116 bytes)

undefined4 FUN_6806e5b2(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint *puVar5;
  
  iVar2 = *(int *)(param_1 + 4);
  uVar3 = 0;
  iVar4 = *(int *)(param_1 + 0x234);
  iVar1 = param_1 + 8;
  if (-1 < iVar2 << 0x1e) {
    puVar5 = (uint *)(iVar4 + 0xaa088);
    *(undefined2 *)(iVar4 + 0xaa0b0) = 0x4c;
    *puVar5 = *puVar5 & 0xffffbfff;
    uVar3 = FUN_6806e3b2(iVar1);
    if ((int)((uint)*(ushort *)puVar5 << 0x11) < 0) {
      uVar3 = 0x11;
    }
    *(undefined4 *)(iVar4 + 0xaa0b4) = uVar3;
    return uVar3;
  }
  if (*(int *)(param_1 + 0x210) << 0x1b < 0) {
    if (iVar2 << 0x1d < 0) {
      return 2;
    }
    if (-1 < iVar2 << 0x1c) {
      return 0;
    }
    iVar1 = FUN_68072e4e(iVar1);
  }
  else {
    if (*(int *)(param_1 + 0x210) << 0x1c < 0) {
      return 10;
    }
    if (-1 < iVar2 << 0x1c) {
      return 0;
    }
    iVar1 = FUN_680619bc(iVar1);
  }
  if (iVar1 == 1) {
    uVar3 = 0x13;
  }
  return uVar3;
}

