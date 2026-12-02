// FUN_680ef490 @ 0x680ef490 (116 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680ef490(int param_1)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
  puVar1 = (uint *)(param_1 + 0x38);
  *puVar1 = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  iVar2 = FUN_68080b58(0x82e02518,_DAT_80591cac);
  _DAT_80591cb0 = iVar2;
  if (iVar2 <= (int)_DAT_80591cb4) {
    uVar4 = *puVar1;
    _DAT_80591cb4 = iVar2 - 1;
    iVar5 = uVar4 + 5;
    if ((iVar2 <= (int)uVar4) || (iVar5 < (int)_DAT_80591cb4)) {
      uVar4 = _DAT_80591cb4;
      if (iVar5 < (int)_DAT_80591cb4) {
        uVar4 = iVar2 - 6;
      }
      *puVar1 = uVar4;
    }
    uVar3 = iVar2 - 5;
    if (((int)uVar3 < (int)uVar4) || (uVar3 = uVar4, (int)uVar4 < 0)) {
      *puVar1 = uVar3 & ~((int)uVar3 >> 0x1f);
      FUN_6808d860(0x32);
      return;
    }
  }
  FUN_6808d860(0x32);
  return;
}

