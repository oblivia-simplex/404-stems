// FUN_6811b090 @ 0x6811b090 (52 bytes)

void FUN_6811b090(int param_1)

{
  undefined1 *puVar1;
  
  if (*(int *)(param_1 + 0x568) == 0) {
    puVar1 = &DAT_82fdcdec;
  }
  else {
    if (*(int *)(param_1 + 0x568) != 1) goto LAB_6811b0b4;
    puVar1 = &DAT_82fdccd8;
  }
  FUN_680b2958(puVar1);
LAB_6811b0b4:
  FUN_680e8fc8(param_1);
  if (*(char *)(param_1 + 0x94) != '\0') {
    *(undefined1 *)(param_1 + 0x55) = 1;
  }
  *(undefined1 *)(param_1 + 0x78) = 1;
  return;
}

