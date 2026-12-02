// FUN_67fd3218 @ 0x67fd3218 (172 bytes)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_67fd3218(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  _DAT_833b8760 = 0;
  if (_DAT_8353949c == 0) {
    return;
  }
  uVar2 = 0;
  iVar1 = _DAT_8353949c;
  while( true ) {
    if ((0x7c < uVar2 >> 7) || (*(int *)(iVar1 + 4) == 0)) {
      _DAT_833b8760 = (ushort)uVar2 | 1;
      uVar4 = uVar2;
      goto joined_r0x67fd32c2;
    }
    if ((0x3e7e < uVar2) || (iVar1 = *(int *)(*(int *)(iVar1 + 4) + 4), iVar1 == 0)) {
      _DAT_833b8760 = (ushort)uVar2 | 2;
      uVar4 = uVar2 | 1;
      goto joined_r0x67fd32c2;
    }
    uVar4 = uVar2 | 3;
    if ((0x3e7d < uVar2) || (iVar1 = *(int *)(iVar1 + 4), iVar1 == 0)) break;
    uVar3 = uVar2 >> 7;
    uVar2 = uVar2 + 4;
    if (0x7c < uVar3) {
      _DAT_833b8760 = (ushort)uVar2;
      goto joined_r0x67fd32c2;
    }
    iVar1 = *(int *)(iVar1 + 4);
    if (iVar1 == 0) {
LAB_67fd32a2:
      _DAT_833b8760 = (ushort)uVar2;
joined_r0x67fd32c2:
      if (15999 < uVar4) {
        thunk_EXT_FUN_0000e668(s________________________SEQUENCER_67fd32c8);
        return;
      }
      return;
    }
  }
  uVar3 = uVar2 | 2;
  uVar2 = uVar4;
  uVar4 = uVar3;
  goto LAB_67fd32a2;
}

