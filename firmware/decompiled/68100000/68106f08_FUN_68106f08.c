// FUN_68106f08 @ 0x68106f08 (188 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68106f08(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = iRam80b61ec4;
  if (*(int *)(param_1 + 0x24) != iRam80b61ec4) {
    *(int *)(param_1 + 0x24) = iRam80b61ec4;
    if (iVar1 == 0) {
      puVar2 = (undefined4 *)FUN_680a88b8(4);
      *puVar2 = 0x20fe01;
      FUN_6809eeb0(puVar2,4);
      FUN_680a88f8(puVar2);
    }
    else if (iVar1 == 1) {
      puVar2 = *(undefined4 **)(param_1 + 0x28);
      *(undefined4 *)*puVar2 = 0x1041f004;
      FUN_6809eeb0(*puVar2,4);
      *(undefined4 *)*puVar2 = 4;
      FUN_6809eeb0(*puVar2,4);
      *(undefined4 *)*puVar2 = 0x12080004;
      FUN_6809eeb0(*puVar2,4);
      *(undefined4 *)*puVar2 = 0xb001004;
      FUN_6809eeb0(*puVar2,4);
      *(undefined4 *)*puVar2 = 0x65000004;
      FUN_6809eeb0(*puVar2,4);
      *(undefined2 *)puVar2[1] = 0xf705;
      FUN_6809eeb0(puVar2[1],4);
    }
    *(undefined1 *)(param_1 + 4) = 1;
    _DAT_80249720 = _DAT_80249720 | 1;
    return;
  }
  return;
}

