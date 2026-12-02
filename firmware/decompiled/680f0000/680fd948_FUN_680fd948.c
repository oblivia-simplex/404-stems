// FUN_680fd948 @ 0x680fd948 (120 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680fd948(int param_1)

{
  int iVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  
  iVar1 = iRam805921f0;
  if (*(int *)(param_1 + 0x28) == iRam805921f0) {
    if (*(int *)(param_1 + 0x2c) == iRam805921f4) goto FUN_68086860;
  }
  else {
    *(int *)(param_1 + 0x28) = iRam805921f0;
    uVar3 = 0x1201;
    if (iVar1 == 0) {
      uVar3 = 0x1200;
    }
    FUN_680ff0d0(*(undefined4 *)(param_1 + 0x24),uVar3,0,0);
    if (*(int *)(param_1 + 0x2c) == iRam805921f4) goto FUN_68086860;
  }
  iVar1 = iRam805921f4;
  *(int *)(param_1 + 0x2c) = iRam805921f4;
  puVar2 = (undefined2 *)FUN_680a88b8(4);
  *puVar2 = 0xfe01;
  *(undefined1 *)(puVar2 + 1) = 0xb;
  *(char *)((int)puVar2 + 3) = (char)iVar1;
  FUN_6809eeb0(puVar2,4);
  FUN_680a88f8(puVar2);
FUN_68086860:
  *(undefined1 *)(param_1 + 4) = 1;
  _DAT_80249720 = _DAT_80249720 | 1;
  return;
}

