// FUN_68077a7a @ 0x68077a7a (80 bytes)

void FUN_68077a7a(int *param_1,ushort *param_2)

{
  FUN_68078512(param_2);
  *param_2 = *param_2 & 0xfffe;
  param_2[0xe] = 0xffff;
  param_2[0xf] = 0xffff;
  param_2[0x10] = 0;
  param_2[0x11] = 0;
  if ((ushort *)*param_1 == param_2) {
    *param_1 = *(int *)(param_2 + 0x12);
  }
  else if (*(ushort **)((ushort *)*param_1 + 0x14) != param_2) {
    *(undefined4 *)(*(int *)(param_2 + 0x14) + 0x24) = *(undefined4 *)(param_2 + 0x12);
    *(undefined4 *)(*(int *)(param_2 + 0x12) + 0x28) = *(undefined4 *)(param_2 + 0x14);
    *(int *)(param_2 + 0x12) = *param_1;
    *(undefined4 *)(param_2 + 0x14) = *(undefined4 *)(*param_1 + 0x28);
    *(ushort **)(*(int *)(param_2 + 0x12) + 0x28) = param_2;
    *(ushort **)(*(int *)(param_2 + 0x14) + 0x24) = param_2;
    return;
  }
  return;
}

