// FUN_680fceb0 @ 0x680fceb0 (90 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_680fceb0(int param_1)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0x9c) = 0x8022d094;
  FUN_68083038((undefined4 *)(param_1 + 0x9c));
  if (*(int *)(param_1 + 0xe0) != 0) {
    *(undefined4 *)(param_1 + 0xe0) = 0;
  }
  if (*(int *)(param_1 + 0xe4) != 0) {
    *(undefined4 *)(param_1 + 0xe4) = 0;
  }
  if (*(int *)(param_1 + 0x100) != 0) {
    thunk_FUN_680a8768();
    *(undefined4 *)(param_1 + 0x100) = 0;
  }
  FUN_68082fe8(param_1 + 0xa0);
  iVar1 = FUN_68087ef8(param_1);
  if (-1 < _DAT_80245820) {
    thunk_EXT_FUN_00002008(_DAT_80245820,iVar1 + -4);
    return;
  }
  return;
}

