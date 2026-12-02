// FUN_6811bfd0 @ 0x6811bfd0 (64 bytes)

void FUN_6811bfd0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 uStack_11;
  
  iVar1 = FUN_67ff8ff0(&uStack_11);
  iVar2 = prm_get(&DAT_82e009d0,0xf0,0xffffffff);
  if ((iVar1 != *(int *)(param_1 + 0xa0)) || (iVar2 != *(int *)(param_1 + 0x9c))) {
    *(int *)(param_1 + 0x9c) = iVar2;
    *(int *)(param_1 + 0xa0) = iVar1;
    FUN_68095ad8(param_1);
  }
  return;
}

