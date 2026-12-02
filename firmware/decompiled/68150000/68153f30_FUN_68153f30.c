// FUN_68153f30 @ 0x68153f30 (84 bytes)

undefined4 FUN_68153f30(undefined4 param_1,int param_2)

{
  int iVar1;
  
  if (*(int *)(param_2 + 8) == 1) {
    if (*(int *)(param_2 + 0xc) == 1) {
      iVar1 = FUN_68154428();
    }
    else {
      if (*(int *)(param_2 + 0xc) != 0) {
        return 0xffffff81;
      }
      iVar1 = FUN_68153f88();
    }
  }
  else {
    if (*(int *)(param_2 + 8) != 0) {
      return 0xffffff81;
    }
    if (*(int *)(param_2 + 0xc) == 1) {
      iVar1 = FUN_681556b0();
      if (iVar1 == -1) {
        return 0xffffff81;
      }
      goto LAB_68153f78;
    }
    if (*(int *)(param_2 + 0xc) != 0) {
      return 0xffffff81;
    }
    iVar1 = FUN_68155210();
  }
  if (iVar1 == -1) {
    return 0xffffff81;
  }
LAB_68153f78:
  FUN_680958d8(&DAT_82e46610);
  return 0;
}

