// FUN_67fc72c0 @ 0x67fc72c0 (188 bytes)

void FUN_67fc72c0(int param_1,int param_2,undefined4 *param_3,uint param_4)

{
  byte bVar1;
  undefined4 *puVar2;
  
  do {
    if ((((*(int *)(param_1 + 0xe0) << 0x1e < 0) && ((*(uint *)(param_1 + 0xe0) & 1) != 0)) ||
        ((*(int *)(param_1 + 0xe0) << 0x1e < 0 && ((*(uint *)(param_1 + 0xe0) & 1) != 0)))) ||
       ((*(int *)(param_1 + 0xe0) << 0x1e < 0 && ((*(uint *)(param_1 + 0xe0) & 1) != 0)))) break;
  } while ((-1 < *(int *)(param_1 + 0xe0) << 0x1e) || ((*(uint *)(param_1 + 0xe0) & 1) == 0));
  *(undefined4 *)(param_1 + 0x18) = 0x5af05af0;
  *(undefined4 *)(param_1 + 0x1c) = 2;
  if (param_4 != 0) {
    puVar2 = (undefined4 *)(param_1 + param_2 * 4 + 0x200);
    bVar1 = 0;
    do {
      *puVar2 = *param_3;
      if (((param_4 <= (bVar1 | 1)) || (puVar2[1] = param_3[1], param_4 <= (bVar1 | 2))) ||
         (puVar2[2] = param_3[2], param_4 <= (bVar1 | 3))) break;
      bVar1 = bVar1 + 4;
      puVar2[3] = param_3[3];
      param_3 = param_3 + 4;
      puVar2 = puVar2 + 4;
    } while (bVar1 < param_4);
  }
  *(undefined4 *)(param_1 + 0x18) = 0x5af05af0;
  *(undefined4 *)(param_1 + 0x1c) = 1;
  return;
}

