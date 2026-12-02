// FUN_6815f420 @ 0x6815f420 (106 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6815f420(int param_1,short *param_2)

{
  int iVar1;
  uint uVar2;
  
  if (*param_2 == 2) {
    if (param_2[1] != 2) {
      return;
    }
    uVar2 = *(uint *)(param_2 + 2);
    if ((uVar2 < 2) || (uVar2 == 0x75 || uVar2 == 0x6b)) {
      _DAT_802496f0 = 0xffff;
      (**(code **)(*(int *)(param_1 + -0x1a38) + 0xcc))((int *)(param_1 + -0x1a38));
      uVar2 = *(uint *)(param_2 + 2);
    }
    if (uVar2 == 0x88) {
      FUN_68095ad8(*(undefined4 *)(param_1 + 0x40));
      uVar2 = *(uint *)(param_2 + 2);
    }
    if (uVar2 - 0xe3 < 2) {
      iVar1 = *(int *)(param_1 + 0x40);
      if (*(char *)(iVar1 + 0x94) != '\0') {
        *(undefined1 *)(iVar1 + 0x55) = 1;
      }
      *(undefined1 *)(iVar1 + 0x78) = 1;
      return;
    }
  }
  return;
}

