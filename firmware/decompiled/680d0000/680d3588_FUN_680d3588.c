// FUN_680d3588 @ 0x680d3588 (234 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680d3588(int param_1,int param_2)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  
  if (param_2 == 0x13) {
    param_2 = 0x10;
  }
  if (*(int *)(param_1 + 0x28) != param_2) {
    uVar4 = 0xff0000;
    if (param_2 == 0x10) {
      uVar4 = 0xffffff;
    }
    func_0x68142cc8(*(undefined1 *)(param_2 * 4 + -0x7fdf6e84),uVar4);
    *(undefined4 *)(param_1 + param_2 * 4 + 0x38) = 0x3c;
    *(undefined1 *)(param_1 + 0x34) = 0;
    return;
  }
  *(undefined1 *)(param_1 + 0x35) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  if (*(char *)(param_1 + 0x34) == '\0') {
    return;
  }
  if (param_2 != 0x10) {
    thunk_FUN_68003d00(*(undefined1 *)(param_2 * 4 + -0x7fdf6e84),0);
    *(undefined1 *)(param_1 + 0x34) = 0;
    *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
    return;
  }
  puVar6 = *(undefined4 **)(param_1 + 0x24);
  *(undefined4 *)*puVar6 = 0x1041f004;
  FUN_6809eeb0(*puVar6,4);
  *(undefined4 *)*puVar6 = 4;
  FUN_6809eeb0(*puVar6,4);
  *(undefined4 *)*puVar6 = 0x12080004;
  FUN_6809eeb0(*puVar6,4);
  *(undefined4 *)*puVar6 = 0x11001004;
  FUN_6809eeb0(*puVar6,4);
  *(undefined4 *)*puVar6 = 0x5f000004;
  FUN_6809eeb0(*puVar6,4);
  *(undefined2 *)puVar6[1] = 0xf705;
  FUN_6809eeb0(puVar6[1],4);
  uVar1 = *(ushort *)(param_1 + 0x18);
  if ((uint)uVar1 == (uint)_DAT_80bcd1fc) {
    uVar2 = uVar1 + 1;
    uVar3 = _DAT_80bcc418 - 1;
    if (uVar3 < 5) {
      iVar7 = (int)*(short *)(uVar3 * 0xc + -0x7fdf3e38);
    }
    else {
      iVar7 = 1;
    }
    if ((short)uVar2 < 0) {
      uVar5 = 0;
      _DAT_80bcd1fc = 0;
    }
    else {
      if ((int)(uint)uVar2 < iVar7) {
        uVar5 = (uint)uVar2;
        _DAT_80bcd1fc = uVar2;
        if (4 < uVar3) {
          return;
        }
        goto SUB_6805c480;
      }
      uVar2 = (ushort)(iVar7 - 1U);
      if ((uint)uVar1 == (iVar7 - 1U & 0xffff)) {
        return;
      }
      uVar5 = (uint)(short)uVar2;
      _DAT_80bcd1fc = uVar2;
    }
    if (uVar3 < 5) {
SUB_6805c480:
      _DAT_80249704 = *(undefined4 *)(*(int *)(uVar3 * 0xc + -0x7fdf3e3c) + uVar5 * 8);
      _DAT_80249720 = _DAT_80249720 & 0xfffffff9 | 2;
      return;
    }
  }
  return;
}

