// FUN_680d29e8 @ 0x680d29e8 (170 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680d29e8(int param_1,int param_2,uint param_3)

{
  ushort uVar1;
  ushort uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  
  if (param_2 != 0) {
    return;
  }
  if (*(int *)(param_1 + 0x28) == 0) {
    if (param_3 < 0x80000000) {
      return;
    }
    iVar4 = *(int *)(param_1 + 0x2c) + param_3;
    *(int *)(param_1 + 0x2c) = iVar4;
    if (0 < iVar4) {
      return;
    }
    *(undefined4 *)(param_1 + 0x28) = 1;
    return;
  }
  if ((int)param_3 < 1) {
    return;
  }
  iVar4 = *(int *)(param_1 + 0x2c) + param_3;
  *(int *)(param_1 + 0x2c) = iVar4;
  if (iVar4 < 0x18) {
    return;
  }
  puVar6 = *(undefined4 **)(param_1 + 0x24);
  *(undefined4 *)*puVar6 = 0x1041f004;
  FUN_6809eeb0(*puVar6,4);
  *(undefined4 *)*puVar6 = 4;
  FUN_6809eeb0(*puVar6,4);
  *(undefined4 *)*puVar6 = 0x12080004;
  FUN_6809eeb0(*puVar6,4);
  *(undefined4 *)*puVar6 = 0xe001004;
  FUN_6809eeb0(*puVar6,4);
  *(undefined4 *)*puVar6 = 0x62000004;
  FUN_6809eeb0(*puVar6,4);
  *(undefined2 *)puVar6[1] = 0xf705;
  FUN_6809eeb0(puVar6[1],4);
  uVar1 = *(ushort *)(param_1 + 0x18);
  if ((uint)uVar1 == (uint)_DAT_80bcd1fc) {
    uVar2 = uVar1 + 1;
    uVar3 = _DAT_80bcc418 - 1;
    if (uVar3 < 5) {
      iVar4 = (int)*(short *)(uVar3 * 0xc + -0x7fdf3e38);
    }
    else {
      iVar4 = 1;
    }
    if ((short)uVar2 < 0) {
      uVar5 = 0;
      _DAT_80bcd1fc = 0;
    }
    else {
      if ((int)(uint)uVar2 < iVar4) {
        uVar5 = (uint)uVar2;
        _DAT_80bcd1fc = uVar2;
        if (4 < uVar3) {
          return;
        }
        goto SUB_6805c480;
      }
      uVar2 = (ushort)(iVar4 - 1U);
      if ((uint)uVar1 == (iVar4 - 1U & 0xffff)) {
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

