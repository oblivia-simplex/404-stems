// FUN_68084a48 @ 0x68084a48 (144 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68084a48(int param_1)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  ushort uVar4;
  uint uVar5;
  
  uVar1 = *(ushort *)(param_1 + 0x18);
  if ((uint)uVar1 != (uint)_DAT_80bcd1fc) {
    return;
  }
  uVar4 = uVar1 - 1;
  uVar2 = _DAT_80bcc418 - 1;
  if (uVar2 < 5) {
    iVar3 = (int)*(short *)(uVar2 * 0xc + -0x7fdf3e38);
    if (-1 < (short)uVar4) goto LAB_68084a76;
LAB_68084a9c:
    uVar5 = 0;
  }
  else {
    iVar3 = 1;
    if ((short)uVar4 < 0) goto LAB_68084a9c;
LAB_68084a76:
    uVar5 = (uint)uVar4;
    if ((int)uVar5 < iVar3) goto LAB_68084aaa;
    uVar5 = iVar3 - 1;
  }
  uVar4 = (ushort)uVar5;
  if ((uint)uVar1 == (uVar5 & 0xffff)) {
    return;
  }
  uVar5 = (uint)(short)uVar4;
LAB_68084aaa:
  _DAT_80bcd1fc = uVar4;
  if (4 < uVar2) {
    return;
  }
  _DAT_80249704 = *(undefined4 *)(*(int *)(uVar2 * 0xc + -0x7fdf3e3c) + uVar5 * 8);
  _DAT_80249720 = _DAT_80249720 & 0xfffffff9 | 2;
  return;
}

