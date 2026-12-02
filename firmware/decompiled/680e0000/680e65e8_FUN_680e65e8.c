// FUN_680e65e8 @ 0x680e65e8 (600 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680e65e8(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  ushort uVar3;
  ushort uVar4;
  uint uVar5;
  
  if (param_2 == 2) {
    uVar2 = (uint)*(ushort *)(param_1 + 0x18);
    if (uVar2 != _DAT_80bcd1fc) {
      return;
    }
    uVar3 = *(ushort *)(param_1 + 0x18) + 1;
    uVar5 = _DAT_80bcc418 - 1;
    if (uVar5 < 5) {
      iVar1 = (int)*(short *)(uVar5 * 0xc + -0x7fdf3e38);
    }
    else {
      iVar1 = 1;
    }
    if ((short)uVar3 < 0) {
LAB_680e683c:
      uVar2 = 0;
      _DAT_80bcd1fc = 0;
    }
    else if ((int)(uint)uVar3 < iVar1) {
LAB_680e66ca:
      uVar2 = (uint)uVar3;
      _DAT_80bcd1fc = uVar3;
    }
    else {
LAB_680e6804:
      uVar3 = (ushort)(iVar1 - 1U);
      if (uVar2 == (iVar1 - 1U & 0xffff)) {
        return;
      }
      uVar2 = (uint)(short)uVar3;
      _DAT_80bcd1fc = uVar3;
    }
  }
  else {
    if (param_2 != 1) {
      if (param_2 != 0) {
        return;
      }
      iVar1 = func_0x680b2ce8(0x2a);
      if (iVar1 == 0) {
        return;
      }
      uVar3 = *(ushort *)(param_1 + 0x18);
      if ((uint)uVar3 != (uint)_DAT_80bcd1fc) {
        return;
      }
      uVar2 = _DAT_80bcc418 - 1;
      uVar4 = uVar3 - 1;
      if (uVar2 < 5) {
        iVar1 = (int)*(short *)(uVar2 * 0xc + -0x7fdf3e38);
        if (-1 < (short)uVar4) goto LAB_680e6638;
LAB_680e6762:
        uVar5 = 0;
LAB_680e6764:
        uVar4 = (ushort)uVar5;
        if ((uint)uVar3 == (uVar5 & 0xffff)) {
          return;
        }
        uVar5 = (uint)(short)uVar4;
      }
      else {
        iVar1 = 1;
        if ((short)uVar4 < 0) goto LAB_680e6762;
LAB_680e6638:
        uVar5 = (uint)uVar4;
        if (iVar1 <= (int)uVar5) {
          uVar5 = iVar1 - 1;
          goto LAB_680e6764;
        }
      }
      if (4 < uVar2) {
        _DAT_80bcd1fc = uVar4;
        return;
      }
      _DAT_80249704 = *(undefined4 *)(*(int *)(uVar2 * 0xc + -0x7fdf3e3c) + uVar5 * 8);
      _DAT_80bcd1fc = uVar4;
      goto SUB_6805c480;
    }
    iVar1 = func_0x680b2ce8(0x2a);
    if (iVar1 == 0) {
      if (*(char *)(param_1 + 0x16) == '\0') {
        return;
      }
      if (*(char *)(param_1 + 0x15) != '\0') {
        return;
      }
      uVar2 = (uint)*(ushort *)(param_1 + 0x18);
      if (uVar2 != _DAT_80bcd1fc) {
        return;
      }
      uVar3 = *(ushort *)(param_1 + 0x18) + 1;
      uVar5 = _DAT_80bcc418 - 1;
      if (uVar5 < 5) {
        iVar1 = (int)*(short *)(uVar5 * 0xc + -0x7fdf3e38);
      }
      else {
        iVar1 = 1;
      }
      if (-1 < (short)uVar3) {
        if ((int)(uint)uVar3 < iVar1) goto LAB_680e66ca;
        goto LAB_680e6804;
      }
      goto LAB_680e683c;
    }
    uVar5 = _DAT_80bcc418 - 1;
    if (uVar5 < 5) {
      if ((int)*(short *)(uVar5 * 0xc + -0x7fdf3e38) <= (short)_DAT_80bcd1fc + 1) {
        return;
      }
    }
    else if (0 < (short)_DAT_80bcd1fc + 1) {
      return;
    }
    if ((uint)*(ushort *)(param_1 + 0x18) != (uint)_DAT_80bcd1fc) {
      return;
    }
    uVar3 = _DAT_80bcd1fc + 1;
    if (uVar5 < 5) {
      iVar1 = (int)*(short *)(uVar5 * 0xc + -0x7fdf3e38);
    }
    else {
      iVar1 = 1;
    }
    if ((short)uVar3 < 0) {
      _DAT_80bcd1fc = 0;
      uVar2 = 0;
    }
    else if ((int)(uint)uVar3 < iVar1) {
      uVar2 = (uint)uVar3;
      _DAT_80bcd1fc = uVar3;
    }
    else {
      uVar3 = (ushort)(iVar1 - 1U);
      if ((uint)_DAT_80bcd1fc == (iVar1 - 1U & 0xffff)) {
        return;
      }
      uVar2 = (uint)(short)uVar3;
      _DAT_80bcd1fc = uVar3;
    }
  }
  if (4 < uVar5) {
    return;
  }
  _DAT_80249704 = *(undefined4 *)(*(int *)(uVar5 * 0xc + -0x7fdf3e3c) + uVar2 * 8);
SUB_6805c480:
  _DAT_80249720 = _DAT_80249720 & 0xfffffff9 | 2;
  return;
}

