// FUN_6811eaa8 @ 0x6811eaa8 (20 bytes)

uint FUN_6811eaa8(int param_1)

{
  uint uVar1;
  
  FUN_68030428();
  *(undefined1 *)(param_1 + 0x48) = 0;
  if (*(int *)(param_1 + 0x4c) != 0) {
    FUN_68099550();
    thunk_FUN_680a8768();
    *(undefined4 *)(param_1 + 0x4c) = 0;
  }
  if (*(int **)(param_1 + 0x44) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x44) + 4))();
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  uVar1 = *(uint *)(param_1 + 0x40);
  if (-1 < (int)uVar1) {
    FUN_680a4698(uVar1);
    *(uint *)(param_1 + 0x40) = 0xffffffff;
  }
  return ~uVar1 >> 0x1f;
}

