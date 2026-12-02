// FUN_680bd2e0 @ 0x680bd2e0 (190 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680bd2e0(int param_1,short *param_2)

{
  int iVar1;
  
  if ((*param_2 == 2) && (param_2[1] == 2)) {
    if (*(uint *)(param_2 + 2) < 2) {
      (*(code *)**(undefined4 **)(param_1 + 0x1a6c))((undefined4 *)(param_1 + 0x1a6c),0,0,0);
      iVar1 = *(int *)(param_1 + 0x1a84);
      if (iVar1 != 0) {
        FUN_6810ad80(iVar1,iVar1 + 0xa0);
      }
      if (*(int *)(param_1 + 0x1a88) != 0) {
        FUN_6808a910(param_1 + 0x38,3,1);
        *(undefined4 *)(param_1 + 0x1a88) = 0;
        uRam80591b5d = 0;
        _DAT_802496f0 = 0xffff;
        FUN_680a34b8();
      }
      *(undefined1 *)(param_1 + 0x1a90) = 1;
      if (*param_2 != 2) {
        return;
      }
    }
    if ((param_2[1] == 2) && (*(int *)(param_2 + 2) == 0x77 || *(int *)(param_2 + 2) == 0x6e)) {
      if (*(int *)(param_1 + 0x1a88) != 0) {
        FUN_6808a910(param_1 + 0x38,3,1);
        *(undefined4 *)(param_1 + 0x1a88) = 0;
        uRam80591b5d = 0;
        _DAT_802496f0 = 0xffff;
      }
      *(undefined1 *)(param_1 + 0x1a90) = 1;
    }
  }
  return;
}

