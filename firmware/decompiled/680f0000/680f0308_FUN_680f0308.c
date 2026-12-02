// FUN_680f0308 @ 0x680f0308 (148 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680f0308(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 auStack_24 [4];
  int iStack_20;
  int iStack_18;
  
  uVar3 = 0;
  FUN_6809e710(auStack_24,0,0x11);
  FUN_6809e730(auStack_24,0x79,0x2d);
  if (*(int *)(param_1 + 0x3c) == 1) {
    if (iStack_20 <= param_3) {
      if (iStack_18 < param_3) {
        *(undefined4 *)(param_1 + 0x40) = 2;
        return;
      }
      iVar1 = (param_3 - iStack_20) / 9;
      if (3 < iVar1) {
        iVar1 = 4;
      }
      uVar2 = *(uint *)(param_1 + 0x38);
      if (0 < iVar1) {
        uVar2 = uVar2 + iVar1;
      }
      uVar2 = uVar2 & ~((int)uVar2 >> 0x1f);
      if (_DAT_80591cbc <= (int)uVar2) {
        uVar2 = _DAT_80591cbc - 1;
      }
      if (_DAT_80591cc0 == uVar2) {
        *(undefined4 *)(param_1 + 0x40) = 0;
        return;
      }
      _DAT_80591cc0 = uVar2;
      FUN_68091d58();
      *(undefined4 *)(param_1 + 0x40) = 0;
      return;
    }
    uVar3 = 1;
  }
  *(undefined4 *)(param_1 + 0x40) = uVar3;
  return;
}

