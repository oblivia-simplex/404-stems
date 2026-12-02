// FUN_6809e420 @ 0x6809e420 (56 bytes)

void FUN_6809e420(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  param_1 = param_2 * 0x130 + param_1;
  iVar2 = 0;
  do {
    iVar1 = param_1 + iVar2 * 8;
    if (*(int *)(iVar1 + 4) != -1) {
      FUN_680a4698();
    }
    *(undefined1 *)(param_1 + iVar2 * 8) = 0;
    iVar2 = iVar2 + 1;
    *(undefined4 *)(iVar1 + 4) = 0xffffffff;
  } while (iVar2 != 0x26);
  return;
}

