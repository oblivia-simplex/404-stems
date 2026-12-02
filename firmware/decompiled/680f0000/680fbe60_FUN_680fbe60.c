// FUN_680fbe60 @ 0x680fbe60 (74 bytes)

void FUN_680fbe60(int param_1,short *param_2)

{
  short sVar1;
  
  if (*param_2 == 2) {
    sVar1 = param_2[1];
    if (sVar1 == 5) {
      if ((*(int *)(param_2 + 2) == 0x23) && (FUN_68095ad8(param_1), *param_2 != 2))
      goto LAB_680fbe96;
      sVar1 = param_2[1];
    }
    if ((sVar1 == 2) && (*(int *)(param_2 + 2) == 0xd)) {
      FUN_68095ad8(param_1);
    }
  }
LAB_680fbe96:
  if (*(int *)(param_2 + 2) == 0x27c) {
    if (*(char *)(param_1 + 0x94) != '\0') {
      *(undefined1 *)(param_1 + 0x55) = 1;
    }
    *(undefined1 *)(param_1 + 0x78) = 1;
    return;
  }
  return;
}

