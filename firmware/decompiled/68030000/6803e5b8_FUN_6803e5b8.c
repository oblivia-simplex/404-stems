// FUN_6803e5b8 @ 0x6803e5b8 (122 bytes)

undefined4 * FUN_6803e5b8(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 1;
  *param_1 = 0x8021d194;
  do {
    piVar2 = (int *)param_1[iVar1];
    if ((int *)*piVar2 != (int *)0x0) {
      (**(code **)(*(int *)*piVar2 + 4))();
      *piVar2 = 0;
    }
    iVar1 = iVar1 + 1;
    *(undefined1 *)((int)piVar2 + 6) = 0;
  } while (iVar1 != 0x101);
  iVar1 = 1;
  param_1[0x101] = 0;
  param_1[0x102] = 0;
  do {
    piVar2 = (int *)param_1[iVar1];
    if (piVar2 != (int *)0x0) {
      if ((int *)*piVar2 != (int *)0x0) {
        (**(code **)(*(int *)*piVar2 + 4))();
        *piVar2 = 0;
      }
      thunk_FUN_680a8768(piVar2);
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 0x101);
  return param_1;
}

