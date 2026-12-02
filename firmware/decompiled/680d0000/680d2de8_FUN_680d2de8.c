// FUN_680d2de8 @ 0x680d2de8 (188 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680d2de8(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 uVar3;
  undefined4 *puVar4;
  undefined1 uVar5;
  
  iVar1 = UnsignedSaturate(param_2,2);
  UnsignedDoesSaturate(param_2,2);
  if (*(int *)(param_1 + 0x28) == iVar1) {
    return;
  }
  *(int *)(param_1 + 0x28) = iVar1;
  iRam80b4c120 = iVar1;
  if (iVar1 == 1) {
    uVar5 = 0x68;
    uVar3 = 1;
  }
  else if (iVar1 == 3) {
    uVar5 = 0x66;
    uVar3 = 3;
  }
  else {
    if (iVar1 != 2) goto FUN_68086860;
    uVar5 = 0x67;
    uVar3 = 2;
  }
  puVar4 = *(undefined4 **)(param_1 + 0x24);
  *(undefined4 *)*puVar4 = 0x1041f004;
  FUN_6809eeb0(*puVar4,4);
  *(undefined4 *)*puVar4 = 4;
  FUN_6809eeb0(*puVar4,4);
  *(undefined4 *)*puVar4 = 0x12080004;
  FUN_6809eeb0(*puVar4,4);
  *(undefined4 *)*puVar4 = 0x7001004;
  FUN_6809eeb0(*puVar4,4);
  puVar2 = (undefined1 *)*puVar4;
  *puVar2 = 4;
  puVar2[1] = uVar3;
  puVar2[2] = 0;
  puVar2[3] = uVar5;
  FUN_6809eeb0(*puVar4,4);
  *(undefined2 *)puVar4[1] = 0xf705;
  FUN_6809eeb0(puVar4[1],4);
FUN_68086860:
  *(undefined1 *)(param_1 + 4) = 1;
  _DAT_80249720 = _DAT_80249720 | 1;
  return;
}

