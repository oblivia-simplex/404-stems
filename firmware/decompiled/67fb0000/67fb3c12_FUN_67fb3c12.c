// FUN_67fb3c12 @ 0x67fb3c12 (42 bytes)

void FUN_67fb3c12(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  while( true ) {
    iVar1 = FUN_67fb41c4(*(undefined1 *)(param_1 + iVar3));
    iVar2 = FUN_67fb41c4(*(undefined1 *)(param_2 + iVar3));
    if ((iVar1 != iVar2) || (*(char *)(param_1 + iVar3) == '\0')) break;
    iVar3 = iVar3 + 1;
  }
  return;
}

