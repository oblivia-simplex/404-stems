// FUN_6815d2f0 @ 0x6815d2f0 (92 bytes)

void FUN_6815d2f0(int param_1,short *param_2)

{
  int iVar1;
  
  if (*param_2 == 2) {
    if (param_2[1] != 4) {
      return;
    }
    iVar1 = *(int *)(param_2 + 2);
    if (iVar1 == 0x276) {
      FUN_68095ad8(param_1 + -0x9c);
      iVar1 = *(int *)(param_2 + 2);
    }
    if (iVar1 == 0x27b) {
      FUN_68095ad8(param_1 + -0x9c);
      iVar1 = *(int *)(param_2 + 2);
    }
    if (iVar1 - 0x27fU < 6) {
      if (*(char *)(param_1 + -8) != '\0') {
        *(undefined1 *)(param_1 + -0x47) = 1;
      }
      *(undefined1 *)(param_1 + -0x24) = 1;
      return;
    }
  }
  return;
}

