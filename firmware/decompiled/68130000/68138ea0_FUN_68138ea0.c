// FUN_68138ea0 @ 0x68138ea0 (66 bytes)

void FUN_68138ea0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = prm_get(&DAT_82e009d0,0xf1,0xffffffff);
  iVar2 = prm_get(&DAT_82e009d0,0xf2,0xffffffff);
  if ((iVar1 == *(int *)(param_1 + 0x9c)) && (iVar2 == *(int *)(param_1 + 0xa0))) {
    return;
  }
  if (*(char *)(param_1 + 0x94) != '\0') {
    *(undefined1 *)(param_1 + 0x55) = 1;
  }
  *(undefined1 *)(param_1 + 0x78) = 1;
  return;
}

