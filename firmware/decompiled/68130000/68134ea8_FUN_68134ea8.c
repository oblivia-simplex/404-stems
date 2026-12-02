// FUN_68134ea8 @ 0x68134ea8 (26 bytes)

void FUN_68134ea8(int *param_1)

{
  undefined4 unaff_r4;
  
  FUN_68084bd8(param_1,5,0xe);
  if ((char)param_1[0xe] != '\0') {
    (**(code **)(*param_1 + 0x14))(param_1,0x76,0x27,*(code **)(*param_1 + 0x14),unaff_r4);
  }
  FUN_6809e730(param_1 + 1,0x76,0x27);
  if ((char)param_1[0x25] != '\0') {
    *(undefined1 *)((int)param_1 + 0x55) = 1;
  }
  *(undefined1 *)(param_1 + 0x1e) = 1;
  return;
}

