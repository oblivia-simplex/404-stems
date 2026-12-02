// FUN_68049898 @ 0x68049898 (136 bytes)

void FUN_68049898(int param_1)

{
  int iVar1;
  int iVar2;
  
  FUN_6809e748(0x82dfd314,0xd,0);
  FUN_68001bc8(1);
  FUN_680a6c90(&DAT_82dffc88,0x77,3,0);
  iVar1 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
  iVar2 = *(int *)(param_1 + 0x1acc);
  if (iVar2 == iVar1) {
    *(int *)(param_1 + 0x1acc) = iVar1;
  }
  else {
    if ((iVar1 != 3) && (iVar2 == 3)) {
      FUN_680a34b8();
      iVar2 = *(int *)(param_1 + 0x1acc);
    }
    if ((iVar1 < 2) && (iVar2 == 2)) {
      FUN_680a34b8();
    }
    *(int *)(param_1 + 0x1acc) = iVar1;
    (*(code *)**(undefined4 **)(param_1 + 0x1a6c))((undefined4 *)(param_1 + 0x1a6c),0,0,0);
  }
  iVar1 = *(int *)(param_1 + 0x1a98);
  if (iVar1 != 0) {
    if (*(char *)(iVar1 + 0x94) != '\0') {
      *(undefined1 *)(iVar1 + 0x55) = 1;
    }
    *(undefined1 *)(iVar1 + 0x78) = 1;
    return;
  }
  return;
}

