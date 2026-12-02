// FUN_6805ebba @ 0x6805ebba (68 bytes)

void FUN_6805ebba(int *param_1,ushort *param_2)

{
  int iVar1;
  
  *param_2 = *param_2 & 0xfffc;
  param_2[6] = 0;
  param_2[7] = 0;
  param_2[0xc] = 0xffff;
  param_2[0xd] = 0xffff;
  param_2[8] = 0;
  param_2[9] = 0;
  if ((ushort *)*param_1 == param_2) {
    *param_1 = *(int *)(param_2 + 0xe);
  }
  else if (*(ushort **)((ushort *)*param_1 + 0x10) != param_2) {
    *(undefined4 *)(*(int *)(param_2 + 0x10) + 0x1c) = *(undefined4 *)(param_2 + 0xe);
    *(undefined4 *)(*(int *)(param_2 + 0xe) + 0x20) = *(undefined4 *)(param_2 + 0x10);
    iVar1 = *param_1;
    *(int *)(param_2 + 0xe) = iVar1;
    *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(*param_1 + 0x20);
    *(ushort **)(iVar1 + 0x20) = param_2;
    *(ushort **)(*(int *)(param_2 + 0x10) + 0x1c) = param_2;
    return;
  }
  return;
}

