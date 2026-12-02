// FUN_68083a68 @ 0x68083a68 (194 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68083a68(int param_1)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  if (*(char *)(param_1 + 0x15) == '\0') {
    uVar3 = (uint)*(ushort *)(param_1 + 0x18);
    *(undefined1 *)(param_1 + 0x14) = 1;
    *(undefined1 *)(param_1 + 0x16) = 1;
    if (uVar3 == 0) {
      return;
    }
    if (uVar3 != _DAT_80bcd1fc) {
      return;
    }
    uVar2 = _DAT_80bcc418 - 1;
    uVar1 = *(ushort *)(param_1 + 0x18) + 1;
    if (uVar2 < 5) {
      iVar4 = (int)*(short *)(uVar2 * 0xc + -0x7fdf3e38);
    }
    else {
      iVar4 = 1;
    }
    if ((short)uVar1 < 0) {
      uVar3 = 0;
      _DAT_80bcd1fc = 0;
    }
    else {
      if (iVar4 <= (int)(uint)uVar1) {
        uVar1 = (ushort)(iVar4 - 1U);
        if (uVar3 == (iVar4 - 1U & 0xffff)) {
          return;
        }
        uVar3 = (uint)(short)uVar1;
        _DAT_80bcd1fc = uVar1;
        if (4 < uVar2) {
          return;
        }
        goto SUB_6805c480;
      }
      uVar3 = (uint)uVar1;
      _DAT_80bcd1fc = uVar1;
    }
    if (uVar2 < 5) {
SUB_6805c480:
      _DAT_80249704 = *(undefined4 *)(*(int *)(uVar2 * 0xc + -0x7fdf3e3c) + uVar3 * 8);
      _DAT_80249720 = _DAT_80249720 & 0xfffffff9 | 2;
      return;
    }
  }
  return;
}

