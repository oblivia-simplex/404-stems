// FUN_67fa78f0 @ 0x67fa78f0 (44 bytes)

void FUN_67fa78f0(int *param_1)

{
  int iVar1;
  int iVar2;
  
  if (-1 < (int)((uint)*(byte *)(param_1 + 4) << 0x1a)) {
    FUN_67fb1c54(param_1[0x20] - param_1[6]);
  }
  iVar1 = DAT_67fa7c4c;
  iVar2 = *(int *)(DAT_67fa7c4c + 4);
  *param_1 = DAT_67fa7c4c;
  param_1[1] = iVar2;
  **(undefined4 **)(iVar1 + 4) = param_1;
  *(int **)(iVar1 + 4) = param_1;
  *(undefined1 *)((int)param_1 + 0x23) = 0;
  return;
}

