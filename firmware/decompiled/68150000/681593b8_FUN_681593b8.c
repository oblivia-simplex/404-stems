// FUN_681593b8 @ 0x681593b8 (196 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_681593b8(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  undefined1 auStack_30 [16];
  undefined1 auStack_20 [16];
  
  iVar1 = FUN_6809f9e0(0x24);
  if (iVar1 == 0) {
    FUN_68096e48();
  }
  puVar4 = (uint *)(param_1 + 0x1a6c);
  uVar2 = *(uint *)(param_1 + 0x1a6c);
  iVar1 = uVar2 + 4;
  if (((int)_DAT_80591bfc < (int)uVar2) || (iVar1 < (int)_DAT_80591bfc)) {
    uVar2 = _DAT_80591bfc;
    if (iVar1 < (int)_DAT_80591bfc) {
      uVar2 = _DAT_80591bfc - 4;
    }
    *puVar4 = uVar2;
  }
  uVar3 = _DAT_80591bf8 - 4;
  if (((int)uVar3 < (int)uVar2) || (uVar3 = uVar2, 0x7fffffff < uVar2)) {
    *puVar4 = uVar3 & ~((int)uVar3 >> 0x1f);
  }
  FUN_68159b18(param_1);
  uVar2 = *puVar4;
  FUN_68051f60(param_1,0,uVar2,uVar2 == _DAT_80591bfc);
  FUN_68051f60(param_1,1,uVar2 + 1,uVar2 + 1 == _DAT_80591bfc);
  FUN_68051f60(param_1,2,uVar2 + 2,uVar2 + 2 == _DAT_80591bfc);
  FUN_68051f60(param_1,3,uVar2 + 3,uVar2 + 3 == _DAT_80591bfc);
  FUN_68051f60(param_1,4,uVar2 + 4,uVar2 + 4 == _DAT_80591bfc);
  iVar1 = FUN_68159890(param_1,auStack_20,auStack_30);
  if (iVar1 != 0) {
    FUN_6809dad8(*(undefined4 *)(param_1 + 0x34),0x808080,0);
    FUN_68094040(*(undefined4 *)(param_1 + 0x34),auStack_20);
    FUN_68094008(*(undefined4 *)(param_1 + 0x34),auStack_20);
    FUN_68094240(*(undefined4 *)(param_1 + 0x34),0xffffff);
    FUN_68093fd0(*(undefined4 *)(param_1 + 0x34),auStack_30);
    return;
  }
  FUN_6809dad8(*(undefined4 *)(param_1 + 0x34),0x1c1c1c,0);
  FUN_68094040(*(undefined4 *)(param_1 + 0x34),auStack_20);
  FUN_68094008(*(undefined4 *)(param_1 + 0x34),auStack_20);
  return;
}

