// FUN_680c4e38 @ 0x680c4e38 (176 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680c4e38(int param_1)

{
  short sVar1;
  int iVar2;
  undefined4 *puVar3;
  
  sVar1 = *(short *)(param_1 + 0x28) + 1;
  *(short *)(param_1 + 0x28) = sVar1;
  if ((int)sVar1 < *(int *)(param_1 + 0x330)) {
    return;
  }
  iVar2 = FUN_68083a50(param_1);
  if (iVar2 == 0) {
    *(short *)(param_1 + 0x28) = *(short *)(param_1 + 0x28) + -1;
    *(undefined1 *)(param_1 + 0x16) = 1;
  }
  else {
    puVar3 = *(undefined4 **)(param_1 + 0x24);
    *(undefined4 *)*puVar3 = 0x1041f004;
    FUN_6809eeb0(*puVar3,4);
    *(undefined4 *)*puVar3 = 4;
    FUN_6809eeb0(*puVar3,4);
    *(undefined4 *)*puVar3 = 0x12080004;
    FUN_6809eeb0(*puVar3,4);
    *(undefined4 *)*puVar3 = 0xa001004;
    FUN_6809eeb0(*puVar3,4);
    *(undefined4 *)*puVar3 = 0x66000004;
    FUN_6809eeb0(*puVar3,4);
    *(undefined2 *)puVar3[1] = 0xf705;
    FUN_6809eeb0(puVar3[1],4);
    FUN_68083a68(param_1);
  }
  *(undefined1 *)(param_1 + 4) = 1;
  _DAT_80249720 = _DAT_80249720 | 1;
  return;
}

