// FUN_6803e530 @ 0x6803e530 (124 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_6803e530(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  *param_1 = 0x8021d194;
  do {
    piVar2 = (int *)param_1[iVar1 + 1];
    if ((int *)*piVar2 != (int *)0x0) {
      (**(code **)(*(int *)*piVar2 + 4))();
      *piVar2 = 0;
    }
    iVar1 = iVar1 + 1;
    *(undefined1 *)((int)piVar2 + 6) = 0;
  } while (iVar1 != 0x100);
  iVar1 = 0;
  param_1[0x101] = 0;
  param_1[0x102] = 0;
  do {
    piVar2 = (int *)param_1[iVar1 + 1];
    if (piVar2 != (int *)0x0) {
      if ((int *)*piVar2 != (int *)0x0) {
        (**(code **)(*(int *)*piVar2 + 4))();
        *piVar2 = 0;
      }
      thunk_FUN_680a8768(piVar2);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0x100);
  if (_DAT_80245820 < 0) {
    return;
  }
  thunk_EXT_FUN_00002008(_DAT_80245820,param_1 + -1);
  return;
}

