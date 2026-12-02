// FUN_68049998 @ 0x68049998 (128 bytes)

void FUN_68049998(int param_1)

{
  int iVar1;
  int iVar2;
  
  *(undefined4 *)(param_1 + 0x1b0c) = 0xffffffff;
  if (*(int *)(param_1 + 0x1a94) != 0) {
    FUN_68095ad8();
  }
  iVar1 = FUN_680a8190(&DAT_82dffc88,0x7c,0);
  iVar2 = *(int *)(param_1 + 0x1acc);
  if (iVar2 == iVar1) {
    *(int *)(param_1 + 0x1acc) = iVar1;
    iVar1 = *(int *)(param_1 + 0x1a98);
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
    iVar1 = *(int *)(param_1 + 0x1a98);
  }
  if (iVar1 != 0) {
    FUN_68095ad8();
  }
  FUN_68048130(param_1);
  *(undefined1 *)(param_1 + 0x1aec) = 1;
  return;
}

