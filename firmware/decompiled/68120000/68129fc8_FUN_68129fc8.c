// FUN_68129fc8 @ 0x68129fc8 (190 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68129fc8(int param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  
  if (*(char *)(param_1 + 0x29) != '\0') {
    puVar2 = *(undefined4 **)(param_1 + 0x24);
    *(undefined4 *)*puVar2 = 0x1041f004;
    FUN_6809eeb0(*puVar2,4);
    *(undefined4 *)*puVar2 = 4;
    FUN_6809eeb0(*puVar2,4);
    *(undefined4 *)*puVar2 = 0x12080004;
    FUN_6809eeb0(*puVar2,4);
    *(undefined4 *)*puVar2 = 0x18001004;
    FUN_6809eeb0(*puVar2,4);
    *(undefined4 *)*puVar2 = 0x58000004;
    FUN_6809eeb0(*puVar2,4);
    *(undefined2 *)puVar2[1] = 0xf705;
    FUN_6809eeb0(puVar2[1],4);
    FUN_68084ae0(param_1);
    return;
  }
  bVar1 = *(char *)(param_1 + 0x28) * '\x02';
  if (_DAT_402e0154 != 0) {
    bVar1 = bVar1 + 1;
  }
  *(byte *)(param_1 + 0x28) = bVar1;
  if ((bVar1 & 3) != 1) {
    return;
  }
  *(undefined1 *)(param_1 + 0x29) = 1;
  FUN_68085628(param_1,500);
  FUN_68086860(param_1);
  return;
}

