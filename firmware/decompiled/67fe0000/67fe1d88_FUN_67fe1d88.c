// FUN_67fe1d88 @ 0x67fe1d88 (288 bytes)

undefined4 FUN_67fe1d88(int param_1,int *param_2,int *param_3,char *param_4,char *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 0x287fc) == 0) {
    return 0;
  }
  iVar2 = *(int *)(param_1 + 0x287f4);
  *param_2 = (int)*(short *)(iVar2 + *(int *)(param_1 + 0x28804) * 4);
  iVar2 = (int)*(short *)(iVar2 + *(int *)(param_1 + 0x28804) * 4 + 2);
  *param_3 = iVar2;
  iVar1 = *(int *)(param_1 + 0x28804);
  iVar3 = *(int *)(param_1 + 0x287fc) + -0x40;
  if (iVar3 < iVar1) {
    iVar1 = (iVar3 - iVar1) + 0x40;
    iVar3 = *param_2 * iVar1;
    iVar1 = iVar1 * iVar2;
    *param_2 = (int)(iVar3 + ((uint)(iVar3 >> 0x1f) >> 0x1a)) >> 6;
    iVar2 = (int)(iVar1 + ((uint)(iVar1 >> 0x1f) >> 0x1a)) >> 6;
    *param_3 = iVar2;
    iVar1 = *(int *)(param_1 + 0x28804);
  }
  if (iVar1 < 0x40) {
    *param_2 = (int)(iVar1 * *param_2 + ((uint)(iVar1 * *param_2 >> 0x1f) >> 0x1a)) >> 6;
    *param_3 = (int)(iVar2 * iVar1 + ((uint)(iVar2 * iVar1 >> 0x1f) >> 0x1a)) >> 6;
    iVar1 = *(int *)(param_1 + 0x28804);
  }
  iVar2 = *(int *)(param_1 + 0x287fc);
  *(int *)(param_1 + 0x28804) = iVar1 + 1;
  if (iVar1 + 1 < iVar2) {
    return 1;
  }
  if (*param_4 == '\0') goto LAB_67fe1e60;
  if (*param_5 == '\0') {
    if (2000 < iVar2 - *(int *)(param_1 + 0x28808)) {
      iVar1 = iVar2 / 2;
      goto LAB_67fe1e58;
    }
  }
  else {
    iVar1 = *(int *)(param_1 + 0x28800);
    if (iVar2 * 2 <= iVar1) {
      iVar1 = iVar2 << 1;
    }
LAB_67fe1e58:
    *(int *)(param_1 + 0x287fc) = iVar1;
  }
  *param_5 = '\0';
  *param_4 = '\0';
LAB_67fe1e60:
  *(undefined4 *)(param_1 + 0x28804) = *(undefined4 *)(param_1 + 0x28808);
  if (*(char *)(param_1 + 0x143a8) == '\0') {
    return 1;
  }
  *(undefined4 *)(param_1 + 0x287fc) = 0;
  if (-1 < *(int *)(param_1 + 0x2880c)) {
    FUN_67fe4bb8(*(undefined4 *)(&DAT_802e5ffc + *(int *)(param_1 + 0x2880c) * 4));
    *(undefined4 *)(&DAT_802e5ffc + *(int *)(param_1 + 0x2880c) * 4) = 0xffffffff;
  }
  *(undefined4 *)(param_1 + 0x2880c) = 0xffffffff;
  FUN_6809ee60();
  *(char *)(param_1 + 0x143a8) = '\0';
  return 0;
}

