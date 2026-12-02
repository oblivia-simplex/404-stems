// FUN_680fef98 @ 0x680fef98 (62 bytes)

uint FUN_680fef98(uint *param_1)

{
  uint uVar1;
  
  *(undefined1 *)(param_1 + 2) = 0;
  if (param_1[3] != 0) {
    FUN_68099550();
    thunk_FUN_680a8768();
    param_1[3] = 0;
  }
  if ((int *)param_1[1] != (int *)0x0) {
    (**(code **)(*(int *)param_1[1] + 4))();
    param_1[1] = 0;
  }
  uVar1 = *param_1;
  if (-1 < (int)uVar1) {
    FUN_680a4698(uVar1);
    *param_1 = 0xffffffff;
  }
  return ~uVar1 >> 0x1f;
}

