// FUN_680ed810 @ 0x680ed810 (98 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680ed810(int *param_1,short *param_2)

{
  uint uVar1;
  
  if (*param_2 == 2) {
    if (param_2[1] != 2) {
      return;
    }
    uVar1 = *(uint *)(param_2 + 2);
    if ((uVar1 < 2) || (uVar1 == 0x75 || uVar1 == 0x6b)) {
      _DAT_802496f0 = 0xffff;
      (**(code **)(*param_1 + 0xcc))(param_1);
      uVar1 = *(uint *)(param_2 + 2);
    }
    if (uVar1 == 0x88) {
      FUN_68095ad8(param_1[0x69e]);
      uVar1 = *(uint *)(param_2 + 2);
    }
    if (uVar1 - 0xe3 < 2) {
      FUN_68095ad8(param_1[0x69e]);
      return;
    }
  }
  return;
}

