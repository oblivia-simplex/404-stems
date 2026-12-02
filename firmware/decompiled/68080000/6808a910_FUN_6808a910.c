// FUN_6808a910 @ 0x6808a910 (100 bytes)

void FUN_6808a910(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  if (0 < *(int *)(param_1 + 0xc)) {
    iVar2 = 0;
    do {
      iVar1 = *(int *)(param_1 + 0x39c + iVar2 * 4);
      if ((iVar1 != 0) && (*(int *)(iVar1 + 0x40) == param_2)) {
        FUN_68039c10();
        if ((iVar2 == *(int *)(param_1 + 0xc68)) && (-1 < *(int *)(param_1 + 0xc68))) {
          *(undefined4 *)(param_1 + 0xc68) = 0xffffffff;
        }
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0xc));
  }
  if (param_3 == 0) {
    return;
  }
  FUN_6815ae10(param_1,0);
  return;
}

