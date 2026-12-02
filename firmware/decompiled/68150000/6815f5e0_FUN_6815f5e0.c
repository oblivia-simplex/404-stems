// FUN_6815f5e0 @ 0x6815f5e0 (98 bytes)

void FUN_6815f5e0(int param_1,short *param_2)

{
  int iVar1;
  int *piVar2;
  
  if (*param_2 != 2) {
    return;
  }
  if (param_2[1] != 2) {
    return;
  }
  iVar1 = *(int *)(param_2 + 2);
  piVar2 = (int *)(param_1 + -0x1a38);
  if (iVar1 != 0x6b && iVar1 != 0x75) {
    if (iVar1 != 0x89) goto LAB_6815f634;
    if (*(int *)(param_1 + 0x34) != 0) {
      *(undefined1 *)(*(int *)(param_1 + 0x34) + 0x56a) = 1;
    }
  }
  (**(code **)(*piVar2 + 0xcc))(piVar2);
  if (*param_2 != 2) {
    return;
  }
  if (param_2[1] != 2) {
    return;
  }
  iVar1 = *(int *)(param_2 + 2);
LAB_6815f634:
  if (iVar1 != 0x88) {
    return;
  }
  FUN_68139870(piVar2);
  return;
}

