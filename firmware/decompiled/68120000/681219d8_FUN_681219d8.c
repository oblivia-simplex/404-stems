// FUN_681219d8 @ 0x681219d8 (82 bytes)

void FUN_681219d8(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_6809ef98(0x82e01144,0x7c,0);
  if (iVar1 != *(int *)(param_1 + 0x1a84)) {
    *(int *)(param_1 + 0x1a84) = iVar1;
    FUN_68095ad8(*(undefined4 *)(param_1 + 0x1a70));
  }
  iVar1 = FUN_6809ef98(0x82e01144,0x7d,0);
  if (iVar1 != *(int *)(param_1 + 0x1a88)) {
    iVar2 = *(int *)(param_1 + 0x1a74);
    *(int *)(param_1 + 0x1a88) = iVar1;
    if (*(char *)(iVar2 + 0x94) != '\0') {
      *(undefined1 *)(iVar2 + 0x55) = 1;
    }
    *(undefined1 *)(iVar2 + 0x78) = 1;
    return;
  }
  return;
}

