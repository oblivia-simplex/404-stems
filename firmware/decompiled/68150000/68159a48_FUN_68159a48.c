// FUN_68159a48 @ 0x68159a48 (180 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_68159a48(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 auStack_28 [4];
  int iStack_24;
  int iStack_1c;
  
  uVar3 = 0;
  FUN_6809e710(auStack_28,0,0x11);
  FUN_6809e730(auStack_28,0x79,0x2d);
  if (*(int *)(param_1 + 0x1a70) == 1) {
    if (iStack_24 <= param_3) {
      if (iStack_1c < param_3) {
        *(undefined4 *)(param_1 + 0x1a74) = 2;
        return;
      }
      iVar1 = (param_3 - iStack_24) / 9;
      if (3 < iVar1) {
        iVar1 = 4;
      }
      uVar2 = *(uint *)(param_1 + 0x1a6c);
      if (0 < iVar1) {
        uVar2 = uVar2 + iVar1;
      }
      uVar2 = uVar2 & ~((int)uVar2 >> 0x1f);
      if (_DAT_80591bf8 <= (int)uVar2) {
        uVar2 = _DAT_80591bf8 - 1;
      }
      if (_DAT_80591bfc == uVar2) {
        *(undefined4 *)(param_1 + 0x1a74) = 0;
        return;
      }
      _DAT_80591bfc = uVar2;
      FUN_68091d58();
      *(undefined4 *)(param_1 + 0x1a74) = 0;
      return;
    }
    uVar3 = 1;
  }
  *(undefined4 *)(param_1 + 0x1a74) = uVar3;
  return;
}

