// FUN_6810f940 @ 0x6810f940 (114 bytes)

void FUN_6810f940(int param_1,short *param_2)

{
  uint uVar1;
  
  if (*param_2 != 2) {
    return;
  }
  if (param_2[1] != 2) goto LAB_6810faa8;
  uVar1 = *(uint *)(param_2 + 2);
  if ((int)uVar1 < 0x84) {
    if ((uVar1 < 2) || (uVar1 == 0x7a)) {
LAB_6810f970:
      *(undefined1 *)(param_1 + 0xb5) = 1;
      FUN_68095ad8(param_1);
      uVar1 = *(uint *)(param_2 + 2);
    }
  }
  else if ((uVar1 == 0xdb) || (uVar1 == 0x84)) goto LAB_6810f970;
  switch(uVar1) {
  case 10:
  case 0xb:
  case 0x21:
  case 0x22:
  case 0x23:
  case 0x24:
  case 0x25:
  case 0x26:
  case 0x27:
  case 0x28:
  case 0x29:
  case 0x2a:
  case 0x6e:
  case 0x6f:
  case 0x76:
  case 0x91:
    *(undefined1 *)(param_1 + 0xb5) = 1;
    FUN_68095ad8(param_1);
  }
LAB_6810faa8:
  if (*param_2 != 2) {
    return;
  }
  if ((param_2[1] == 3) && (*(int *)(param_2 + 2) == 0x7c || *(int *)(param_2 + 2) == 0x31)) {
    *(undefined1 *)(param_1 + 0xb5) = 1;
    if (*(char *)(param_1 + 0x94) != '\0') {
      *(undefined1 *)(param_1 + 0x55) = 1;
    }
    *(undefined1 *)(param_1 + 0x78) = 1;
    return;
  }
  return;
}

