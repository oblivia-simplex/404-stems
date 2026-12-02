// FUN_6815d088 @ 0x6815d088 (76 bytes)

void FUN_6815d088(int param_1,short *param_2)

{
  short sVar1;
  
  if (*param_2 == 2) {
    sVar1 = param_2[1];
    if (sVar1 == 5) {
      if ((*(int *)(param_2 + 2) != 0x23) || (FUN_68095ad8(param_1 + -0x9c), *param_2 != 2))
      goto LAB_6815d0c0;
      sVar1 = param_2[1];
    }
    if ((sVar1 == 2) && (*(int *)(param_2 + 2) == 0xd)) {
      FUN_68095ad8(param_1 + -0x9c);
    }
  }
LAB_6815d0c0:
  if (*(int *)(param_2 + 2) == 0x27c) {
    if (*(char *)(param_1 + -8) != '\0') {
      *(undefined1 *)(param_1 + -0x47) = 1;
    }
    *(undefined1 *)(param_1 + -0x24) = 1;
    return;
  }
  return;
}

