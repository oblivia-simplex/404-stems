// FUN_6811cff8 @ 0x6811cff8 (42 bytes)

void FUN_6811cff8(int *param_1)

{
  int iVar1;
  
  iVar1 = FUN_680c42a8(0x802499b0);
  if (iVar1 != 0) {
    (**(code **)(*param_1 + 0x80))(param_1);
    if ((char)param_1[0x25] != '\0') {
      *(undefined1 *)((int)param_1 + 0x55) = 1;
    }
    *(undefined1 *)(param_1 + 0x1e) = 1;
    return;
  }
  return;
}

