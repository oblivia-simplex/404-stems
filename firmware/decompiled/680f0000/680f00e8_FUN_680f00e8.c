// FUN_680f00e8 @ 0x680f00e8 (116 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680f00e8(int param_1)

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
  iVar2 = FUN_68080b58(0x82e02518,_DAT_80591cb8);
  _DAT_80591cbc = iVar2;
  if (iVar2 <= (int)_DAT_80591cc0) {
    uVar4 = *puVar1;
    _DAT_80591cc0 = iVar2 - 1;
    iVar5 = uVar4 + 4;
    if ((iVar2 <= (int)uVar4) || (iVar5 < (int)_DAT_80591cc0)) {
      uVar4 = _DAT_80591cc0;
      if (iVar5 < (int)_DAT_80591cc0) {
        uVar4 = iVar2 - 5;
      }
      *puVar1 = uVar4;
    }
    uVar3 = iVar2 - 4;
    if (((int)uVar3 < (int)uVar4) || (uVar3 = uVar4, (int)uVar4 < 0)) {
      *puVar1 = uVar3 & ~((int)uVar3 >> 0x1f);
      FUN_6808d860(0x32);
      return;
    }
  }
  FUN_6808d860(0x32);
  return;
}

