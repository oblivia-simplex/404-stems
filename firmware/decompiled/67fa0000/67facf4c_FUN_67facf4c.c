// FUN_67facf4c @ 0x67facf4c (36 bytes)

undefined4 FUN_67facf4c(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_1;
  iVar1 = 30000;
  while( true ) {
    iVar1 = iVar1 + -1;
    if (*(int *)(iVar2 + 0x24) << 7 < 0) {
      return 0;
    }
    if (iVar1 == 0) break;
    FUN_67fa877c(1);
  }
  return 0xffffffce;
}

