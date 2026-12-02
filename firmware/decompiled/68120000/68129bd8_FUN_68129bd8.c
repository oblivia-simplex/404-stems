// FUN_68129bd8 @ 0x68129bd8 (88 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68129bd8(int *param_1)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  iVar2 = FUN_68083a50();
  if (iVar2 != 0) {
    return;
  }
  if (param_1[10] != param_1[9]) {
    iVar2 = param_1[10] * 0x10000 + 0x10000;
    if ((-1 < iVar2) && (iVar2 = iVar2 >> 0x10, iVar2 <= param_1[9])) {
      param_1[10] = iVar2;
      (**(code **)(*param_1 + 200))(param_1);
      *(undefined1 *)(param_1 + 1) = 1;
      _DAT_80249720 = _DAT_80249720 | 1;
      return;
    }
    return;
  }
  FUN_68083a48(0x802499cc,1);
  if (*(char *)((int)param_1 + 0x15) == '\0') {
    uVar4 = (uint)*(ushort *)(param_1 + 6);
    *(undefined1 *)(param_1 + 5) = 1;
    *(undefined1 *)((int)param_1 + 0x16) = 1;
    if (uVar4 == 0) {
      return;
    }
    if (uVar4 != _DAT_80bcd1fc) {
      return;
    }
    uVar3 = _DAT_80bcc418 - 1;
    uVar1 = *(ushort *)(param_1 + 6) + 1;
    if (uVar3 < 5) {
      iVar2 = (int)*(short *)(uVar3 * 0xc + -0x7fdf3e38);
    }
    else {
      iVar2 = 1;
    }
    if ((short)uVar1 < 0) {
      uVar4 = 0;
      _DAT_80bcd1fc = 0;
    }
    else {
      if (iVar2 <= (int)(uint)uVar1) {
        uVar1 = (ushort)(iVar2 - 1U);
        if (uVar4 == (iVar2 - 1U & 0xffff)) {
          return;
        }
        uVar4 = (uint)(short)uVar1;
        _DAT_80bcd1fc = uVar1;
        if (4 < uVar3) {
          return;
        }
        goto SUB_6805c480;
      }
      uVar4 = (uint)uVar1;
      _DAT_80bcd1fc = uVar1;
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

