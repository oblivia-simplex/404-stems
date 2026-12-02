// FUN_68084ae0 @ 0x68084ae0 (164 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68084ae0(int param_1)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  uVar1 = *(ushort *)(param_1 + 0x18);
  if ((uint)uVar1 == (uint)_DAT_80bcd1fc) {
    uVar2 = uVar1 + 1;
    uVar3 = _DAT_80bcc418 - 1;
    if (uVar3 < 5) {
      iVar5 = (int)*(short *)(uVar3 * 0xc + -0x7fdf3e38);
    }
    else {
      iVar5 = 1;
    }
    if ((short)uVar2 < 0) {
      uVar4 = 0;
      _DAT_80bcd1fc = 0;
    }
    else {
      if ((int)(uint)uVar2 < iVar5) {
        uVar4 = (uint)uVar2;
        _DAT_80bcd1fc = uVar2;
        if (4 < uVar3) {
          return;
        }
        goto SUB_6805c480;
      }
      uVar2 = (ushort)(iVar5 - 1U);
      if ((uint)uVar1 == (iVar5 - 1U & 0xffff)) {
        return;
      }
      uVar4 = (uint)(short)uVar2;
      _DAT_80bcd1fc = uVar2;
    }
    if (uVar3 < 5) {
SUB_6805c480:
      _DAT_80249704 = *(undefined4 *)(*(int *)(uVar3 * 0xc + -0x7fdf3e3c) + uVar4 * 8);
      _DAT_80249720 = _DAT_80249720 & 0xfffffff9 | 2;
      return;
    }
  }
  return;
}

