// FUN_6815bd80 @ 0x6815bd80 (56 bytes)

void FUN_6815bd80(int param_1)

{
  undefined4 *puVar1;
  
  *(undefined1 *)(param_1 + 0xc56) = 1;
  if (*(int *)(param_1 + 0xb9c) == 0) {
    return;
  }
  FUN_68039cb0();
  puVar1 = (undefined4 *)FUN_6805c518(*(undefined4 *)(param_1 + 0xb9c));
  uRam82e4d2b8 = *puVar1;
  uRam82e4d2bc = puVar1[1];
  return;
}

